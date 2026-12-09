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

// Function: sub_00191C20
// Address: 0x191c20 - 0x191db8
void sub_00191C20_0x191c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191C20_0x191c20");
#endif

    switch (ctx->pc) {
        case 0x191c20u: goto label_191c20;
        case 0x191c24u: goto label_191c24;
        case 0x191c28u: goto label_191c28;
        case 0x191c2cu: goto label_191c2c;
        case 0x191c30u: goto label_191c30;
        case 0x191c34u: goto label_191c34;
        case 0x191c38u: goto label_191c38;
        case 0x191c3cu: goto label_191c3c;
        case 0x191c40u: goto label_191c40;
        case 0x191c44u: goto label_191c44;
        case 0x191c48u: goto label_191c48;
        case 0x191c4cu: goto label_191c4c;
        case 0x191c50u: goto label_191c50;
        case 0x191c54u: goto label_191c54;
        case 0x191c58u: goto label_191c58;
        case 0x191c5cu: goto label_191c5c;
        case 0x191c60u: goto label_191c60;
        case 0x191c64u: goto label_191c64;
        case 0x191c68u: goto label_191c68;
        case 0x191c6cu: goto label_191c6c;
        case 0x191c70u: goto label_191c70;
        case 0x191c74u: goto label_191c74;
        case 0x191c78u: goto label_191c78;
        case 0x191c7cu: goto label_191c7c;
        case 0x191c80u: goto label_191c80;
        case 0x191c84u: goto label_191c84;
        case 0x191c88u: goto label_191c88;
        case 0x191c8cu: goto label_191c8c;
        case 0x191c90u: goto label_191c90;
        case 0x191c94u: goto label_191c94;
        case 0x191c98u: goto label_191c98;
        case 0x191c9cu: goto label_191c9c;
        case 0x191ca0u: goto label_191ca0;
        case 0x191ca4u: goto label_191ca4;
        case 0x191ca8u: goto label_191ca8;
        case 0x191cacu: goto label_191cac;
        case 0x191cb0u: goto label_191cb0;
        case 0x191cb4u: goto label_191cb4;
        case 0x191cb8u: goto label_191cb8;
        case 0x191cbcu: goto label_191cbc;
        case 0x191cc0u: goto label_191cc0;
        case 0x191cc4u: goto label_191cc4;
        case 0x191cc8u: goto label_191cc8;
        case 0x191cccu: goto label_191ccc;
        case 0x191cd0u: goto label_191cd0;
        case 0x191cd4u: goto label_191cd4;
        case 0x191cd8u: goto label_191cd8;
        case 0x191cdcu: goto label_191cdc;
        case 0x191ce0u: goto label_191ce0;
        case 0x191ce4u: goto label_191ce4;
        case 0x191ce8u: goto label_191ce8;
        case 0x191cecu: goto label_191cec;
        case 0x191cf0u: goto label_191cf0;
        case 0x191cf4u: goto label_191cf4;
        case 0x191cf8u: goto label_191cf8;
        case 0x191cfcu: goto label_191cfc;
        case 0x191d00u: goto label_191d00;
        case 0x191d04u: goto label_191d04;
        case 0x191d08u: goto label_191d08;
        case 0x191d0cu: goto label_191d0c;
        case 0x191d10u: goto label_191d10;
        case 0x191d14u: goto label_191d14;
        case 0x191d18u: goto label_191d18;
        case 0x191d1cu: goto label_191d1c;
        case 0x191d20u: goto label_191d20;
        case 0x191d24u: goto label_191d24;
        case 0x191d28u: goto label_191d28;
        case 0x191d2cu: goto label_191d2c;
        case 0x191d30u: goto label_191d30;
        case 0x191d34u: goto label_191d34;
        case 0x191d38u: goto label_191d38;
        case 0x191d3cu: goto label_191d3c;
        case 0x191d40u: goto label_191d40;
        case 0x191d44u: goto label_191d44;
        case 0x191d48u: goto label_191d48;
        case 0x191d4cu: goto label_191d4c;
        case 0x191d50u: goto label_191d50;
        case 0x191d54u: goto label_191d54;
        case 0x191d58u: goto label_191d58;
        case 0x191d5cu: goto label_191d5c;
        case 0x191d60u: goto label_191d60;
        case 0x191d64u: goto label_191d64;
        case 0x191d68u: goto label_191d68;
        case 0x191d6cu: goto label_191d6c;
        case 0x191d70u: goto label_191d70;
        case 0x191d74u: goto label_191d74;
        case 0x191d78u: goto label_191d78;
        case 0x191d7cu: goto label_191d7c;
        case 0x191d80u: goto label_191d80;
        case 0x191d84u: goto label_191d84;
        case 0x191d88u: goto label_191d88;
        case 0x191d8cu: goto label_191d8c;
        case 0x191d90u: goto label_191d90;
        case 0x191d94u: goto label_191d94;
        case 0x191d98u: goto label_191d98;
        case 0x191d9cu: goto label_191d9c;
        case 0x191da0u: goto label_191da0;
        case 0x191da4u: goto label_191da4;
        case 0x191da8u: goto label_191da8;
        case 0x191dacu: goto label_191dac;
        case 0x191db0u: goto label_191db0;
        case 0x191db4u: goto label_191db4;
        default: break;
    }

    ctx->pc = 0x191c20u;

