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

// Function: sub_001CD2CC
// Address: 0x1cd2cc - 0x1cd3e8
void sub_001CD2CC_0x1cd2cc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD2CC_0x1cd2cc");
#endif

    switch (ctx->pc) {
        case 0x1cd2e0u: goto label_1cd2e0;
        case 0x1cd2f8u: goto label_1cd2f8;
        case 0x1cd318u: goto label_1cd318;
        case 0x1cd33cu: goto label_1cd33c;
        case 0x1cd350u: goto label_1cd350;
        case 0x1cd370u: goto label_1cd370;
        case 0x1cd384u: goto label_1cd384;
        case 0x1cd39cu: goto label_1cd39c;
        case 0x1cd3bcu: goto label_1cd3bc;
        case 0x1cd3d0u: goto label_1cd3d0;
        default: break;
    }

    ctx->pc = 0x1cd2ccu;

    // 0x1cd2cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cd2ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cd2d0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cd2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cd2d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cd2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cd2d8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd2d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd2dc: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1cd2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1cd2e0:
    // 0x1cd2e0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cd2e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd2e4: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x1cd2e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cd2e8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD2E8u;
    {
        const bool branch_taken_0x1cd2e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd2e8) {
            ctx->pc = 0x1CD2F8u;
            goto label_1cd2f8;
        }
    }
    ctx->pc = 0x1CD2F0u;
    // 0x1cd2f0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CD2F0u;
    {
        const bool branch_taken_0x1cd2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd2f0) {
            ctx->pc = 0x1CD350u;
            goto label_1cd350;
        }
    }
    ctx->pc = 0x1CD2F8u;
label_1cd2f8:
    // 0x1cd2f8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cd2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd2fc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1cd2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1cd300: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1cd300u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1cd304: 0x25ef0ae0  addiu       $t7, $t7, 0xAE0
    ctx->pc = 0x1cd304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2784));
    // 0x1cd308: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cd308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cd30c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1cd30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd310: 0xc072639  jal         func_1C98E4
    ctx->pc = 0x1CD310u;
    SET_GPR_U32(ctx, 31, 0x1CD318u);
    ctx->pc = 0x1C98E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C98E4u, 0x1CD310u, 0x1CD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD318u;
label_1cd318:
    // 0x1cd318: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd318u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd31c: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1cd31cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1cd320: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd324: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CD324u;
    {
        const bool branch_taken_0x1cd324 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cd324) {
            ctx->pc = 0x1CD33Cu;
            goto label_1cd33c;
        }
    }
    ctx->pc = 0x1CD32Cu;
    // 0x1cd32c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cd32cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cd330: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd330u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cd334: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD334u;
    {
        const bool branch_taken_0x1cd334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd334) {
            ctx->pc = 0x1CD354u;
            goto label_1cd354;
        }
    }
    ctx->pc = 0x1CD33Cu;
label_1cd33c:
    // 0x1cd33c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cd33cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd340: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cd340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cd344: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cd344u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cd348: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CD348u;
    {
        const bool branch_taken_0x1cd348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd348) {
            ctx->pc = 0x1CD2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd2e0;
        }
    }
    ctx->pc = 0x1CD350u;
label_1cd350:
    // 0x1cd350: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1cd350u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1cd354:
    // 0x1cd354: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x1cd354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd358: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd358u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd35c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cd35cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd360: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cd360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd364: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cd364u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cd368: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD370u;
label_1cd370:
    // 0x1cd370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cd370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cd374: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cd374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cd378: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cd378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cd37c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd37cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd380: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1cd380u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_1cd384:
    // 0x1cd384: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd388: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x1cd388u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cd38c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD38Cu;
    {
        const bool branch_taken_0x1cd38c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd38c) {
            ctx->pc = 0x1CD39Cu;
            goto label_1cd39c;
        }
    }
    ctx->pc = 0x1CD394u;
    // 0x1cd394: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CD394u;
    {
        const bool branch_taken_0x1cd394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd394) {
            ctx->pc = 0x1CD3D0u;
            goto label_1cd3d0;
        }
    }
    ctx->pc = 0x1CD39Cu;
label_1cd39c:
    // 0x1cd39c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd39cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd3a0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1cd3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1cd3a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1cd3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1cd3a8: 0x25ef0ae0  addiu       $t7, $t7, 0xAE0
    ctx->pc = 0x1cd3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2784));
    // 0x1cd3ac: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cd3acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cd3b0: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1cd3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cd3b4: 0xc072671  jal         func_1C99C4
    ctx->pc = 0x1CD3B4u;
    SET_GPR_U32(ctx, 31, 0x1CD3BCu);
    ctx->pc = 0x1C99C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C99C4u, 0x1CD3B4u, 0x1CD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3BCu;
label_1cd3bc:
    // 0x1cd3bc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd3bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd3c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cd3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cd3c4: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1cd3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1cd3c8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CD3C8u;
    {
        const bool branch_taken_0x1cd3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd3c8) {
            ctx->pc = 0x1CD384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cd384;
        }
    }
    ctx->pc = 0x1CD3D0u;
label_1cd3d0:
    // 0x1cd3d0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd3d0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd3d4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cd3d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd3d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cd3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cd3dc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cd3dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cd3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD3E8u;
}
