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

// Function: sub_00139C98
// Address: 0x139c98 - 0x139d60
void sub_00139C98_0x139c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139C98_0x139c98");
#endif

    switch (ctx->pc) {
        case 0x139c98u: goto label_139c98;
        case 0x139c9cu: goto label_139c9c;
        case 0x139ca0u: goto label_139ca0;
        case 0x139ca4u: goto label_139ca4;
        case 0x139ca8u: goto label_139ca8;
        case 0x139cacu: goto label_139cac;
        case 0x139cb0u: goto label_139cb0;
        case 0x139cb4u: goto label_139cb4;
        case 0x139cb8u: goto label_139cb8;
        case 0x139cbcu: goto label_139cbc;
        case 0x139cc0u: goto label_139cc0;
        case 0x139cc4u: goto label_139cc4;
        case 0x139cc8u: goto label_139cc8;
        case 0x139cccu: goto label_139ccc;
        case 0x139cd0u: goto label_139cd0;
        case 0x139cd4u: goto label_139cd4;
        case 0x139cd8u: goto label_139cd8;
        case 0x139cdcu: goto label_139cdc;
        case 0x139ce0u: goto label_139ce0;
        case 0x139ce4u: goto label_139ce4;
        case 0x139ce8u: goto label_139ce8;
        case 0x139cecu: goto label_139cec;
        case 0x139cf0u: goto label_139cf0;
        case 0x139cf4u: goto label_139cf4;
        case 0x139cf8u: goto label_139cf8;
        case 0x139cfcu: goto label_139cfc;
        case 0x139d00u: goto label_139d00;
        case 0x139d04u: goto label_139d04;
        case 0x139d08u: goto label_139d08;
        case 0x139d0cu: goto label_139d0c;
        case 0x139d10u: goto label_139d10;
        case 0x139d14u: goto label_139d14;
        case 0x139d18u: goto label_139d18;
        case 0x139d1cu: goto label_139d1c;
        case 0x139d20u: goto label_139d20;
        case 0x139d24u: goto label_139d24;
        case 0x139d28u: goto label_139d28;
        case 0x139d2cu: goto label_139d2c;
        case 0x139d30u: goto label_139d30;
        case 0x139d34u: goto label_139d34;
        case 0x139d38u: goto label_139d38;
        case 0x139d3cu: goto label_139d3c;
        case 0x139d40u: goto label_139d40;
        case 0x139d44u: goto label_139d44;
        case 0x139d48u: goto label_139d48;
        case 0x139d4cu: goto label_139d4c;
        case 0x139d50u: goto label_139d50;
        case 0x139d54u: goto label_139d54;
        case 0x139d58u: goto label_139d58;
        case 0x139d5cu: goto label_139d5c;
        default: break;
    }

    ctx->pc = 0x139c98u;

label_139c98:
    // 0x139c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_139c9c:
    // 0x139c9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x139c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_139ca0:
    // 0x139ca0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139ca4:
    // 0x139ca4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x139ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139ca8:
    // 0x139ca8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x139ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_139cac:
    // 0x139cac: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
label_139cb0:
    if (ctx->pc == 0x139CB0u) {
        ctx->pc = 0x139CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CACu;
        // 0x139cb0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CB4u;
        goto label_139cb4;
    }
    ctx->pc = 0x139CACu;
    {
        const bool branch_taken_0x139cac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x139CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CACu;
        // 0x139cb0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139cac) {
            ctx->pc = 0x139D2Cu;
            goto label_139d2c;
        }
    }
    ctx->pc = 0x139CB4u;
label_139cb4:
    // 0x139cb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x139cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139cb8:
    // 0x139cb8: 0x10af0008  beq         $a1, $t7, . + 4 + (0x8 << 2)
label_139cbc:
    if (ctx->pc == 0x139CBCu) {
        ctx->pc = 0x139CC0u;
        goto label_139cc0;
    }
    ctx->pc = 0x139CB8u;
    {
        const bool branch_taken_0x139cb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x139cb8) {
            ctx->pc = 0x139CDCu;
            goto label_139cdc;
        }
    }
    ctx->pc = 0x139CC0u;
label_139cc0:
    // 0x139cc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x139cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_139cc4:
    // 0x139cc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139cc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139cc8:
    // 0x139cc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139cc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139ccc:
    // 0x139ccc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x139cccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139cd0:
    // 0x139cd0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x139cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_139cd4:
    // 0x139cd4: 0x3e00008  jr          $ra
label_139cd8:
    if (ctx->pc == 0x139CD8u) {
        ctx->pc = 0x139CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CD4u;
        // 0x139cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CDCu;
        goto label_139cdc;
    }
    ctx->pc = 0x139CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CD4u;
        // 0x139cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139CDCu;
label_139cdc:
    // 0x139cdc: 0xc04e254  jal         func_138950