label_191c20:
    // 0x191c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x191c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_191c24:
    // 0x191c24: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x191c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_191c28:
    // 0x191c28: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x191c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_191c2c:
    // 0x191c2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x191c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_191c30:
    // 0x191c30: 0xc0660b2  jal         func_1982C8
label_191c34:
    if (ctx->pc == 0x191C34u) {
        ctx->pc = 0x191C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C30u;
        // 0x191c34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C38u;
        goto label_191c38;
    }
    ctx->pc = 0x191C30u;
    SET_GPR_U32(ctx, 31, 0x191C38u);
    ctx->pc = 0x191C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C30u;
    // 0x191c34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x191C30u, 0x191C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C38u;
label_191c38:
    // 0x191c38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x191c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_191c3c:
    // 0x191c3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x191c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191c40:
    // 0x191c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x191c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191c44:
    // 0x191c44: 0x2405fff1  addiu       $a1, $zero, -0xF
    ctx->pc = 0x191c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
label_191c48:
    // 0x191c48: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x191c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191c4c:
    // 0x191c4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x191c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191c50:
    // 0x191c50: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x191c50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_191c54:
    // 0x191c54: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x191c54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_191c58:
    // 0x191c58: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x191c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_191c5c:
    // 0x191c5c: 0x40f809  jalr        $v0
label_191c60:
    if (ctx->pc == 0x191C60u) {
        ctx->pc = 0x191C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C5Cu;
        // 0x191c60: 0x8e080018  lw          $t0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C64u;
        goto label_191c64;
    }
    ctx->pc = 0x191C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191C64u);
        ctx->pc = 0x191C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C5Cu;
        // 0x191c60: 0x8e080018  lw          $t0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191C5Cu, 0x191C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191C64u;
label_191c64:
    // 0x191c64: 0x443000d  bgezl       $v0, . + 4 + (0xD << 2)
label_191c68:
    if (ctx->pc == 0x191C68u) {
        ctx->pc = 0x191C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C64u;
        // 0x191c68: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C6Cu;
        goto label_191c6c;
    }
    ctx->pc = 0x191C64u;
    {
        const bool branch_taken_0x191c64 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x191c64) {
            ctx->pc = 0x191C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191C64u;
            // 0x191c68: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191C9Cu;
            goto label_191c9c;
        }
    }
    ctx->pc = 0x191C6Cu;
label_191c6c:
    // 0x191c6c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x191c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_191c70:
    // 0x191c70: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x191c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_191c74:
    // 0x191c74: 0x24a5ba30  addiu       $a1, $a1, -0x45D0
    ctx->pc = 0x191c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949424));
label_191c78:
    // 0x191c78: 0x240601e3  addiu       $a2, $zero, 0x1E3
    ctx->pc = 0x191c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 483));
label_191c7c:
    // 0x191c7c: 0xc0833b4  jal         func_20CED0
