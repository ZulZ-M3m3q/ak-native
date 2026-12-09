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

// Function: sub_001C59B8
// Address: 0x1c59b8 - 0x1c5ac4
void sub_001C59B8_0x1c59b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C59B8_0x1c59b8");
#endif

    switch (ctx->pc) {
        case 0x1c59b8u: goto label_1c59b8;
        case 0x1c59bcu: goto label_1c59bc;
        case 0x1c59c0u: goto label_1c59c0;
        case 0x1c59c4u: goto label_1c59c4;
        case 0x1c59c8u: goto label_1c59c8;
        case 0x1c59ccu: goto label_1c59cc;
        case 0x1c59d0u: goto label_1c59d0;
        case 0x1c59d4u: goto label_1c59d4;
        case 0x1c59d8u: goto label_1c59d8;
        case 0x1c59dcu: goto label_1c59dc;
        case 0x1c59e0u: goto label_1c59e0;
        case 0x1c59e4u: goto label_1c59e4;
        case 0x1c59e8u: goto label_1c59e8;
        case 0x1c59ecu: goto label_1c59ec;
        case 0x1c59f0u: goto label_1c59f0;
        case 0x1c59f4u: goto label_1c59f4;
        case 0x1c59f8u: goto label_1c59f8;
        case 0x1c59fcu: goto label_1c59fc;
        case 0x1c5a00u: goto label_1c5a00;
        case 0x1c5a04u: goto label_1c5a04;
        case 0x1c5a08u: goto label_1c5a08;
        case 0x1c5a0cu: goto label_1c5a0c;
        case 0x1c5a10u: goto label_1c5a10;
        case 0x1c5a14u: goto label_1c5a14;
        case 0x1c5a18u: goto label_1c5a18;
        case 0x1c5a1cu: goto label_1c5a1c;
        case 0x1c5a20u: goto label_1c5a20;
        case 0x1c5a24u: goto label_1c5a24;
        case 0x1c5a28u: goto label_1c5a28;
        case 0x1c5a2cu: goto label_1c5a2c;
        case 0x1c5a30u: goto label_1c5a30;
        case 0x1c5a34u: goto label_1c5a34;
        case 0x1c5a38u: goto label_1c5a38;
        case 0x1c5a3cu: goto label_1c5a3c;
        case 0x1c5a40u: goto label_1c5a40;
        case 0x1c5a44u: goto label_1c5a44;
        case 0x1c5a48u: goto label_1c5a48;
        case 0x1c5a4cu: goto label_1c5a4c;
        case 0x1c5a50u: goto label_1c5a50;
        case 0x1c5a54u: goto label_1c5a54;
        case 0x1c5a58u: goto label_1c5a58;
        case 0x1c5a5cu: goto label_1c5a5c;
        case 0x1c5a60u: goto label_1c5a60;
        case 0x1c5a64u: goto label_1c5a64;
        case 0x1c5a68u: goto label_1c5a68;
        case 0x1c5a6cu: goto label_1c5a6c;
        case 0x1c5a70u: goto label_1c5a70;
        case 0x1c5a74u: goto label_1c5a74;
        case 0x1c5a78u: goto label_1c5a78;
        case 0x1c5a7cu: goto label_1c5a7c;
        case 0x1c5a80u: goto label_1c5a80;
        case 0x1c5a84u: goto label_1c5a84;
        case 0x1c5a88u: goto label_1c5a88;
        case 0x1c5a8cu: goto label_1c5a8c;
        case 0x1c5a90u: goto label_1c5a90;
        case 0x1c5a94u: goto label_1c5a94;
        case 0x1c5a98u: goto label_1c5a98;
        case 0x1c5a9cu: goto label_1c5a9c;
        case 0x1c5aa0u: goto label_1c5aa0;
        case 0x1c5aa4u: goto label_1c5aa4;
        case 0x1c5aa8u: goto label_1c5aa8;
        case 0x1c5aacu: goto label_1c5aac;
        case 0x1c5ab0u: goto label_1c5ab0;
        case 0x1c5ab4u: goto label_1c5ab4;
        case 0x1c5ab8u: goto label_1c5ab8;
        case 0x1c5abcu: goto label_1c5abc;
        case 0x1c5ac0u: goto label_1c5ac0;
        default: break;
    }

    ctx->pc = 0x1c59b8u;

label_1c59b8:
    // 0x1c59b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c59b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1c59bc:
    // 0x1c59bc: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c59bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1c59c0:
    // 0x1c59c0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c59c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1c59c4:
    // 0x1c59c4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c59c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c59c8:
    // 0x1c59c8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c59c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c59cc:
    // 0x1c59cc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c59ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c59d0:
    // 0x1c59d0: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c59d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c59d4:
    // 0x1c59d4: 0x27ce000c  addiu       $t6, $fp, 0xC
    ctx->pc = 0x1c59d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
label_1c59d8:
    // 0x1c59d8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c59d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c59dc:
    // 0x1c59dc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c59dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c59e0:
    // 0x1c59e0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c59e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c59e4:
    // 0x1c59e4: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c59e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c59e8:
    // 0x1c59e8: 0xc071736  jal         func_1C5CD8
label_1c59ec:
    if (ctx->pc == 0x1C59ECu) {
        ctx->pc = 0x1C59F0u;
        goto label_1c59f0;
    }
    ctx->pc = 0x1C59E8u;
    SET_GPR_U32(ctx, 31, 0x1C59F0u);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C59E8u, 0x1C59F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C59F0u;
