#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001010E8
// Address: 0x1010e8 - 0x101138
void sub_001010E8_0x1010e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001010E8_0x1010e8");
#endif

    switch (ctx->pc) {
        case 0x1010fcu: goto label_1010fc;
        default: break;
    }

    ctx->pc = 0x1010e8u;

    // 0x1010e8: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x1010e8u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x1010ec: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x1010ECu;
    {
        const bool branch_taken_0x1010ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1010F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1010ECu;
        // 0x1010f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1010ec) {
            ctx->pc = 0x10112Cu;
            goto label_10112c;
        }
    }
    ctx->pc = 0x1010F4u;
    // 0x1010f4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1010f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1010f8: 0x25ea30b0  addiu       $t2, $t7, 0x30B0
    ctx->pc = 0x1010f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 12464));
label_1010fc:
    // 0x1010fc: 0x8b7021  addu        $t6, $a0, $t3
    ctx->pc = 0x1010fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x101100: 0x66202  srl         $t4, $a2, 8
    ctx->pc = 0x101100u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x101104: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x101104u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x101108: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x101108u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x10110c: 0x165682b  sltu        $t5, $t3, $a1
    ctx->pc = 0x10110cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x101110: 0xcf7826  xor         $t7, $a2, $t7
    ctx->pc = 0x101110u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 15));
    // 0x101114: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x101114u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x101118: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x101118u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10111c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x10111cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x101120: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x101120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x101124: 0x15a0fff5  bnez        $t5, . + 4 + (-0xB << 2)
    ctx->pc = 0x101124u;
    {
        const bool branch_taken_0x101124 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x101128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101124u;
        // 0x101128: 0x1cc3026  xor         $a2, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101124) {
            ctx->pc = 0x1010FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1010fc;
        }
    }
    ctx->pc = 0x10112Cu;
label_10112c:
    // 0x10112c: 0x3e00008  jr          $ra
    ctx->pc = 0x10112Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10112Cu;
        // 0x101130: 0x61027  nor         $v0, $zero, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10112Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101134u;
    // 0x101134: 0x0  nop
    ctx->pc = 0x101134u;
    // NOP
    ctx->pc = 0x101138u;
}
