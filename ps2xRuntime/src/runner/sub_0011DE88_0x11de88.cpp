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

// Function: sub_0011DE88
// Address: 0x11de88 - 0x11df00
void sub_0011DE88_0x11de88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DE88_0x11de88");
#endif

    switch (ctx->pc) {
        case 0x11dea0u: goto label_11dea0;
        case 0x11deacu: goto label_11deac;
        case 0x11deb8u: goto label_11deb8;
        case 0x11dec0u: goto label_11dec0;
        case 0x11def0u: goto label_11def0;
        default: break;
    }

    ctx->pc = 0x11de88u;

    // 0x11de88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11de88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11de8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11de8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11de90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11de90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11de94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11de94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11de98: 0xc041c66  jal         func_107198
    ctx->pc = 0x11DE98u;
    SET_GPR_U32(ctx, 31, 0x11DEA0u);
    ctx->pc = 0x11DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DE98u;
    // 0x11de9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11DE98u, 0x11DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DEA0u;
label_11dea0:
    // 0x11dea0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11dea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11dea4: 0xc05951e  jal         func_165478
    ctx->pc = 0x11DEA4u;
    SET_GPR_U32(ctx, 31, 0x11DEACu);
    ctx->pc = 0x11DEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DEA4u;
    // 0x11dea8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11DEA4u, 0x11DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DEACu;
label_11deac:
    // 0x11deac: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11deacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11deb0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DEB0u;
    SET_GPR_U32(ctx, 31, 0x11DEB8u);
    ctx->pc = 0x11DEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DEB0u;
    // 0x11deb4: 0x24847290  addiu       $a0, $a0, 0x7290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DEB0u, 0x11DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DEB8u;
label_11deb8:
    // 0x11deb8: 0xc04771a  jal         func_11DC68
    ctx->pc = 0x11DEB8u;
    SET_GPR_U32(ctx, 31, 0x11DEC0u);
    ctx->pc = 0x11DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DEB8u;
    // 0x11debc: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DC68u, 0x11DEB8u, 0x11DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DEC0u;
label_11dec0:
    // 0x11dec0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11dec4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11dec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dec8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11DEC8u;
    {
        const bool branch_taken_0x11dec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DEC8u;
        // 0x11decc: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dec8) {
            ctx->pc = 0x11DEF0u;
            goto label_11def0;
        }
    }
    ctx->pc = 0x11DED0u;
    // 0x11ded0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x11ded0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11ded4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11ded4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ded8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11ded8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11dedc: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11dedcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11dee0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11dee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11dee4: 0xa1ae0009  sb          $t6, 0x9($t5)
    ctx->pc = 0x11dee4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 9), (uint8_t)GPR_U32(ctx, 14));
    // 0x11dee8: 0x8059c1c  j           func_167070
    ctx->pc = 0x11DEE8u;
    ctx->pc = 0x11DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DEE8u;
    // 0x11deec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x11DEF0u;
label_11def0:
    // 0x11def0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11def0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11def4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11def4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11def8: 0x3e00008  jr          $ra
    ctx->pc = 0x11DEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DEF8u;
        // 0x11defc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DF00u;
}
