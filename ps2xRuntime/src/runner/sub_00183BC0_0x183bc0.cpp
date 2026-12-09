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

// Function: sub_00183BC0
// Address: 0x183bc0 - 0x183c10
void sub_00183BC0_0x183bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183BC0_0x183bc0");
#endif

    switch (ctx->pc) {
        case 0x183bd0u: goto label_183bd0;
        default: break;
    }

    ctx->pc = 0x183bc0u;

    // 0x183bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x183bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x183bc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x183bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x183bc8: 0xc060fc4  jal         func_183F10
    ctx->pc = 0x183BC8u;
    SET_GPR_U32(ctx, 31, 0x183BD0u);
    ctx->pc = 0x183F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F10u, 0x183BC8u, 0x183BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183BD0u;
label_183bd0:
    // 0x183bd0: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x183bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183bd4: 0x4f7018  mult        $t6, $v0, $t7
    ctx->pc = 0x183bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x183bd8: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x183BD8u;
    {
        const bool branch_taken_0x183bd8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x183BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183BD8u;
        // 0x183bdc: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183bd8) {
            ctx->pc = 0x183BFCu;
            goto label_183bfc;
        }
    }
    ctx->pc = 0x183BE0u;
    // 0x183be0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183be0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183be4: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183be8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x183be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x183bec: 0x91ed0026  lbu         $t5, 0x26($t7)
    ctx->pc = 0x183becu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 38)));
    // 0x183bf0: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x183bf0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x183bf4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x183bf4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183bf8: 0x1cd780a  movz        $t7, $t6, $t5
    ctx->pc = 0x183bf8u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
label_183bfc:
    // 0x183bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x183bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183c00: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x183c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183c04: 0x3e00008  jr          $ra
    ctx->pc = 0x183C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C04u;
        // 0x183c08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183C0Cu;
    // 0x183c0c: 0x0  nop
    ctx->pc = 0x183c0cu;
    // NOP
    ctx->pc = 0x183c10u;
}
