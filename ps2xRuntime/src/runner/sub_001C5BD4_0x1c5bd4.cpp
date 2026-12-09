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

// Function: sub_001C5BD4
// Address: 0x1c5bd4 - 0x1c5cd8
void sub_001C5BD4_0x1c5bd4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5BD4_0x1c5bd4");
#endif

    switch (ctx->pc) {
        case 0x1c5bd4u: goto label_1c5bd4;
        case 0x1c5bd8u: goto label_1c5bd8;
        case 0x1c5bdcu: goto label_1c5bdc;
        case 0x1c5be0u: goto label_1c5be0;
        case 0x1c5be4u: goto label_1c5be4;
        case 0x1c5be8u: goto label_1c5be8;
        case 0x1c5becu: goto label_1c5bec;
        case 0x1c5bf0u: goto label_1c5bf0;
        case 0x1c5bf4u: goto label_1c5bf4;
        case 0x1c5bf8u: goto label_1c5bf8;
        case 0x1c5bfcu: goto label_1c5bfc;
        case 0x1c5c00u: goto label_1c5c00;
        case 0x1c5c04u: goto label_1c5c04;
        case 0x1c5c08u: goto label_1c5c08;
        case 0x1c5c0cu: goto label_1c5c0c;
        case 0x1c5c10u: goto label_1c5c10;
        case 0x1c5c14u: goto label_1c5c14;
        case 0x1c5c18u: goto label_1c5c18;
        case 0x1c5c1cu: goto label_1c5c1c;
        case 0x1c5c20u: goto label_1c5c20;
        case 0x1c5c24u: goto label_1c5c24;
        case 0x1c5c28u: goto label_1c5c28;
        case 0x1c5c2cu: goto label_1c5c2c;
        case 0x1c5c30u: goto label_1c5c30;
        case 0x1c5c34u: goto label_1c5c34;
        case 0x1c5c38u: goto label_1c5c38;
        case 0x1c5c3cu: goto label_1c5c3c;
        case 0x1c5c40u: goto label_1c5c40;
        case 0x1c5c44u: goto label_1c5c44;
        case 0x1c5c48u: goto label_1c5c48;
        case 0x1c5c4cu: goto label_1c5c4c;
        case 0x1c5c50u: goto label_1c5c50;
        case 0x1c5c54u: goto label_1c5c54;
        case 0x1c5c58u: goto label_1c5c58;
        case 0x1c5c5cu: goto label_1c5c5c;
        case 0x1c5c60u: goto label_1c5c60;
        case 0x1c5c64u: goto label_1c5c64;
        case 0x1c5c68u: goto label_1c5c68;
        case 0x1c5c6cu: goto label_1c5c6c;
        case 0x1c5c70u: goto label_1c5c70;
        case 0x1c5c74u: goto label_1c5c74;
        case 0x1c5c78u: goto label_1c5c78;
        case 0x1c5c7cu: goto label_1c5c7c;
        case 0x1c5c80u: goto label_1c5c80;
        case 0x1c5c84u: goto label_1c5c84;
        case 0x1c5c88u: goto label_1c5c88;
        case 0x1c5c8cu: goto label_1c5c8c;
        case 0x1c5c90u: goto label_1c5c90;
        case 0x1c5c94u: goto label_1c5c94;
        case 0x1c5c98u: goto label_1c5c98;
        case 0x1c5c9cu: goto label_1c5c9c;
        case 0x1c5ca0u: goto label_1c5ca0;
        case 0x1c5ca4u: goto label_1c5ca4;
        case 0x1c5ca8u: goto label_1c5ca8;
        case 0x1c5cacu: goto label_1c5cac;
        case 0x1c5cb0u: goto label_1c5cb0;
        case 0x1c5cb4u: goto label_1c5cb4;
        case 0x1c5cb8u: goto label_1c5cb8;
        case 0x1c5cbcu: goto label_1c5cbc;
        case 0x1c5cc0u: goto label_1c5cc0;
        case 0x1c5cc4u: goto label_1c5cc4;
        case 0x1c5cc8u: goto label_1c5cc8;
        case 0x1c5cccu: goto label_1c5ccc;
        case 0x1c5cd0u: goto label_1c5cd0;
        case 0x1c5cd4u: goto label_1c5cd4;
        default: break;
    }

    ctx->pc = 0x1c5bd4u;

label_1c5bd4:
    // 0x1c5bd4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c5bd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c5bd8:
    // 0x1c5bd8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c5bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1c5bdc:
    // 0x1c5bdc: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c5bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1c5be0:
    // 0x1c5be0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5be0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c5be4:
    // 0x1c5be4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c5be4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c5be8:
    // 0x1c5be8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c5be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c5bec:
    // 0x1c5bec: 0x27ce0008  addiu       $t6, $fp, 0x8
    ctx->pc = 0x1c5becu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1c5bf0:
    // 0x1c5bf0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c5bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5bf4:
    // 0x1c5bf4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c5bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5bf8:
    // 0x1c5bf8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c5bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c5bfc:
    // 0x1c5bfc: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c5bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c5c00:
    // 0x1c5c00: 0xc071736  jal         func_1C5CD8
label_1c5c04:
    if (ctx->pc == 0x1C5C04u) {
        ctx->pc = 0x1C5C08u;
        goto label_1c5c08;
    }
    ctx->pc = 0x1C5C00u;
    SET_GPR_U32(ctx, 31, 0x1C5C08u);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C5C00u, 0x1C5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C08u;