label_191c80:
    if (ctx->pc == 0x191C80u) {
        ctx->pc = 0x191C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C7Cu;
        // 0x191c80: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C84u;
        goto label_191c84;
    }
    ctx->pc = 0x191C7Cu;
    SET_GPR_U32(ctx, 31, 0x191C84u);
    ctx->pc = 0x191C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C7Cu;
    // 0x191c80: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191C7Cu, 0x191C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C84u;
label_191c84:
    // 0x191c84: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x191c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_191c88:
    // 0x191c88: 0xc0833b4  jal         func_20CED0
label_191c8c:
    if (ctx->pc == 0x191C8Cu) {
        ctx->pc = 0x191C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C88u;
        // 0x191c8c: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C90u;
        goto label_191c90;
    }
    ctx->pc = 0x191C88u;
    SET_GPR_U32(ctx, 31, 0x191C90u);
    ctx->pc = 0x191C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C88u;
    // 0x191c8c: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191C88u, 0x191C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C90u;
label_191c90:
    // 0x191c90: 0x0  nop
    ctx->pc = 0x191c90u;
    // NOP
label_191c94:
    // 0x191c94: 0xd  break       0
    ctx->pc = 0x191c94u;
    runtime->handleBreak(rdram, ctx);
label_191c98:
    // 0x191c98: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x191c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_191c9c:
    // 0x191c9c: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x191c9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_191ca0:
    // 0x191ca0: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
label_191ca4:
    if (ctx->pc == 0x191CA4u) {
        ctx->pc = 0x191CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CA0u;
        // 0x191ca4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CA8u;
        goto label_191ca8;
    }
    ctx->pc = 0x191CA0u;
    {
        const bool branch_taken_0x191ca0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CA0u;
        // 0x191ca4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ca0) {
            ctx->pc = 0x191D08u;
            goto label_191d08;
        }
    }
    ctx->pc = 0x191CA8u;
label_191ca8:
    // 0x191ca8: 0xc0646fc  jal         func_191BF0
label_191cac:
    if (ctx->pc == 0x191CACu) {
        ctx->pc = 0x191CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CA8u;
        // 0x191cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CB0u;
        goto label_191cb0;
    }
    ctx->pc = 0x191CA8u;
    SET_GPR_U32(ctx, 31, 0x191CB0u);
    ctx->pc = 0x191CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CA8u;
    // 0x191cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191BF0u, 0x191CA8u, 0x191CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CB0u;
label_191cb0:
    // 0x191cb0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x191cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_191cb4:
    // 0x191cb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x191cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191cb8:
    // 0x191cb8: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x191cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_191cbc:
    // 0x191cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x191cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_191cc0:
    // 0x191cc0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x191cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_191cc4:
    // 0x191cc4: 0x2405fff2  addiu       $a1, $zero, -0xE
    ctx->pc = 0x191cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
label_191cc8:
    // 0x191cc8: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x191cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_191ccc:
    // 0x191ccc: 0x40f809  jalr        $v0
label_191cd0:
    if (ctx->pc == 0x191CD0u) {
        ctx->pc = 0x191CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CCCu;
        // 0x191cd0: 0x27a90004  addiu       $t1, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CD4u;
        goto label_191cd4;
    }
    ctx->pc = 0x191CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191CD4u);
        ctx->pc = 0x191CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CCCu;
        // 0x191cd0: 0x27a90004  addiu       $t1, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191CCCu, 0x191CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191CD4u;
label_191cd4:
    // 0x191cd4: 0x443000d  bgezl       $v0, . + 4 + (0xD << 2)
label_191cd8:
    if (ctx->pc == 0x191CD8u) {
        ctx->pc = 0x191CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CD4u;
        // 0x191cd8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CDCu;
        goto label_191cdc;
    }
    ctx->pc = 0x191CD4u;
    {
        const bool branch_taken_0x191cd4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x191cd4) {
            ctx->pc = 0x191CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191CD4u;
            // 0x191cd8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191D0Cu;
            goto label_191d0c;
        }
    }
    ctx->pc = 0x191CDCu;
