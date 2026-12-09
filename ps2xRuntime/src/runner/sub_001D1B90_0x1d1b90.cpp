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

// Function: sub_001D1B90
// Address: 0x1d1b90 - 0x1d1d60
void sub_001D1B90_0x1d1b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1B90_0x1d1b90");
#endif

    switch (ctx->pc) {
        case 0x1d1bf0u: goto label_1d1bf0;
        case 0x1d1c00u: goto label_1d1c00;
        case 0x1d1c08u: goto label_1d1c08;
        case 0x1d1c1cu: goto label_1d1c1c;
        case 0x1d1c30u: goto label_1d1c30;
        case 0x1d1c34u: goto label_1d1c34;
        case 0x1d1c54u: goto label_1d1c54;
        case 0x1d1c68u: goto label_1d1c68;
        case 0x1d1c84u: goto label_1d1c84;
        case 0x1d1cc4u: goto label_1d1cc4;
        case 0x1d1cdcu: goto label_1d1cdc;
        case 0x1d1cf0u: goto label_1d1cf0;
        case 0x1d1d04u: goto label_1d1d04;
        case 0x1d1d18u: goto label_1d1d18;
        case 0x1d1d34u: goto label_1d1d34;
        default: break;
    }

    ctx->pc = 0x1d1b90u;

    // 0x1d1b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d1b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d1b94: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1d1b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1d1b98: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1d1b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1d1b9c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d1b9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ba0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d1ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d1ba4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d1ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d1ba8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1d1ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1d1bac: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1d1bacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1bb0: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x1d1bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x1d1bb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d1bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1bb8: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1bbc: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1D1BBCu;
    {
        const bool branch_taken_0x1d1bbc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1bbc) {
            ctx->pc = 0x1D1BF0u;
            goto label_1d1bf0;
        }
    }
    ctx->pc = 0x1D1BC4u;
    // 0x1d1bc4: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1bc8: 0x2dcf0001  sltiu       $t7, $t6, 0x1
    ctx->pc = 0x1d1bc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d1bcc: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1BCCu;
    {
        const bool branch_taken_0x1d1bcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1bcc) {
            ctx->pc = 0x1D1BE4u;
            goto label_1d1be4;
        }
    }
    ctx->pc = 0x1D1BD4u;
    // 0x1d1bd4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d1bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1bd8: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1bdc: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1BDCu;
    {
        const bool branch_taken_0x1d1bdc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1bdc) {
            ctx->pc = 0x1D1C00u;
            goto label_1d1c00;
        }
    }
    ctx->pc = 0x1D1BE4u;
label_1d1be4:
    // 0x1d1be4: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1d1be4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
    // 0x1d1be8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1BE8u;
    {
        const bool branch_taken_0x1d1be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1be8) {
            ctx->pc = 0x1D1C08u;
            goto label_1d1c08;
        }
    }
    ctx->pc = 0x1D1BF0u;
label_1d1bf0:
    // 0x1d1bf0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d1bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1bf4: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d1bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1d1bf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1BF8u;
    {
        const bool branch_taken_0x1d1bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1bf8) {
            ctx->pc = 0x1D1C08u;
            goto label_1d1c08;
        }
    }
    ctx->pc = 0x1D1C00u;
label_1d1c00:
    // 0x1d1c00: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d1c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1c04: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d1c04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1d1c08:
    // 0x1d1c08: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d1c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1c0c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d1c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d1c10: 0x8fc60018  lw          $a2, 0x18($fp)
    ctx->pc = 0x1d1c10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d1c14: 0xc07a3aa  jal         func_1E8EA8
    ctx->pc = 0x1D1C14u;
    SET_GPR_U32(ctx, 31, 0x1D1C1Cu);
    ctx->pc = 0x1E8EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8EA8u, 0x1D1C14u, 0x1D1C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C1Cu;
label_1d1c1c:
    // 0x1d1c1c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1c1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1c20: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C20u;
    {
        const bool branch_taken_0x1d1c20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c20) {
            ctx->pc = 0x1D1C30u;
            goto label_1d1c30;
        }
    }
    ctx->pc = 0x1D1C28u;
    // 0x1d1c28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D1C28u;
    {
        const bool branch_taken_0x1d1c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c28) {
            ctx->pc = 0x1D1C68u;
            goto label_1d1c68;
        }
    }
    ctx->pc = 0x1D1C30u;
label_1d1c30:
    // 0x1d1c30: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x1d1c30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_1d1c34:
    // 0x1d1c34: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d1c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1c38: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d1c38u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d1c3c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d1c3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d1c40: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d1c40u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d1c44: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C44u;
    {
        const bool branch_taken_0x1d1c44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c44) {
            ctx->pc = 0x1D1C54u;
            goto label_1d1c54;
        }
    }
    ctx->pc = 0x1D1C4Cu;
    // 0x1d1c4c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D1C4Cu;
    {
        const bool branch_taken_0x1d1c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c4c) {
            ctx->pc = 0x1D1C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1c08;
        }
    }
    ctx->pc = 0x1D1C54u;