label_1c5c08:
    // 0x1c5c08: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5c08u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5c0c:
    // 0x1c5c0c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c5c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c5c10:
    // 0x1c5c10: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c5c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c5c14:
    // 0x1c5c14: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5c18:
    if (ctx->pc == 0x1C5C18u) {
        ctx->pc = 0x1C5C1Cu;
        goto label_1c5c1c;
    }
    ctx->pc = 0x1C5C14u;
    {
        const bool branch_taken_0x1c5c14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c14) {
            ctx->pc = 0x1C5C38u;
            goto label_1c5c38;
        }
    }
    ctx->pc = 0x1C5C1Cu;
label_1c5c1c:
    // 0x1c5c1c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c5c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c5c20:
    // 0x1c5c20: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5c20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5c24:
    // 0x1c5c24: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1c5c24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c5c28:
    // 0x1c5c28: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c5c28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c5c2c:
    // 0x1c5c2c: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5c30:
    // 0x1c5c30: 0x10000022  b           . + 4 + (0x22 << 2)
label_1c5c34:
    if (ctx->pc == 0x1C5C34u) {
        ctx->pc = 0x1C5C38u;
        goto label_1c5c38;
    }
    ctx->pc = 0x1C5C30u;
    {
        const bool branch_taken_0x1c5c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c30) {
            ctx->pc = 0x1C5CBCu;
            goto label_1c5cbc;
        }
    }
    ctx->pc = 0x1C5C38u;
label_1c5c38:
    // 0x1c5c38: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c5c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c5c3c:
    // 0x1c5c3c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c5c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5c40:
    // 0x1c5c40: 0xc0726ba  jal         func_1C9AE8
label_1c5c44:
    if (ctx->pc == 0x1C5C44u) {
        ctx->pc = 0x1C5C48u;
        goto label_1c5c48;
    }
    ctx->pc = 0x1C5C40u;
    SET_GPR_U32(ctx, 31, 0x1C5C48u);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C5C40u, 0x1C5C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C48u;
label_1c5c48:
    // 0x1c5c48: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5c48u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5c4c:
    // 0x1c5c4c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c5c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1c5c50:
    // 0x1c5c50: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c5c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5c54:
    // 0x1c5c54: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5c58:
    if (ctx->pc == 0x1C5C58u) {
        ctx->pc = 0x1C5C5Cu;
        goto label_1c5c5c;
    }
    ctx->pc = 0x1C5C54u;
    {
        const bool branch_taken_0x1c5c54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c54) {
            ctx->pc = 0x1C5C78u;
            goto label_1c5c78;
        }
    }
    ctx->pc = 0x1C5C5Cu;
label_1c5c5c:
    // 0x1c5c5c: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1c5c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1c5c60:
    // 0x1c5c60: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5c64:
    // 0x1c5c64: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5c64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c5c68:
    // 0x1c5c68: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5c6c:
    // 0x1c5c6c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c5c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c5c70:
    // 0x1c5c70: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5c74:
    if (ctx->pc == 0x1C5C74u) {
        ctx->pc = 0x1C5C78u;
        goto label_1c5c78;
    }
    ctx->pc = 0x1C5C70u;
    {
        const bool branch_taken_0x1c5c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5c70) {
            ctx->pc = 0x1C5C80u;
            goto label_1c5c80;
        }
    }
    ctx->pc = 0x1C5C78u;
label_1c5c78:
    // 0x1c5c78: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5c7c:
    // 0x1c5c7c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c5c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c5c80:
    // 0x1c5c80: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c5c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5c84:
    // 0x1c5c84: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5c84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c5c88:
    // 0x1c5c88: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5c88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5c8c:
    // 0x1c5c8c: 0x25ef0a10  addiu       $t7, $t7, 0xA10
    ctx->pc = 0x1c5c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2576));
label_1c5c90:
    // 0x1c5c90: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5c90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5c94:
    // 0x1c5c94: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1c5c94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1c5c98:
    // 0x1c5c98: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1c5c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5c9c:
    // 0x1c5c9c: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c5c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c5ca0:
    // 0x1c5ca0: 0x8fc60030  lw          $a2, 0x30($fp)
    ctx->pc = 0x1c5ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c5ca4:
    // 0x1c5ca4: 0x1e0f809  jalr        $t7
label_1c5ca8:
    if (ctx->pc == 0x1C5CA8u) {
        ctx->pc = 0x1C5CACu;
        goto label_1c5cac;
    }
    ctx->pc = 0x1C5CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5CACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5CA4u, 0x1C5CACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5CACu;
label_1c5cac:
    // 0x1c5cac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5cacu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5cb0:
    // 0x1c5cb0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c5cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c5cb4:
    // 0x1c5cb4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c5cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5cb8:
    // 0x1c5cb8: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5cbc:
    // 0x1c5cbc: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x1c5cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c5cc0:
    // 0x1c5cc0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5cc0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c5cc4:
    // 0x1c5cc4: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c5cc4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1c5cc8:
    // 0x1c5cc8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c5cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1c5ccc:
    // 0x1c5ccc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c5cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1c5cd0:
    // 0x1c5cd0: 0x3e00008  jr          $ra
label_1c5cd4:
    if (ctx->pc == 0x1C5CD4u) {
        ctx->pc = 0x1C5CD8u;
        goto label_fallthrough_0x1c5cd0;
    }
    ctx->pc = 0x1C5CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5cd0:
    ctx->pc = 0x1C5CD8u;
}
