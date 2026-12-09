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

// Function: sub_0019BFF8
// Address: 0x19bff8 - 0x19c080
void sub_0019BFF8_0x19bff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BFF8_0x19bff8");
#endif

    switch (ctx->pc) {
        case 0x19c060u: goto label_19c060;
        default: break;
    }

    ctx->pc = 0x19bff8u;

    // 0x19bff8: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x19bff8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19bffc: 0x3c0f0002  lui         $t7, 0x2
    ctx->pc = 0x19bffcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
    // 0x19c000: 0x3c0d6400  lui         $t5, 0x6400
    ctx->pc = 0x19c000u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25600 << 16));
    // 0x19c004: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c008: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x19c008u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
    // 0x19c00c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19c00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19c010: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x19c010u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x19c014: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19c014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19c018: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x19c018u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x19c01c: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x19c01cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x19c020: 0x358c0001  ori         $t4, $t4, 0x1
    ctx->pc = 0x19c020u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)1);
    // 0x19c024: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19c024u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x19c028: 0x71cc6389  pcpyld      $t4, $t6, $t4
    ctx->pc = 0x19c028u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 12)));
    // 0x19c02c: 0x7cac0000  sq          $t4, 0x0($a1)
    ctx->pc = 0x19c02cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 12));
    // 0x19c030: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x19c030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19c034: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x19c034u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x19c038: 0x25cee510  addiu       $t6, $t6, -0x1AF0
    ctx->pc = 0x19c038u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294960400));
    // 0x19c03c: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x19c03cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x19c040: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x19c040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x19c044: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x19c044u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
    // 0x19c048: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x19c048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x19c04c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x19c04cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x19c050: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x19c050u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19c054: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x19c054u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x19c058: 0xc06f14a  jal         func_1BC528
    ctx->pc = 0x19C058u;
    SET_GPR_U32(ctx, 31, 0x19C060u);
    ctx->pc = 0x19C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C058u;
    // 0x19c05c: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC528u, 0x19C058u, 0x19C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C060u;
label_19c060:
    // 0x19c060: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x19c060u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
    // 0x19c064: 0x260f0010  addiu       $t7, $s0, 0x10
    ctx->pc = 0x19c064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x19c068: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19c068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c06c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c06cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c070: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x19c070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c074: 0x3e00008  jr          $ra
    ctx->pc = 0x19C074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C074u;
        // 0x19c078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C07Cu;
    // 0x19c07c: 0x0  nop
    ctx->pc = 0x19c07cu;
    // NOP
    ctx->pc = 0x19c080u;
}
