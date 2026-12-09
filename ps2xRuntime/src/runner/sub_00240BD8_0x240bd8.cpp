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

// Function: sub_00240BD8
// Address: 0x240bd8 - 0x240ce8
void sub_00240BD8_0x240bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240BD8_0x240bd8");
#endif

    switch (ctx->pc) {
        case 0x240bd8u: goto label_240bd8;
        case 0x240bdcu: goto label_240bdc;
        case 0x240be0u: goto label_240be0;
        case 0x240be4u: goto label_240be4;
        case 0x240be8u: goto label_240be8;
        case 0x240becu: goto label_240bec;
        case 0x240bf0u: goto label_240bf0;
        case 0x240bf4u: goto label_240bf4;
        case 0x240bf8u: goto label_240bf8;
        case 0x240bfcu: goto label_240bfc;
        case 0x240c00u: goto label_240c00;
        case 0x240c04u: goto label_240c04;
        case 0x240c08u: goto label_240c08;
        case 0x240c0cu: goto label_240c0c;
        case 0x240c10u: goto label_240c10;
        case 0x240c14u: goto label_240c14;
        case 0x240c18u: goto label_240c18;
        case 0x240c1cu: goto label_240c1c;
        case 0x240c20u: goto label_240c20;
        case 0x240c24u: goto label_240c24;
        case 0x240c28u: goto label_240c28;
        case 0x240c2cu: goto label_240c2c;
        case 0x240c30u: goto label_240c30;
        case 0x240c34u: goto label_240c34;
        case 0x240c38u: goto label_240c38;
        case 0x240c3cu: goto label_240c3c;
        case 0x240c40u: goto label_240c40;
        case 0x240c44u: goto label_240c44;
        case 0x240c48u: goto label_240c48;
        case 0x240c4cu: goto label_240c4c;
        case 0x240c50u: goto label_240c50;
        case 0x240c54u: goto label_240c54;
        case 0x240c58u: goto label_240c58;
        case 0x240c5cu: goto label_240c5c;
        case 0x240c60u: goto label_240c60;
        case 0x240c64u: goto label_240c64;
        case 0x240c68u: goto label_240c68;
        case 0x240c6cu: goto label_240c6c;
        case 0x240c70u: goto label_240c70;
        case 0x240c74u: goto label_240c74;
        case 0x240c78u: goto label_240c78;
        case 0x240c7cu: goto label_240c7c;
        case 0x240c80u: goto label_240c80;
        case 0x240c84u: goto label_240c84;
        case 0x240c88u: goto label_240c88;
        case 0x240c8cu: goto label_240c8c;
        case 0x240c90u: goto label_240c90;
        case 0x240c94u: goto label_240c94;
        case 0x240c98u: goto label_240c98;
        case 0x240c9cu: goto label_240c9c;
        case 0x240ca0u: goto label_240ca0;
        case 0x240ca4u: goto label_240ca4;
        case 0x240ca8u: goto label_240ca8;
        case 0x240cacu: goto label_240cac;
        case 0x240cb0u: goto label_240cb0;
        case 0x240cb4u: goto label_240cb4;
        case 0x240cb8u: goto label_240cb8;
        case 0x240cbcu: goto label_240cbc;
        case 0x240cc0u: goto label_240cc0;
        case 0x240cc4u: goto label_240cc4;
        case 0x240cc8u: goto label_240cc8;
        case 0x240cccu: goto label_240ccc;
        case 0x240cd0u: goto label_240cd0;
        case 0x240cd4u: goto label_240cd4;
        case 0x240cd8u: goto label_240cd8;
        case 0x240cdcu: goto label_240cdc;
        case 0x240ce0u: goto label_240ce0;
        case 0x240ce4u: goto label_240ce4;
        default: break;
    }

    ctx->pc = 0x240bd8u;

label_240bd8:
    // 0x240bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x240bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_240bdc:
    // 0x240bdc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x240bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_240be0:
    // 0x240be0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x240be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_240be4:
    // 0x240be4: 0x25ef7460  addiu       $t7, $t7, 0x7460
    ctx->pc = 0x240be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29792));
