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

// Function: sub_00194C28
// Address: 0x194c28 - 0x194cf0
void sub_00194C28_0x194c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194C28_0x194c28");
#endif

    switch (ctx->pc) {
        case 0x194c28u: goto label_194c28;
        case 0x194c2cu: goto label_194c2c;
        case 0x194c30u: goto label_194c30;
        case 0x194c34u: goto label_194c34;
        case 0x194c38u: goto label_194c38;
        case 0x194c3cu: goto label_194c3c;
        case 0x194c40u: goto label_194c40;
        case 0x194c44u: goto label_194c44;
        case 0x194c48u: goto label_194c48;
        case 0x194c4cu: goto label_194c4c;
        case 0x194c50u: goto label_194c50;
        case 0x194c54u: goto label_194c54;
        case 0x194c58u: goto label_194c58;
        case 0x194c5cu: goto label_194c5c;
        case 0x194c60u: goto label_194c60;
        case 0x194c64u: goto label_194c64;
        case 0x194c68u: goto label_194c68;
        case 0x194c6cu: goto label_194c6c;
        case 0x194c70u: goto label_194c70;
        case 0x194c74u: goto label_194c74;
        case 0x194c78u: goto label_194c78;
        case 0x194c7cu: goto label_194c7c;
        case 0x194c80u: goto label_194c80;
        case 0x194c84u: goto label_194c84;
        case 0x194c88u: goto label_194c88;
        case 0x194c8cu: goto label_194c8c;
        case 0x194c90u: goto label_194c90;
        case 0x194c94u: goto label_194c94;
        case 0x194c98u: goto label_194c98;
        case 0x194c9cu: goto label_194c9c;
        case 0x194ca0u: goto label_194ca0;
        case 0x194ca4u: goto label_194ca4;
        case 0x194ca8u: goto label_194ca8;
        case 0x194cacu: goto label_194cac;
        case 0x194cb0u: goto label_194cb0;
        case 0x194cb4u: goto label_194cb4;
        case 0x194cb8u: goto label_194cb8;
        case 0x194cbcu: goto label_194cbc;
        case 0x194cc0u: goto label_194cc0;
        case 0x194cc4u: goto label_194cc4;
        case 0x194cc8u: goto label_194cc8;
        case 0x194cccu: goto label_194ccc;
        case 0x194cd0u: goto label_194cd0;
        case 0x194cd4u: goto label_194cd4;
        case 0x194cd8u: goto label_194cd8;
        case 0x194cdcu: goto label_194cdc;
        case 0x194ce0u: goto label_194ce0;
        case 0x194ce4u: goto label_194ce4;
        case 0x194ce8u: goto label_194ce8;
        case 0x194cecu: goto label_194cec;
        default: break;
    }

    ctx->pc = 0x194c28u;

label_194c28:
    // 0x194c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_194c2c:
    // 0x194c2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x194c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_194c30:
    // 0x194c30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_194c34:
    // 0x194c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_194c38:
    // 0x194c38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x194c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194c3c:
    // 0x194c3c: 0x24b10010  addiu       $s1, $a1, 0x10
    ctx->pc = 0x194c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_194c40:
    // 0x194c40: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x194c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_194c44:
    // 0x194c44: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x194c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_194c48:
    // 0x194c48: 0x40f809  jalr        $v0
label_194c4c:
    if (ctx->pc == 0x194C4Cu) {
        ctx->pc = 0x194C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C48u;
        // 0x194c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C50u;
        goto label_194c50;
    }
    ctx->pc = 0x194C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194C50u);
        ctx->pc = 0x194C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C48u;
        // 0x194c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194C48u, 0x194C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194C50u;
label_194c50:
    // 0x194c50: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194c50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194c54:
    // 0x194c54: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x194c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_194c58:
    // 0x194c58: 0x2484be28  addiu       $a0, $a0, -0x41D8
    ctx->pc = 0x194c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
label_194c5c:
    // 0x194c5c: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x194c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
label_194c60:
    // 0x194c60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_194c64:
    if (ctx->pc == 0x194C64u) {
        ctx->pc = 0x194C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C60u;
        // 0x194c64: 0x240600bb  addiu       $a2, $zero, 0xBB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C68u;
        goto label_194c68;
    }
    ctx->pc = 0x194C60u;
    {
        const bool branch_taken_0x194c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C60u;
        // 0x194c64: 0x240600bb  addiu       $a2, $zero, 0xBB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c60) {
            ctx->pc = 0x194C84u;
            goto label_194c84;
        }
    }
    ctx->pc = 0x194C68u;
label_194c68:
    // 0x194c68: 0xc0833b4  jal         func_20CED0
