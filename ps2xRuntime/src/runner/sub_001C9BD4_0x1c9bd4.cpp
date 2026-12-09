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

// Function: sub_001C9BD4
// Address: 0x1c9bd4 - 0x1c9df8
void sub_001C9BD4_0x1c9bd4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9BD4_0x1c9bd4");
#endif

    switch (ctx->pc) {
        case 0x1c9bfcu: goto label_1c9bfc;
        case 0x1c9c14u: goto label_1c9c14;
        case 0x1c9c5cu: goto label_1c9c5c;
        case 0x1c9c6cu: goto label_1c9c6c;
        case 0x1c9c84u: goto label_1c9c84;
        case 0x1c9cb4u: goto label_1c9cb4;
        case 0x1c9cdcu: goto label_1c9cdc;
        case 0x1c9d00u: goto label_1c9d00;
        case 0x1c9d08u: goto label_1c9d08;
        case 0x1c9d30u: goto label_1c9d30;
        case 0x1c9d54u: goto label_1c9d54;
        case 0x1c9d5cu: goto label_1c9d5c;
        case 0x1c9da4u: goto label_1c9da4;
        case 0x1c9dc8u: goto label_1c9dc8;
        case 0x1c9dd0u: goto label_1c9dd0;
        case 0x1c9de0u: goto label_1c9de0;
        default: break;
    }

    ctx->pc = 0x1c9bd4u;

    // 0x1c9bd4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c9bd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c9bd8: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1c9bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1c9bdc: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1c9bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1c9be0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9be0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9be4: 0xaf80a3bc  sw          $zero, -0x5C44($gp)
    ctx->pc = 0x1c9be4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943676), GPR_U32(ctx, 0));
    // 0x1c9be8: 0xaf80a3c0  sw          $zero, -0x5C40($gp)
    ctx->pc = 0x1c9be8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943680), GPR_U32(ctx, 0));
    // 0x1c9bec: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9becu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9bf0: 0x25ef2380  addiu       $t7, $t7, 0x2380
    ctx->pc = 0x1c9bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9088));
    // 0x1c9bf4: 0xaf8fa3c4  sw          $t7, -0x5C3C($gp)
    ctx->pc = 0x1c9bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943684), GPR_U32(ctx, 15));
    // 0x1c9bf8: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1c9bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_1c9bfc:
    // 0x1c9bfc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9c00: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c9c00u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9c04: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9C04u;
    {
        const bool branch_taken_0x1c9c04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c04) {
            ctx->pc = 0x1C9C14u;
            goto label_1c9c14;
        }
    }
    ctx->pc = 0x1C9C0Cu;
    // 0x1c9c0c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C9C0Cu;
    {
        const bool branch_taken_0x1c9c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c0c) {
            ctx->pc = 0x1C9C5Cu;
            goto label_1c9c5c;
        }
    }
    ctx->pc = 0x1C9C14u;
label_1c9c14:
    // 0x1c9c14: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1c9c14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9c18: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1c9c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c9c1c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1c9c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1c9c20: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9c20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9c24: 0x25ef2390  addiu       $t7, $t7, 0x2390
    ctx->pc = 0x1c9c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9104));
    // 0x1c9c28: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x1c9c28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9c2c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1c9c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9c30: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1c9c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c9c34: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1c9c34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1c9c38: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9c38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9c3c: 0x25ef23b0  addiu       $t7, $t7, 0x23B0
    ctx->pc = 0x1c9c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9136));
    // 0x1c9c40: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c9c40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9c44: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1c9c44u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1c9c48: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9c4c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9c50: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1c9c50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1c9c54: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C9C54u;
    {
        const bool branch_taken_0x1c9c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c54) {
            ctx->pc = 0x1C9BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9bfc;
        }
    }
    ctx->pc = 0x1C9C5Cu;
