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

// Function: sub_0017EC70
// Address: 0x17ec70 - 0x17ecf4
void sub_0017EC70_0x17ec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EC70_0x17ec70");
#endif

    switch (ctx->pc) {
        case 0x17ecb0u: goto label_17ecb0;
        case 0x17ecc0u: goto label_17ecc0;
        case 0x17ecd4u: goto label_17ecd4;
        default: break;
    }

    ctx->pc = 0x17ec70u;

    // 0x17ec70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ec74: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ec74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ec78: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ec7c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ec7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec80: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ec80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ec84: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ec84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ec88: 0x8def41a4  lw          $t7, 0x41A4($t7)
    ctx->pc = 0x17ec88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17ec8c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17EC8Cu;
    {
        const bool branch_taken_0x17ec8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ec8c) {
            ctx->pc = 0x17ECC8u;
            goto label_17ecc8;
        }
    }
    ctx->pc = 0x17EC94u;
    // 0x17ec94: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ec94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ec98: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17ec98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17ec9c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ec9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17eca0: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17eca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17eca4: 0x240603dc  addiu       $a2, $zero, 0x3DC
    ctx->pc = 0x17eca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 988));
    // 0x17eca8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17ECA8u;
    SET_GPR_U32(ctx, 31, 0x17ECB0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17ECA8u, 0x17ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECB0u;
label_17ecb0:
    // 0x17ecb0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ecb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ecb4: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17ecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17ecb8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17ECB8u;
    SET_GPR_U32(ctx, 31, 0x17ECC0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17ECB8u, 0x17ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECC0u;
label_17ecc0:
    // 0x17ecc0: 0x0  nop
    ctx->pc = 0x17ecc0u;
    // NOP
    // 0x17ecc4: 0xd  break       0
    ctx->pc = 0x17ecc4u;
    runtime->handleBreak(rdram, ctx);
label_17ecc8:
    // 0x17ecc8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ecc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17eccc: 0xc05f573  jal         func_17D5CC
    ctx->pc = 0x17ECCCu;
    SET_GPR_U32(ctx, 31, 0x17ECD4u);
    ctx->pc = 0x17D5CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D5CCu, 0x17ECCCu, 0x17ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECD4u;
label_17ecd4:
    // 0x17ecd4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17ecd4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ecd8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ecd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ecdc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ecdcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ece0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ece0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ece4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ece4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ece8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ece8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ecec: 0x3e00008  jr          $ra
    ctx->pc = 0x17ECECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ECECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ECF4u;
}