label_240be8:
    // 0x240be8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_240bec:
    // 0x240bec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x240becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_240bf0:
    // 0x240bf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x240bf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240bf4:
    // 0x240bf4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x240bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_240bf8:
    // 0x240bf8: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x240bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_240bfc:
    // 0x240bfc: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x240bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_240c00:
    // 0x240c00: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_240c04:
    if (ctx->pc == 0x240C04u) {
        ctx->pc = 0x240C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C00u;
        // 0x240c04: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240C08u;
        goto label_240c08;
    }
    ctx->pc = 0x240C00u;
    {
        const bool branch_taken_0x240c00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x240C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C00u;
        // 0x240c04: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240c00) {
            ctx->pc = 0x240C54u;
            goto label_240c54;
        }
    }
    ctx->pc = 0x240C08u;
label_240c08:
    // 0x240c08: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240c08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240c0c:
    // 0x240c0c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x240c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_240c10:
    // 0x240c10: 0x1e0f809  jalr        $t7
label_240c14:
    if (ctx->pc == 0x240C14u) {
        ctx->pc = 0x240C18u;
        goto label_240c18;
    }
    ctx->pc = 0x240C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240C18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240C10u, 0x240C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240C18u;
label_240c18:
    // 0x240c18: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x240c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_240c1c:
    // 0x240c1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240c20:
    // 0x240c20: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x240c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_240c24:
    // 0x240c24: 0x40f809  jalr        $v0
label_240c28:
    if (ctx->pc == 0x240C28u) {
        ctx->pc = 0x240C2Cu;
        goto label_240c2c;
    }
    ctx->pc = 0x240C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240C2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240C24u, 0x240C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240C2Cu;
label_240c2c:
    // 0x240c2c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_240c30:
    if (ctx->pc == 0x240C30u) {
        ctx->pc = 0x240C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C2Cu;
        // 0x240c30: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240C34u;
        goto label_240c34;
    }
    ctx->pc = 0x240C2Cu;
    {
        const bool branch_taken_0x240c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240c2c) {
            ctx->pc = 0x240C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240C2Cu;
            // 0x240c30: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240C54u;
            goto label_240c54;
        }
    }
    ctx->pc = 0x240C34u;
label_240c34:
    // 0x240c34: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x240c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_240c38:
    // 0x240c38: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_240c3c:
    if (ctx->pc == 0x240C3Cu) {
        ctx->pc = 0x240C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C38u;
        // 0x240c3c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240C40u;
        goto label_240c40;
    }
    ctx->pc = 0x240C38u;
    {
        const bool branch_taken_0x240c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240c38) {
            ctx->pc = 0x240C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240C38u;
            // 0x240c3c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240C54u;
            goto label_240c54;
        }
    }
    ctx->pc = 0x240C40u;
label_240c40:
    // 0x240c40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240c40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240c44:
    // 0x240c44: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x240c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_240c48:
    // 0x240c48: 0x1e0f809  jalr        $t7
label_240c4c:
    if (ctx->pc == 0x240C4Cu) {
        ctx->pc = 0x240C50u;
        goto label_240c50;
    }
    ctx->pc = 0x240C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240C50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240C48u, 0x240C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240C50u;
label_240c50:
    // 0x240c50: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x240c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_240c54:
    // 0x240c54: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x240c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_240c58:
    // 0x240c58: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x240c58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_240c5c:
    // 0x240c5c: 0xc089ee2  jal         func_227B88
label_240c60:
    if (ctx->pc == 0x240C60u) {
        ctx->pc = 0x240C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C5Cu;
        // 0x240c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240C64u;
        goto label_240c64;
    }
    ctx->pc = 0x240C5Cu;
    SET_GPR_U32(ctx, 31, 0x240C64u);
    ctx->pc = 0x240C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C5Cu;
    // 0x240c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x240C5Cu, 0x240C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C64u;
label_240c64:
    // 0x240c64: 0xc089c6e  jal         func_2271B8