label_191cdc:
    // 0x191cdc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x191cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_191ce0:
    // 0x191ce0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x191ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_191ce4:
    // 0x191ce4: 0x24a5ba30  addiu       $a1, $a1, -0x45D0
    ctx->pc = 0x191ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949424));
label_191ce8:
    // 0x191ce8: 0x240601e9  addiu       $a2, $zero, 0x1E9
    ctx->pc = 0x191ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 489));
label_191cec:
    // 0x191cec: 0xc0833b4  jal         func_20CED0
label_191cf0:
    if (ctx->pc == 0x191CF0u) {
        ctx->pc = 0x191CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CECu;
        // 0x191cf0: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CF4u;
        goto label_191cf4;
    }
    ctx->pc = 0x191CECu;
    SET_GPR_U32(ctx, 31, 0x191CF4u);
    ctx->pc = 0x191CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CECu;
    // 0x191cf0: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191CECu, 0x191CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CF4u;
label_191cf4:
    // 0x191cf4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x191cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_191cf8:
    // 0x191cf8: 0xc0833b4  jal         func_20CED0
label_191cfc:
    if (ctx->pc == 0x191CFCu) {
        ctx->pc = 0x191CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CF8u;
        // 0x191cfc: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D00u;
        goto label_191d00;
    }
    ctx->pc = 0x191CF8u;
    SET_GPR_U32(ctx, 31, 0x191D00u);
    ctx->pc = 0x191CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CF8u;
    // 0x191cfc: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191CF8u, 0x191D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D00u;
label_191d00:
    // 0x191d00: 0x0  nop
    ctx->pc = 0x191d00u;
    // NOP
label_191d04:
    // 0x191d04: 0xd  break       0
    ctx->pc = 0x191d04u;
    runtime->handleBreak(rdram, ctx);
label_191d08:
    // 0x191d08: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x191d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_191d0c:
    // 0x191d0c: 0xc0646f6  jal         func_191BD8
label_191d10:
    if (ctx->pc == 0x191D10u) {
        ctx->pc = 0x191D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D0Cu;
        // 0x191d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D14u;
        goto label_191d14;
    }
    ctx->pc = 0x191D0Cu;
    SET_GPR_U32(ctx, 31, 0x191D14u);
    ctx->pc = 0x191D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D0Cu;
    // 0x191d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191BD8u, 0x191D0Cu, 0x191D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D14u;
label_191d14:
    // 0x191d14: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x191d14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_191d18:
    // 0x191d18: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x191d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191d1c:
    // 0x191d1c: 0x8e080020  lw          $t0, 0x20($s0)
    ctx->pc = 0x191d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_191d20:
    // 0x191d20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x191d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_191d24:
    // 0x191d24: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x191d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_191d28:
    // 0x191d28: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x191d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
label_191d2c:
    // 0x191d2c: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x191d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_191d30:
    // 0x191d30: 0x40f809  jalr        $v0
label_191d34:
    if (ctx->pc == 0x191D34u) {
        ctx->pc = 0x191D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D30u;
        // 0x191d34: 0x27a90008  addiu       $t1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D38u;
        goto label_191d38;
    }
    ctx->pc = 0x191D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191D38u);
        ctx->pc = 0x191D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D30u;
        // 0x191d34: 0x27a90008  addiu       $t1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D30u, 0x191D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191D38u;
label_191d38:
    // 0x191d38: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
label_191d3c:
    if (ctx->pc == 0x191D3Cu) {
        ctx->pc = 0x191D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D38u;
        // 0x191d3c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D40u;
        goto label_191d40;
    }
    ctx->pc = 0x191D38u;
    {
        const bool branch_taken_0x191d38 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x191D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D38u;
        // 0x191d3c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191d38) {
            ctx->pc = 0x191D70u;
            goto label_191d70;
        }
    }
    ctx->pc = 0x191D40u;
label_191d40:
    // 0x191d40: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x191d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_191d44:
    // 0x191d44: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x191d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_191d48:
    // 0x191d48: 0x24a5ba30  addiu       $a1, $a1, -0x45D0
    ctx->pc = 0x191d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949424));
