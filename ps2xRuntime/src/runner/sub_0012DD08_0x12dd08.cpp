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

// Function: sub_0012DD08
// Address: 0x12dd08 - 0x12dd78
void sub_0012DD08_0x12dd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DD08_0x12dd08");
#endif

    switch (ctx->pc) {
        case 0x12dd30u: goto label_12dd30;
        case 0x12dd60u: goto label_12dd60;
        default: break;
    }

    ctx->pc = 0x12dd08u;

    // 0x12dd08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12dd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12dd0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12dd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12dd10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12dd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12dd14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12dd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12dd18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12dd18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dd1c: 0x8cb10140  lw          $s1, 0x140($a1)
    ctx->pc = 0x12dd1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 320)));
    // 0x12dd20: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12dd24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12dd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dd28: 0xc05cb94  jal         func_172E50
    ctx->pc = 0x12DD28u;
    SET_GPR_U32(ctx, 31, 0x12DD30u);
    ctx->pc = 0x12DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DD28u;
    // 0x12dd2c: 0x24a5a3c8  addiu       $a1, $a1, -0x5C38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E50u, 0x12DD28u, 0x12DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DD30u;
label_12dd30:
    // 0x12dd30: 0xc60d000c  lwc1        $f13, 0xC($s0)
    ctx->pc = 0x12dd30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x12dd34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12dd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dd38: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x12dd38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12dd3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x12dd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dd40: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x12dd40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x12dd44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12dd44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12dd48: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x12dd48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x12dd4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12dd4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12dd50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12dd50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12dd54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12dd54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dd58: 0x805cc46  j           func_173118
    ctx->pc = 0x12DD58u;
    ctx->pc = 0x12DD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DD58u;
    // 0x12dd5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173118u, 0x12DD58u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x12DD60u;
label_12dd60:
    // 0x12dd60: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x12dd60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x12dd64: 0x8f8ea294  lw          $t6, -0x5D6C($gp)
    ctx->pc = 0x12dd64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943380)));
    // 0x12dd68: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x12dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x12dd6c: 0x4e1026  xor         $v0, $v0, $t6
    ctx->pc = 0x12dd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 14));
    // 0x12dd70: 0x3e00008  jr          $ra
    ctx->pc = 0x12DD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DD70u;
        // 0x12dd74: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DD78u;
}