label_1c59f0:
    // 0x1c59f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c59f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c59f4:
    // 0x1c59f4: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c59f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c59f8:
    // 0x1c59f8: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c59f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c59fc:
    // 0x1c59fc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5a00:
    if (ctx->pc == 0x1C5A00u) {
        ctx->pc = 0x1C5A04u;
        goto label_1c5a04;
    }
    ctx->pc = 0x1C59FCu;
    {
        const bool branch_taken_0x1c59fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c59fc) {
            ctx->pc = 0x1C5A20u;
            goto label_1c5a20;
        }
    }
    ctx->pc = 0x1C5A04u;
label_1c5a04:
    // 0x1c5a04: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c5a04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c5a08:
    // 0x1c5a08: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c5a08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c5a0c:
    // 0x1c5a0c: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x1c5a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c5a10:
    // 0x1c5a10: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c5a10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c5a14:
    // 0x1c5a14: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c5a14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c5a18:
    // 0x1c5a18: 0x10000023  b           . + 4 + (0x23 << 2)
label_1c5a1c:
    if (ctx->pc == 0x1C5A1Cu) {
        ctx->pc = 0x1C5A20u;
        goto label_1c5a20;
    }
    ctx->pc = 0x1C5A18u;
    {
        const bool branch_taken_0x1c5a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5a18) {
            ctx->pc = 0x1C5AA8u;
            goto label_1c5aa8;
        }
    }
    ctx->pc = 0x1C5A20u;
label_1c5a20:
    // 0x1c5a20: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c5a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c5a24:
    // 0x1c5a24: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c5a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5a28:
    // 0x1c5a28: 0xc0726ba  jal         func_1C9AE8
label_1c5a2c:
    if (ctx->pc == 0x1C5A2Cu) {
        ctx->pc = 0x1C5A30u;
        goto label_1c5a30;
    }
    ctx->pc = 0x1C5A28u;
    SET_GPR_U32(ctx, 31, 0x1C5A30u);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C5A28u, 0x1C5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5A30u;
label_1c5a30:
    // 0x1c5a30: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5a30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5a34:
    // 0x1c5a34: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1c5a34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
label_1c5a38:
    // 0x1c5a38: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x1c5a38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c5a3c:
    // 0x1c5a3c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5a40:
    if (ctx->pc == 0x1C5A40u) {
        ctx->pc = 0x1C5A44u;
        goto label_1c5a44;
    }
    ctx->pc = 0x1C5A3Cu;
    {
        const bool branch_taken_0x1c5a3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5a3c) {
            ctx->pc = 0x1C5A60u;
            goto label_1c5a60;
        }
    }
    ctx->pc = 0x1C5A44u;
label_1c5a44:
    // 0x1c5a44: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c5a44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1c5a48:
    // 0x1c5a48: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5a4c:
    // 0x1c5a4c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c5a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c5a50:
    // 0x1c5a50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5a54:
    // 0x1c5a54: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c5a54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c5a58:
    // 0x1c5a58: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5a5c:
    if (ctx->pc == 0x1C5A5Cu) {
        ctx->pc = 0x1C5A60u;
        goto label_1c5a60;
    }
    ctx->pc = 0x1C5A58u;
    {
        const bool branch_taken_0x1c5a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5a58) {
            ctx->pc = 0x1C5A68u;
            goto label_1c5a68;
        }
    }
    ctx->pc = 0x1C5A60u;
label_1c5a60:
    // 0x1c5a60: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5a60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5a64:
    // 0x1c5a64: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c5a64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c5a68:
    // 0x1c5a68: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c5a68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c5a6c:
    // 0x1c5a6c: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c5a70:
    // 0x1c5a70: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5a70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5a74:
    // 0x1c5a74: 0x25ef0a10  addiu       $t7, $t7, 0xA10
    ctx->pc = 0x1c5a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2576));
label_1c5a78:
    // 0x1c5a78: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5a7c:
    // 0x1c5a7c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c5a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c5a80:
    // 0x1c5a80: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x1c5a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c5a84:
    // 0x1c5a84: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1c5a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5a88:
    // 0x1c5a88: 0x8fc60040  lw          $a2, 0x40($fp)
    ctx->pc = 0x1c5a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c5a8c:
    // 0x1c5a8c: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1c5a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5a90:
    // 0x1c5a90: 0x1e0f809  jalr        $t7
label_1c5a94:
    if (ctx->pc == 0x1C5A94u) {
        ctx->pc = 0x1C5A98u;
        goto label_1c5a98;
    }
    ctx->pc = 0x1C5A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5A98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5A90u, 0x1C5A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5A98u;
label_1c5a98:
    // 0x1c5a98: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5a98u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5a9c:
    // 0x1c5a9c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c5aa0:
    // 0x1c5aa0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c5aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c5aa4:
    // 0x1c5aa4: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c5aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c5aa8:
    // 0x1c5aa8: 0x8fc20048  lw          $v0, 0x48($fp)
    ctx->pc = 0x1c5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c5aac:
    // 0x1c5aac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5aacu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c5ab0:
    // 0x1c5ab0: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c5ab0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1c5ab4:
    // 0x1c5ab4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c5ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1c5ab8:
    // 0x1c5ab8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c5ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1c5abc:
    // 0x1c5abc: 0x3e00008  jr          $ra
label_1c5ac0:
    if (ctx->pc == 0x1C5AC0u) {
        ctx->pc = 0x1C5AC4u;
        goto label_fallthrough_0x1c5abc;
    }
    ctx->pc = 0x1C5ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5abc:
    ctx->pc = 0x1C5AC4u;
}