label_139ce0:
    if (ctx->pc == 0x139CE0u) {
        ctx->pc = 0x139CE4u;
        goto label_139ce4;
    }
    ctx->pc = 0x139CDCu;
    SET_GPR_U32(ctx, 31, 0x139CE4u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139CDCu, 0x139CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139CE4u;
label_139ce4:
    // 0x139ce4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x139ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_139ce8:
    // 0x139ce8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x139ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139cec:
    // 0x139cec: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x139cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_139cf0:
    // 0x139cf0: 0x40f809  jalr        $v0
label_139cf4:
    if (ctx->pc == 0x139CF4u) {
        ctx->pc = 0x139CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CF0u;
        // 0x139cf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CF8u;
        goto label_139cf8;
    }
    ctx->pc = 0x139CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139CF8u);
        ctx->pc = 0x139CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CF0u;
        // 0x139cf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139CF0u, 0x139CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139CF8u;
label_139cf8:
    // 0x139cf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x139cf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139cfc:
    // 0x139cfc: 0xc04e254  jal         func_138950
label_139d00:
    if (ctx->pc == 0x139D00u) {
        ctx->pc = 0x139D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CFCu;
        // 0x139d00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D04u;
        goto label_139d04;
    }
    ctx->pc = 0x139CFCu;
    SET_GPR_U32(ctx, 31, 0x139D04u);
    ctx->pc = 0x139D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139CFCu;
    // 0x139d00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139CFCu, 0x139D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139D04u;
label_139d04:
    // 0x139d04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139d08:
    // 0x139d08: 0xc04e392  jal         func_138E48
label_139d0c:
    if (ctx->pc == 0x139D0Cu) {
        ctx->pc = 0x139D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D08u;
        // 0x139d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D10u;
        goto label_139d10;
    }
    ctx->pc = 0x139D08u;
    SET_GPR_U32(ctx, 31, 0x139D10u);
    ctx->pc = 0x139D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139D08u;
    // 0x139d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x139D08u, 0x139D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139D10u;
label_139d10:
    // 0x139d10: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x139d10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139d14:
    // 0x139d14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139d18:
    // 0x139d18: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x139d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_139d1c:
    // 0x139d1c: 0x40f809  jalr        $v0
label_139d20:
    if (ctx->pc == 0x139D20u) {
        ctx->pc = 0x139D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D1Cu;
        // 0x139d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D24u;
        goto label_139d24;
    }
    ctx->pc = 0x139D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139D24u);
        ctx->pc = 0x139D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D1Cu;
        // 0x139d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139D1Cu, 0x139D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139D24u;
label_139d24:
    // 0x139d24: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_139d28:
    if (ctx->pc == 0x139D28u) {
        ctx->pc = 0x139D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D24u;
        // 0x139d28: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D2Cu;
        goto label_139d2c;
    }
    ctx->pc = 0x139D24u;
    {
        const bool branch_taken_0x139d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D24u;
        // 0x139d28: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d24) {
            ctx->pc = 0x139CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139cc4;
        }
    }
    ctx->pc = 0x139D2Cu;
label_139d2c:
    // 0x139d2c: 0xc04e254  jal         func_138950
label_139d30:
    if (ctx->pc == 0x139D30u) {
        ctx->pc = 0x139D34u;
        goto label_139d34;
    }
    ctx->pc = 0x139D2Cu;
    SET_GPR_U32(ctx, 31, 0x139D34u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139D2Cu, 0x139D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139D34u;
label_139d34:
    // 0x139d34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139d38:
    // 0x139d38: 0xc04e37c  jal         func_138DF0
label_139d3c:
    if (ctx->pc == 0x139D3Cu) {
        ctx->pc = 0x139D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D38u;
        // 0x139d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D40u;
        goto label_139d40;
    }
    ctx->pc = 0x139D38u;
    SET_GPR_U32(ctx, 31, 0x139D40u);
    ctx->pc = 0x139D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139D38u;
    // 0x139d3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139D38u, 0x139D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139D40u;
label_139d40:
    // 0x139d40: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x139d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139d44:
    // 0x139d44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139d48:
    // 0x139d48: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x139d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_139d4c:
    // 0x139d4c: 0x40f809  jalr        $v0
label_139d50:
    if (ctx->pc == 0x139D50u) {
        ctx->pc = 0x139D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D4Cu;
        // 0x139d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D54u;
        goto label_139d54;
    }
    ctx->pc = 0x139D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139D54u);
        ctx->pc = 0x139D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D4Cu;
        // 0x139d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139D4Cu, 0x139D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139D54u;
label_139d54:
    // 0x139d54: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_139d58:
    if (ctx->pc == 0x139D58u) {
        ctx->pc = 0x139D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D54u;
        // 0x139d58: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D5Cu;
        goto label_139d5c;
    }
    ctx->pc = 0x139D54u;
    {
        const bool branch_taken_0x139d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D54u;
        // 0x139d58: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d54) {
            ctx->pc = 0x139CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139cc8;
        }
    }
    ctx->pc = 0x139D5Cu;
label_139d5c:
    // 0x139d5c: 0x0  nop
    ctx->pc = 0x139d5cu;
    // NOP
    ctx->pc = 0x139d60u;
}
