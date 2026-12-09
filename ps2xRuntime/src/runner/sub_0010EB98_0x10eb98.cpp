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

// Function: sub_0010EB98
// Address: 0x10eb98 - 0x10ebf0
void sub_0010EB98_0x10eb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EB98_0x10eb98");
#endif

    switch (ctx->pc) {
        case 0x10ebd8u: goto label_10ebd8;
        default: break;
    }

    ctx->pc = 0x10eb98u;

    // 0x10eb98: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10eb98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10eb9c: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10eb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10eba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10eba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10eba4: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x10eba4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10eba8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10eba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10ebac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ebacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ebb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10ebb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10ebb4: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10ebb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10ebb8: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10ebb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10ebbc: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x10EBBCu;
    {
        const bool branch_taken_0x10ebbc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBBCu;
        // 0x10ebc0: 0x8f8021  addu        $s0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ebbc) {
            ctx->pc = 0x10EBD8u;
            goto label_10ebd8;
        }
    }
    ctx->pc = 0x10EBC4u;
    // 0x10ebc4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ebc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ebc8: 0x55af0004  bnel        $t5, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10EBC8u;
    {
        const bool branch_taken_0x10ebc8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x10ebc8) {
            ctx->pc = 0x10EBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EBC8u;
            // 0x10ebcc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EBDCu;
            goto label_10ebdc;
        }
    }
    ctx->pc = 0x10EBD0u;
    // 0x10ebd0: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10EBD0u;
    SET_GPR_U32(ctx, 31, 0x10EBD8u);
    ctx->pc = 0x10EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EBD0u;
    // 0x10ebd4: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10EBD0u, 0x10EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EBD8u;
label_10ebd8:
    // 0x10ebd8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x10ebd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_10ebdc:
    // 0x10ebdc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10ebdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ebe0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ebe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ebe4: 0x3e00008  jr          $ra
    ctx->pc = 0x10EBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EBE4u;
        // 0x10ebe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EBECu;
    // 0x10ebec: 0x0  nop
    ctx->pc = 0x10ebecu;
    // NOP
    ctx->pc = 0x10ebf0u;
}