label_1c9c5c:
    // 0x1c9c5c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9c60: 0x25ef2660  addiu       $t7, $t7, 0x2660
    ctx->pc = 0x1c9c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9824));
    // 0x1c9c64: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1c9c64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x412660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x412660u, _value); } while (0);
    // 0x1c9c68: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1c9c68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_1c9c6c:
    // 0x1c9c6c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9c70: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x1c9c70u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c9c74: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9C74u;
    {
        const bool branch_taken_0x1c9c74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c74) {
            ctx->pc = 0x1C9C84u;
            goto label_1c9c84;
        }
    }
    ctx->pc = 0x1C9C7Cu;
    // 0x1c9c7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C9C7Cu;
    {
        const bool branch_taken_0x1c9c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c7c) {
            ctx->pc = 0x1C9CB4u;
            goto label_1c9cb4;
        }
    }
    ctx->pc = 0x1C9C84u;
label_1c9c84:
    // 0x1c9c84: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9c88: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1c9c88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c9c8c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9c90: 0x25ef2680  addiu       $t7, $t7, 0x2680
    ctx->pc = 0x1c9c90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9856));
    // 0x1c9c94: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1c9c94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c9c98: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c9c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c9c9c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c9c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c9ca0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9ca4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9ca8: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1c9ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1c9cac: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C9CACu;
    {
        const bool branch_taken_0x1c9cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9cac) {
            ctx->pc = 0x1C9C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9c6c;
        }
    }
    ctx->pc = 0x1C9CB4u;
label_1c9cb4:
    // 0x1c9cb4: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1c9cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
    // 0x1c9cb8: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x1c9cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x1c9cbc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c9cbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c9cc0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c9cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c9cc4: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1c9cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
    // 0x1c9cc8: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1c9cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1c9ccc: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c9cccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c9cd0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c9cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9cd4: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C9CD4u;
    SET_GPR_U32(ctx, 31, 0x1C9CDCu);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C9CD4u, 0x1C9CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9CDCu;
label_1c9cdc:
    // 0x1c9cdc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9cdcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ce0: 0xaf8fa3b0  sw          $t7, -0x5C50($gp)
    ctx->pc = 0x1c9ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943664), GPR_U32(ctx, 15));
    // 0x1c9ce4: 0x8f8fa3b0  lw          $t7, -0x5C50($gp)
    ctx->pc = 0x1c9ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943664)));
    // 0x1c9ce8: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9CE8u;
    {
        const bool branch_taken_0x1c9ce8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c9ce8) {
            ctx->pc = 0x1C9D08u;
            goto label_1c9d08;
        }
    }
    ctx->pc = 0x1C9CF0u;
    // 0x1c9cf0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c9cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c9cf4: 0x2484eca0  addiu       $a0, $a0, -0x1360
    ctx->pc = 0x1c9cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962336));
    // 0x1c9cf8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C9CF8u;
    SET_GPR_U32(ctx, 31, 0x1C9D00u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C9CF8u, 0x1C9D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D00u;
label_1c9d00:
    // 0x1c9d00: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1C9D00u;
    {
        const bool branch_taken_0x1c9d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9d00) {
            ctx->pc = 0x1C9DE0u;
            goto label_1c9de0;
        }
    }
    ctx->pc = 0x1C9D08u;