label_194c6c:
    if (ctx->pc == 0x194C6Cu) {
        ctx->pc = 0x194C70u;
        goto label_194c70;
    }
    ctx->pc = 0x194C68u;
    SET_GPR_U32(ctx, 31, 0x194C70u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194C68u, 0x194C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C70u;
label_194c70:
    // 0x194c70: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194c74:
    // 0x194c74: 0xc0833b4  jal         func_20CED0
label_194c78:
    if (ctx->pc == 0x194C78u) {
        ctx->pc = 0x194C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C74u;
        // 0x194c78: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C7Cu;
        goto label_194c7c;
    }
    ctx->pc = 0x194C74u;
    SET_GPR_U32(ctx, 31, 0x194C7Cu);
    ctx->pc = 0x194C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194C74u;
    // 0x194c78: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194C74u, 0x194C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C7Cu;
label_194c7c:
    // 0x194c7c: 0x0  nop
    ctx->pc = 0x194c7cu;
    // NOP
label_194c80:
    // 0x194c80: 0xd  break       0
    ctx->pc = 0x194c80u;
    runtime->handleBreak(rdram, ctx);
label_194c84:
    // 0x194c84: 0x860f0408  lh          $t7, 0x408($s0)
    ctx->pc = 0x194c84u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1032)));
label_194c88:
    // 0x194c88: 0x5e3000d  bgezl       $t7, . + 4 + (0xD << 2)
label_194c8c:
    if (ctx->pc == 0x194C8Cu) {
        ctx->pc = 0x194C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C88u;
        // 0x194c8c: 0x960e0400  lhu         $t6, 0x400($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C90u;
        goto label_194c90;
    }
    ctx->pc = 0x194C88u;
    {
        const bool branch_taken_0x194c88 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x194c88) {
            ctx->pc = 0x194C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194C88u;
            // 0x194c8c: 0x960e0400  lhu         $t6, 0x400($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194CC0u;
            goto label_194cc0;
        }
    }
    ctx->pc = 0x194C90u;
label_194c90:
    // 0x194c90: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194c94:
    // 0x194c94: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x194c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_194c98:
    // 0x194c98: 0x240600bc  addiu       $a2, $zero, 0xBC
    ctx->pc = 0x194c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
label_194c9c:
    // 0x194c9c: 0x24a5be00  addiu       $a1, $a1, -0x4200
    ctx->pc = 0x194c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950400));
label_194ca0:
    // 0x194ca0: 0xc0833b4  jal         func_20CED0
label_194ca4:
    if (ctx->pc == 0x194CA4u) {
        ctx->pc = 0x194CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CA0u;
        // 0x194ca4: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CA8u;
        goto label_194ca8;
    }
    ctx->pc = 0x194CA0u;
    SET_GPR_U32(ctx, 31, 0x194CA8u);
    ctx->pc = 0x194CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194CA0u;
    // 0x194ca4: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194CA0u, 0x194CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194CA8u;
label_194ca8:
    // 0x194ca8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x194ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_194cac:
    // 0x194cac: 0xc0833b4  jal         func_20CED0
label_194cb0:
    if (ctx->pc == 0x194CB0u) {
        ctx->pc = 0x194CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CACu;
        // 0x194cb0: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CB4u;
        goto label_194cb4;
    }
    ctx->pc = 0x194CACu;
    SET_GPR_U32(ctx, 31, 0x194CB4u);
    ctx->pc = 0x194CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194CACu;
    // 0x194cb0: 0x2484be38  addiu       $a0, $a0, -0x41C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x194CACu, 0x194CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194CB4u;
label_194cb4:
    // 0x194cb4: 0x0  nop
    ctx->pc = 0x194cb4u;
    // NOP
label_194cb8:
    // 0x194cb8: 0xd  break       0
    ctx->pc = 0x194cb8u;
    runtime->handleBreak(rdram, ctx);
label_194cbc:
    // 0x194cbc: 0x960e0400  lhu         $t6, 0x400($s0)
    ctx->pc = 0x194cbcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1024)));
label_194cc0:
    // 0x194cc0: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x194cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_194cc4:
    // 0x194cc4: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
label_194cc8:
    if (ctx->pc == 0x194CC8u) {
        ctx->pc = 0x194CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CC4u;
        // 0x194cc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CCCu;
        goto label_194ccc;
    }
    ctx->pc = 0x194CC4u;
    {
        const bool branch_taken_0x194cc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x194CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CC4u;
        // 0x194cc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194cc4) {
            ctx->pc = 0x194CDCu;
            goto label_194cdc;
        }
    }
    ctx->pc = 0x194CCCu;
label_194ccc:
    // 0x194ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194cd0:
    // 0x194cd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x194cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_194cd4:
    // 0x194cd4: 0xc06533c  jal         func_194CF0
label_194cd8:
    if (ctx->pc == 0x194CD8u) {
        ctx->pc = 0x194CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CD4u;
        // 0x194cd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CDCu;
        goto label_194cdc;
    }
    ctx->pc = 0x194CD4u;
    SET_GPR_U32(ctx, 31, 0x194CDCu);
    ctx->pc = 0x194CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194CD4u;
    // 0x194cd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194CF0u, 0x194CD4u, 0x194CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194CDCu;
label_194cdc:
    // 0x194cdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194cdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_194ce0:
    // 0x194ce0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x194ce0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_194ce4:
    // 0x194ce4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_194ce8:
    // 0x194ce8: 0x3e00008  jr          $ra
label_194cec:
    if (ctx->pc == 0x194CECu) {
        ctx->pc = 0x194CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CE8u;
        // 0x194cec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CF0u;
        goto label_fallthrough_0x194ce8;
    }
    ctx->pc = 0x194CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CE8u;
        // 0x194cec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x194ce8:
    ctx->pc = 0x194CF0u;
}
