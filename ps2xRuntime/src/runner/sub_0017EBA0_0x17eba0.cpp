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

// Function: sub_0017EBA0
// Address: 0x17eba0 - 0x17ec70
void sub_0017EBA0_0x17eba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EBA0_0x17eba0");
#endif

    switch (ctx->pc) {
        case 0x17ebf0u: goto label_17ebf0;
        case 0x17ec00u: goto label_17ec00;
        case 0x17ec2cu: goto label_17ec2c;
        case 0x17ec50u: goto label_17ec50;
        default: break;
    }

    ctx->pc = 0x17eba0u;

    // 0x17eba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17eba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17eba4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17eba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17eba8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17eba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ebac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ebacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ebb0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ebb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ebb4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17ebb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17ebb8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17ebb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17ebbc: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17ebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17ebc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ebc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ebc4: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17ebc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17ebc8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ebc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17ebcc: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17EBCCu;
    {
        const bool branch_taken_0x17ebcc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17ebcc) {
            ctx->pc = 0x17EC08u;
            goto label_17ec08;
        }
    }
    ctx->pc = 0x17EBD4u;
    // 0x17ebd4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ebd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ebd8: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17ebd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17ebdc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ebdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17ebe0: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17ebe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17ebe4: 0x240603cd  addiu       $a2, $zero, 0x3CD
    ctx->pc = 0x17ebe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 973));
    // 0x17ebe8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EBE8u;
    SET_GPR_U32(ctx, 31, 0x17EBF0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EBE8u, 0x17EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EBF0u;
label_17ebf0:
    // 0x17ebf0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ebf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ebf4: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17ebf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17ebf8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EBF8u;
    SET_GPR_U32(ctx, 31, 0x17EC00u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EBF8u, 0x17EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC00u;
label_17ec00:
    // 0x17ec00: 0x0  nop
    ctx->pc = 0x17ec00u;
    // NOP
    // 0x17ec04: 0xd  break       0
    ctx->pc = 0x17ec04u;
    runtime->handleBreak(rdram, ctx);
label_17ec08:
    // 0x17ec08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ec08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ec0c: 0xade041a4  sw          $zero, 0x41A4($t7)
    ctx->pc = 0x17ec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16804), GPR_U32(ctx, 0));
    // 0x17ec10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ec10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ec14: 0x25ef41a8  addiu       $t7, $t7, 0x41A8
    ctx->pc = 0x17ec14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16808));
    // 0x17ec18: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17ec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec1c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x17ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ec20: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x17ec20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x17ec24: 0xc08090e  jal         func_202438
    ctx->pc = 0x17EC24u;
    SET_GPR_U32(ctx, 31, 0x17EC2Cu);
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x17EC24u, 0x17EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC2Cu;
label_17ec2c:
    // 0x17ec2c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ec2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ec30: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17ec30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17ec34: 0xadcf42ac  sw          $t7, 0x42AC($t6)
    ctx->pc = 0x17ec34u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17068), GPR_U32(ctx, 15));
    // 0x17ec38: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ec38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ec3c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17ec3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17ec40: 0xadcf42b0  sw          $t7, 0x42B0($t6)
    ctx->pc = 0x17ec40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17072), GPR_U32(ctx, 15));
    // 0x17ec44: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ec44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ec48: 0xc05f4b5  jal         func_17D2D4
    ctx->pc = 0x17EC48u;
    SET_GPR_U32(ctx, 31, 0x17EC50u);
    ctx->pc = 0x17D2D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2D4u, 0x17EC48u, 0x17EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC50u;
label_17ec50:
    // 0x17ec50: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17ec50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec54: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ec54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec58: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ec58u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec5c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ec5cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ec60: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ec60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ec64: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ec64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ec68: 0x3e00008  jr          $ra
    ctx->pc = 0x17EC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EC70u;
}