label_1c9d08:
    // 0x1c9d08: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c9d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9d0c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c9d10: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c9d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9d14: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c9d14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c9d18: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1c9d18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
    // 0x1c9d1c: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1c9d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1c9d20: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c9d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c9d24: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c9d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d28: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C9D28u;
    SET_GPR_U32(ctx, 31, 0x1C9D30u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C9D28u, 0x1C9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D30u;
label_1c9d30:
    // 0x1c9d30: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9d30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d34: 0xaf8fa3b4  sw          $t7, -0x5C4C($gp)
    ctx->pc = 0x1c9d34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943668), GPR_U32(ctx, 15));
    // 0x1c9d38: 0x8f8fa3b4  lw          $t7, -0x5C4C($gp)
    ctx->pc = 0x1c9d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1c9d3c: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9D3Cu;
    {
        const bool branch_taken_0x1c9d3c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c9d3c) {
            ctx->pc = 0x1C9D5Cu;
            goto label_1c9d5c;
        }
    }
    ctx->pc = 0x1C9D44u;
    // 0x1c9d44: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c9d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c9d48: 0x2484eca0  addiu       $a0, $a0, -0x1360
    ctx->pc = 0x1c9d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962336));
    // 0x1c9d4c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C9D4Cu;
    SET_GPR_U32(ctx, 31, 0x1C9D54u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C9D4Cu, 0x1C9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D54u;
label_1c9d54:
    // 0x1c9d54: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1C9D54u;
    {
        const bool branch_taken_0x1c9d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9d54) {
            ctx->pc = 0x1C9DE0u;
            goto label_1c9de0;
        }
    }
    ctx->pc = 0x1C9D5Cu;
label_1c9d5c:
    // 0x1c9d5c: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1c9d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1c9d60: 0x25efa22c  addiu       $t7, $t7, -0x5DD4
    ctx->pc = 0x1c9d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943276));
    // 0x1c9d64: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c9d64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c9d68: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9d68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9d6c: 0x25ef2700  addiu       $t7, $t7, 0x2700
    ctx->pc = 0x1c9d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9984));
    // 0x1c9d70: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c9d70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1c9d74: 0x240f1000  addiu       $t7, $zero, 0x1000
    ctx->pc = 0x1c9d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c9d78: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x1c9d78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x1c9d7c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1c9d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1c9d80: 0x25ef1b70  addiu       $t7, $t7, 0x1B70
    ctx->pc = 0x1c9d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7024));
    // 0x1c9d84: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c9d84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c9d88: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1c9d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c9d8c: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1c9d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x1c9d90: 0xafc00050  sw          $zero, 0x50($fp)
    ctx->pc = 0x1c9d90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 0));
    // 0x1c9d94: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x1c9d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x1c9d98: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c9d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d9c: 0xc082888  jal         func_20A220
    ctx->pc = 0x1C9D9Cu;
    SET_GPR_U32(ctx, 31, 0x1C9DA4u);
    ctx->pc = 0x20A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A220u, 0x1C9D9Cu, 0x1C9DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9DA4u;
label_1c9da4:
    // 0x1c9da4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9da4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9da8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c9da8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c9dac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9db0: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9DB0u;
    {
        const bool branch_taken_0x1c9db0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c9db0) {
            ctx->pc = 0x1C9DD0u;
            goto label_1c9dd0;
        }
    }
    ctx->pc = 0x1C9DB8u;
    // 0x1c9db8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c9db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c9dbc: 0x2484ecb0  addiu       $a0, $a0, -0x1350
    ctx->pc = 0x1c9dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962352));
    // 0x1c9dc0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C9DC0u;
    SET_GPR_U32(ctx, 31, 0x1C9DC8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C9DC0u, 0x1C9DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9DC8u;
label_1c9dc8:
    // 0x1c9dc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9DC8u;
    {
        const bool branch_taken_0x1c9dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9dc8) {
            ctx->pc = 0x1C9DE0u;
            goto label_1c9de0;
        }
    }
    ctx->pc = 0x1C9DD0u;
label_1c9dd0:
    // 0x1c9dd0: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c9dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9dd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c9dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9dd8: 0xc082d58  jal         func_20B560
    ctx->pc = 0x1C9DD8u;
    SET_GPR_U32(ctx, 31, 0x1C9DE0u);
    ctx->pc = 0x20B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B560u, 0x1C9DD8u, 0x1C9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9DE0u;
label_1c9de0:
    // 0x1c9de0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9de0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9de4: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1c9de4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c9de8: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1c9de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c9dec: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1c9decu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c9df0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9DF8u;
}