label_240c68:
    if (ctx->pc == 0x240C68u) {
        ctx->pc = 0x240C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C64u;
        // 0x240c68: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240C6Cu;
        goto label_240c6c;
    }
    ctx->pc = 0x240C64u;
    SET_GPR_U32(ctx, 31, 0x240C6Cu);
    ctx->pc = 0x240C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C64u;
    // 0x240c68: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x240C64u, 0x240C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C6Cu;
label_240c6c:
    // 0x240c6c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x240c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_240c70:
    // 0x240c70: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_240c74:
    if (ctx->pc == 0x240C74u) {
        ctx->pc = 0x240C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C70u;
        // 0x240c74: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240C78u;
        goto label_240c78;
    }
    ctx->pc = 0x240C70u;
    {
        const bool branch_taken_0x240c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x240C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C70u;
        // 0x240c74: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240c70) {
            ctx->pc = 0x240CC8u;
            goto label_240cc8;
        }
    }
    ctx->pc = 0x240C78u;
label_240c78:
    // 0x240c78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240c7c:
    // 0x240c7c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x240c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_240c80:
    // 0x240c80: 0x1e0f809  jalr        $t7
label_240c84:
    if (ctx->pc == 0x240C84u) {
        ctx->pc = 0x240C88u;
        goto label_240c88;
    }
    ctx->pc = 0x240C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240C88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240C80u, 0x240C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240C88u;
label_240c88:
    // 0x240c88: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x240c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_240c8c:
    // 0x240c8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240c90:
    // 0x240c90: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x240c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_240c94:
    // 0x240c94: 0x40f809  jalr        $v0
label_240c98:
    if (ctx->pc == 0x240C98u) {
        ctx->pc = 0x240C9Cu;
        goto label_240c9c;
    }
    ctx->pc = 0x240C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240C9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240C94u, 0x240C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240C9Cu;
label_240c9c:
    // 0x240c9c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_240ca0:
    if (ctx->pc == 0x240CA0u) {
        ctx->pc = 0x240CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C9Cu;
        // 0x240ca0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240CA4u;
        goto label_240ca4;
    }
    ctx->pc = 0x240C9Cu;
    {
        const bool branch_taken_0x240c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240c9c) {
            ctx->pc = 0x240CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240C9Cu;
            // 0x240ca0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240CC4u;
            goto label_240cc4;
        }
    }
    ctx->pc = 0x240CA4u;
label_240ca4:
    // 0x240ca4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x240ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_240ca8:
    // 0x240ca8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_240cac:
    if (ctx->pc == 0x240CACu) {
        ctx->pc = 0x240CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CA8u;
        // 0x240cac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240CB0u;
        goto label_240cb0;
    }
    ctx->pc = 0x240CA8u;
    {
        const bool branch_taken_0x240ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240ca8) {
            ctx->pc = 0x240CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240CA8u;
            // 0x240cac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240CC4u;
            goto label_240cc4;
        }
    }
    ctx->pc = 0x240CB0u;
label_240cb0:
    // 0x240cb0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240cb4:
    // 0x240cb4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x240cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_240cb8:
    // 0x240cb8: 0x1e0f809  jalr        $t7
label_240cbc:
    if (ctx->pc == 0x240CBCu) {
        ctx->pc = 0x240CC0u;
        goto label_240cc0;
    }
    ctx->pc = 0x240CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240CC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240CB8u, 0x240CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240CC0u;
label_240cc0:
    // 0x240cc0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x240cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_240cc4:
    // 0x240cc4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x240cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_240cc8:
    // 0x240cc8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x240cc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_240ccc:
    // 0x240ccc: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x240cccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
label_240cd0:
    // 0x240cd0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x240cd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_240cd4:
    // 0x240cd4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x240cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_240cd8:
    // 0x240cd8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x240cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_240cdc:
    // 0x240cdc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x240cdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_240ce0:
    // 0x240ce0: 0x3e00008  jr          $ra
label_240ce4:
    if (ctx->pc == 0x240CE4u) {
        ctx->pc = 0x240CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CE0u;
        // 0x240ce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240CE8u;
        goto label_fallthrough_0x240ce0;
    }
    ctx->pc = 0x240CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CE0u;
        // 0x240ce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240ce0:
    ctx->pc = 0x240CE8u;
}