label_1d1c54:
    // 0x1d1c54: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d1c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1c58: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d1c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d1c5c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1d1c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1d1c60: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D1C60u;
    {
        const bool branch_taken_0x1d1c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c60) {
            ctx->pc = 0x1D1C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1c34;
        }
    }
    ctx->pc = 0x1D1C68u;
label_1d1c68:
    // 0x1d1c68: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1d1c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d1c6c: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1d1c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d1c70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1c74: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d1c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1c78: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d1c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1c7c: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D1C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D1C84u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D1C7Cu, 0x1D1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C84u;
label_1d1c84:
    // 0x1d1c84: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1c88: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1d1c88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1d1c8c: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d1c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d1c90: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1d1c90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1d1c94: 0x11cf0016  beq         $t6, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D1C94u;
    {
        const bool branch_taken_0x1d1c94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1c94) {
            ctx->pc = 0x1D1CF0u;
            goto label_1d1cf0;
        }
    }
    ctx->pc = 0x1D1C9Cu;
    // 0x1d1c9c: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1d1c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1d1ca0: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d1ca0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d1ca4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1CA4u;
    {
        const bool branch_taken_0x1d1ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1ca4) {
            ctx->pc = 0x1D1CC4u;
            goto label_1d1cc4;
        }
    }
    ctx->pc = 0x1D1CACu;
    // 0x1d1cac: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d1cacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d1cb0: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1d1cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1d1cb4: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D1CB4u;
    {
        const bool branch_taken_0x1d1cb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1cb4) {
            ctx->pc = 0x1D1D04u;
            goto label_1d1d04;
        }
    }
    ctx->pc = 0x1D1CBCu;
    // 0x1d1cbc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D1CBCu;
    {
        const bool branch_taken_0x1d1cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1cbc) {
            ctx->pc = 0x1D1D18u;
            goto label_1d1d18;
        }
    }
    ctx->pc = 0x1D1CC4u;
label_1d1cc4:
    // 0x1d1cc4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d1cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d1cc8: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1d1cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1d1ccc: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1CCCu;
    {
        const bool branch_taken_0x1d1ccc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1ccc) {
            ctx->pc = 0x1D1CDCu;
            goto label_1d1cdc;
        }
    }
    ctx->pc = 0x1D1CD4u;
    // 0x1d1cd4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1CD4u;
    {
        const bool branch_taken_0x1d1cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1cd4) {
            ctx->pc = 0x1D1D18u;
            goto label_1d1d18;
        }
    }
    ctx->pc = 0x1D1CDCu;
label_1d1cdc:
    // 0x1d1cdc: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1ce0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1ce0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d1ce4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1ce8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D1CE8u;
    {
        const bool branch_taken_0x1d1ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1ce8) {
            ctx->pc = 0x1D1D40u;
            goto label_1d1d40;
        }
    }
    ctx->pc = 0x1D1CF0u;
label_1d1cf0:
    // 0x1d1cf0: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1cf4: 0x35effff6  ori         $t7, $t7, 0xFFF6
    ctx->pc = 0x1d1cf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65526);
    // 0x1d1cf8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1cfc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1CFCu;
    {
        const bool branch_taken_0x1d1cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1cfc) {
            ctx->pc = 0x1D1D40u;
            goto label_1d1d40;
        }
    }
    ctx->pc = 0x1D1D04u;
label_1d1d04:
    // 0x1d1d04: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1d04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1d08: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1d1d08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1d1d0c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1d10: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D1D10u;
    {
        const bool branch_taken_0x1d1d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1d10) {
            ctx->pc = 0x1D1D40u;
            goto label_1d1d40;
        }
    }
    ctx->pc = 0x1D1D18u;
label_1d1d18:
    // 0x1d1d18: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1d1c: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1D1Cu;
    {
        const bool branch_taken_0x1d1d1c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1d1d1c) {
            ctx->pc = 0x1D1D34u;
            goto label_1d1d34;
        }
    }
    ctx->pc = 0x1D1D24u;
    // 0x1d1d24: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1d28: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1d28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1d2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1D2Cu;
    {
        const bool branch_taken_0x1d1d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1d2c) {
            ctx->pc = 0x1D1D40u;
            goto label_1d1d40;
        }
    }
    ctx->pc = 0x1D1D34u;
label_1d1d34:
    // 0x1d1d34: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1d34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1d38: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d1d38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d1d3c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d1d40:
    // 0x1d1d40: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d1d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d1d44: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d1d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d48: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d1d48u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d4c: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1d1d4cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1d50: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1d1d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d1d54: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d1d54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d1d58: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1D60u;
}