label_191d4c:
    // 0x191d4c: 0x240601ef  addiu       $a2, $zero, 0x1EF
    ctx->pc = 0x191d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 495));
label_191d50:
    // 0x191d50: 0xc0833b4  jal         func_20CED0
label_191d54:
    if (ctx->pc == 0x191D54u) {
        ctx->pc = 0x191D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D50u;
        // 0x191d54: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D58u;
        goto label_191d58;
    }
    ctx->pc = 0x191D50u;
    SET_GPR_U32(ctx, 31, 0x191D58u);
    ctx->pc = 0x191D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D50u;
    // 0x191d54: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191D50u, 0x191D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D58u;
label_191d58:
    // 0x191d58: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x191d58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_191d5c:
    // 0x191d5c: 0xc0833b4  jal         func_20CED0
label_191d60:
    if (ctx->pc == 0x191D60u) {
        ctx->pc = 0x191D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D5Cu;
        // 0x191d60: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D64u;
        goto label_191d64;
    }
    ctx->pc = 0x191D5Cu;
    SET_GPR_U32(ctx, 31, 0x191D64u);
    ctx->pc = 0x191D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D5Cu;
    // 0x191d60: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191D5Cu, 0x191D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D64u;
label_191d64:
    // 0x191d64: 0x0  nop
    ctx->pc = 0x191d64u;
    // NOP
label_191d68:
    // 0x191d68: 0xd  break       0
    ctx->pc = 0x191d68u;
    runtime->handleBreak(rdram, ctx);
label_191d6c:
    // 0x191d6c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x191d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_191d70:
    // 0x191d70: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x191d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_191d74:
    // 0x191d74: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x191d74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_191d78:
    // 0x191d78: 0xc06ce02  jal         func_1B3808
label_191d7c:
    if (ctx->pc == 0x191D7Cu) {
        ctx->pc = 0x191D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D78u;
        // 0x191d7c: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D80u;
        goto label_191d80;
    }
    ctx->pc = 0x191D78u;
    SET_GPR_U32(ctx, 31, 0x191D80u);
    ctx->pc = 0x191D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D78u;
    // 0x191d7c: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3808u, 0x191D78u, 0x191D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D80u;
label_191d80:
    // 0x191d80: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x191d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_191d84:
    // 0x191d84: 0x8de20050  lw          $v0, 0x50($t7)
    ctx->pc = 0x191d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
label_191d88:
    // 0x191d88: 0x40f809  jalr        $v0
label_191d8c:
    if (ctx->pc == 0x191D8Cu) {
        ctx->pc = 0x191D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D88u;
        // 0x191d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D90u;
        goto label_191d90;
    }
    ctx->pc = 0x191D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191D90u);
        ctx->pc = 0x191D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D88u;
        // 0x191d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D88u, 0x191D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191D90u;
label_191d90:
    // 0x191d90: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x191d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_191d94:
    // 0x191d94: 0x8de20058  lw          $v0, 0x58($t7)
    ctx->pc = 0x191d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
label_191d98:
    // 0x191d98: 0x40f809  jalr        $v0
label_191d9c:
    if (ctx->pc == 0x191D9Cu) {
        ctx->pc = 0x191D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D98u;
        // 0x191d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191DA0u;
        goto label_191da0;
    }
    ctx->pc = 0x191D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191DA0u);
        ctx->pc = 0x191D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D98u;
        // 0x191d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D98u, 0x191DA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191DA0u;
label_191da0:
    // 0x191da0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x191da0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_191da4:
    // 0x191da4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x191da4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_191da8:
    // 0x191da8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x191da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_191dac:
    // 0x191dac: 0x3e00008  jr          $ra
label_191db0:
    if (ctx->pc == 0x191DB0u) {
        ctx->pc = 0x191DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DACu;
        // 0x191db0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191DB4u;
        goto label_191db4;
    }
    ctx->pc = 0x191DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DACu;
        // 0x191db0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191DB4u;
label_191db4:
    // 0x191db4: 0x0  nop
    ctx->pc = 0x191db4u;
    // NOP
    ctx->pc = 0x191db8u;
}
