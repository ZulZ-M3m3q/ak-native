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

// Function: sub_00225EE8
// Address: 0x225ee8 - 0x225f50
void sub_00225EE8_0x225ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225EE8_0x225ee8");
#endif

    switch (ctx->pc) {
        case 0x225ee8u: goto label_225ee8;
        case 0x225eecu: goto label_225eec;
        case 0x225ef0u: goto label_225ef0;
        case 0x225ef4u: goto label_225ef4;
        case 0x225ef8u: goto label_225ef8;
        case 0x225efcu: goto label_225efc;
        case 0x225f00u: goto label_225f00;
        case 0x225f04u: goto label_225f04;
        case 0x225f08u: goto label_225f08;
        case 0x225f0cu: goto label_225f0c;
        case 0x225f10u: goto label_225f10;
        case 0x225f14u: goto label_225f14;
        case 0x225f18u: goto label_225f18;
        case 0x225f1cu: goto label_225f1c;
        case 0x225f20u: goto label_225f20;
        case 0x225f24u: goto label_225f24;
        case 0x225f28u: goto label_225f28;
        case 0x225f2cu: goto label_225f2c;
        case 0x225f30u: goto label_225f30;
        case 0x225f34u: goto label_225f34;
        case 0x225f38u: goto label_225f38;
        case 0x225f3cu: goto label_225f3c;
        case 0x225f40u: goto label_225f40;
        case 0x225f44u: goto label_225f44;
        case 0x225f48u: goto label_225f48;
        case 0x225f4cu: goto label_225f4c;
        default: break;
    }

    ctx->pc = 0x225ee8u;

label_225ee8:
    // 0x225ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x225ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_225eec:
    // 0x225eec: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x225eecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_225ef0:
    // 0x225ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_225ef4:
    // 0x225ef4: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x225ef4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_225ef8:
    // 0x225ef8: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x225ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_225efc:
    // 0x225efc: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x225efcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_225f00:
    // 0x225f00: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x225f00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_225f04:
    // 0x225f04: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x225f04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_225f08:
    // 0x225f08: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_225f0c:
    if (ctx->pc == 0x225F0Cu) {
        ctx->pc = 0x225F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F08u;
        // 0x225f0c: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F10u;
        goto label_225f10;
    }
    ctx->pc = 0x225F08u;
    {
        const bool branch_taken_0x225f08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x225F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F08u;
        // 0x225f0c: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225f08) {
            ctx->pc = 0x225F44u;
            goto label_225f44;
        }
    }
    ctx->pc = 0x225F10u;
label_225f10:
    // 0x225f10: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x225f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_225f14:
    // 0x225f14: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x225f14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_225f18:
    // 0x225f18: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x225f18u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_225f1c:
    // 0x225f1c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x225f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_225f20:
    // 0x225f20: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x225f20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_225f24:
    // 0x225f24: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x225f24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_225f28:
    // 0x225f28: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x225f28u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_225f2c:
    // 0x225f2c: 0x25a50009  addiu       $a1, $t5, 0x9
    ctx->pc = 0x225f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 9));
label_225f30:
    // 0x225f30: 0x1c0f809  jalr        $t6
label_225f34:
    if (ctx->pc == 0x225F34u) {
        ctx->pc = 0x225F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F30u;
        // 0x225f34: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F38u;
        goto label_225f38;
    }
    ctx->pc = 0x225F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x225F38u);
        ctx->pc = 0x225F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F30u;
        // 0x225f34: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225F30u, 0x225F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x225F38u;
label_225f38:
    // 0x225f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_225f3c:
    // 0x225f3c: 0x3e00008  jr          $ra
label_225f40:
    if (ctx->pc == 0x225F40u) {
        ctx->pc = 0x225F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F3Cu;
        // 0x225f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F44u;
        goto label_225f44;
    }
    ctx->pc = 0x225F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F3Cu;
        // 0x225f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225F44u;
label_225f44:
    // 0x225f44: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_225f48:
    if (ctx->pc == 0x225F48u) {
        ctx->pc = 0x225F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F44u;
        // 0x225f48: 0x8dae000c  lw          $t6, 0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F4Cu;
        goto label_225f4c;
    }
    ctx->pc = 0x225F44u;
    {
        const bool branch_taken_0x225f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F44u;
        // 0x225f48: 0x8dae000c  lw          $t6, 0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225f44) {
            ctx->pc = 0x225F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225f28;
        }
    }
    ctx->pc = 0x225F4Cu;
label_225f4c:
    // 0x225f4c: 0x0  nop
    ctx->pc = 0x225f4cu;
    // NOP
    ctx->pc = 0x225f50u;
}
