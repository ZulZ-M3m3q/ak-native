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

// Function: sub_001036C8
// Address: 0x1036c8 - 0x103718
void sub_001036C8_0x1036c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001036C8_0x1036c8");
#endif

    switch (ctx->pc) {
        case 0x1036e8u: goto label_1036e8;
        default: break;
    }

    ctx->pc = 0x1036c8u;

    // 0x1036c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1036c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1036cc: 0x938f8051  lbu         $t7, -0x7FAF($gp)
    ctx->pc = 0x1036ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934609)));
    // 0x1036d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1036d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1036d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1036d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1036d8: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1036D8u;
    {
        const bool branch_taken_0x1036d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1036DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036D8u;
        // 0x1036dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1036d8) {
            ctx->pc = 0x1036F8u;
            goto label_1036f8;
        }
    }
    ctx->pc = 0x1036E0u;
    // 0x1036e0: 0xc0404ce  jal         func_101338
    ctx->pc = 0x1036E0u;
    SET_GPR_U32(ctx, 31, 0x1036E8u);
    ctx->pc = 0x101338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101338u, 0x1036E0u, 0x1036E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1036E8u;
label_1036e8:
    // 0x1036e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1036E8u;
    {
        const bool branch_taken_0x1036e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1036ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036E8u;
        // 0x1036ec: 0x938f8051  lbu         $t7, -0x7FAF($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934609)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1036e8) {
            ctx->pc = 0x1036F8u;
            goto label_1036f8;
        }
    }
    ctx->pc = 0x1036F0u;
    // 0x1036f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1036f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1036f4: 0xa38f8051  sb          $t7, -0x7FAF($gp)
    ctx->pc = 0x1036f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934609), (uint8_t)GPR_U32(ctx, 15));
label_1036f8:
    // 0x1036f8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1036f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1036fc: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1036FCu;
    {
        const bool branch_taken_0x1036fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036FCu;
        // 0x103700: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1036fc) {
            ctx->pc = 0x103708u;
            goto label_103708;
        }
    }
    ctx->pc = 0x103704u;
    // 0x103704: 0xa20f0329  sb          $t7, 0x329($s0)
    ctx->pc = 0x103704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 809), (uint8_t)GPR_U32(ctx, 15));
label_103708:
    // 0x103708: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103708u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10370c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10370cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103710: 0x3e00008  jr          $ra
    ctx->pc = 0x103710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103710u;
        // 0x103714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103718u;
}
