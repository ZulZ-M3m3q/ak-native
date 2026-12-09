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

// Function: sub_0013BAF8
// Address: 0x13baf8 - 0x13bc60
void sub_0013BAF8_0x13baf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BAF8_0x13baf8");
#endif

    switch (ctx->pc) {
        case 0x13baf8u: goto label_13baf8;
        case 0x13bafcu: goto label_13bafc;
        case 0x13bb00u: goto label_13bb00;
        case 0x13bb04u: goto label_13bb04;
        case 0x13bb08u: goto label_13bb08;
        case 0x13bb0cu: goto label_13bb0c;
        case 0x13bb10u: goto label_13bb10;
        case 0x13bb14u: goto label_13bb14;
        case 0x13bb18u: goto label_13bb18;
        case 0x13bb1cu: goto label_13bb1c;
        case 0x13bb20u: goto label_13bb20;
        case 0x13bb24u: goto label_13bb24;
        case 0x13bb28u: goto label_13bb28;
        case 0x13bb2cu: goto label_13bb2c;
        case 0x13bb30u: goto label_13bb30;
        case 0x13bb34u: goto label_13bb34;
        case 0x13bb38u: goto label_13bb38;
        case 0x13bb3cu: goto label_13bb3c;
        case 0x13bb40u: goto label_13bb40;
        case 0x13bb44u: goto label_13bb44;
        case 0x13bb48u: goto label_13bb48;
        case 0x13bb4cu: goto label_13bb4c;
        case 0x13bb50u: goto label_13bb50;
        case 0x13bb54u: goto label_13bb54;
        case 0x13bb58u: goto label_13bb58;
        case 0x13bb5cu: goto label_13bb5c;
        case 0x13bb60u: goto label_13bb60;
        case 0x13bb64u: goto label_13bb64;
        case 0x13bb68u: goto label_13bb68;
        case 0x13bb6cu: goto label_13bb6c;
        case 0x13bb70u: goto label_13bb70;
        case 0x13bb74u: goto label_13bb74;
        case 0x13bb78u: goto label_13bb78;
        case 0x13bb7cu: goto label_13bb7c;
        case 0x13bb80u: goto label_13bb80;
        case 0x13bb84u: goto label_13bb84;
        case 0x13bb88u: goto label_13bb88;
        case 0x13bb8cu: goto label_13bb8c;
        case 0x13bb90u: goto label_13bb90;
        case 0x13bb94u: goto label_13bb94;
        case 0x13bb98u: goto label_13bb98;
        case 0x13bb9cu: goto label_13bb9c;
        case 0x13bba0u: goto label_13bba0;
        case 0x13bba4u: goto label_13bba4;
        case 0x13bba8u: goto label_13bba8;
        case 0x13bbacu: goto label_13bbac;
        case 0x13bbb0u: goto label_13bbb0;
        case 0x13bbb4u: goto label_13bbb4;
        case 0x13bbb8u: goto label_13bbb8;
        case 0x13bbbcu: goto label_13bbbc;
        case 0x13bbc0u: goto label_13bbc0;
        case 0x13bbc4u: goto label_13bbc4;
        case 0x13bbc8u: goto label_13bbc8;
        case 0x13bbccu: goto label_13bbcc;
        case 0x13bbd0u: goto label_13bbd0;
        case 0x13bbd4u: goto label_13bbd4;
        case 0x13bbd8u: goto label_13bbd8;
        case 0x13bbdcu: goto label_13bbdc;
        case 0x13bbe0u: goto label_13bbe0;
        case 0x13bbe4u: goto label_13bbe4;
        case 0x13bbe8u: goto label_13bbe8;
        case 0x13bbecu: goto label_13bbec;
        case 0x13bbf0u: goto label_13bbf0;
        case 0x13bbf4u: goto label_13bbf4;
        case 0x13bbf8u: goto label_13bbf8;
        case 0x13bbfcu: goto label_13bbfc;
        case 0x13bc00u: goto label_13bc00;
        case 0x13bc04u: goto label_13bc04;
        case 0x13bc08u: goto label_13bc08;
        case 0x13bc0cu: goto label_13bc0c;
        case 0x13bc10u: goto label_13bc10;
        case 0x13bc14u: goto label_13bc14;
        case 0x13bc18u: goto label_13bc18;
        case 0x13bc1cu: goto label_13bc1c;
        case 0x13bc20u: goto label_13bc20;
        case 0x13bc24u: goto label_13bc24;
        case 0x13bc28u: goto label_13bc28;
        case 0x13bc2cu: goto label_13bc2c;
        case 0x13bc30u: goto label_13bc30;
        case 0x13bc34u: goto label_13bc34;
        case 0x13bc38u: goto label_13bc38;
        case 0x13bc3cu: goto label_13bc3c;
        case 0x13bc40u: goto label_13bc40;
        case 0x13bc44u: goto label_13bc44;
        case 0x13bc48u: goto label_13bc48;
        case 0x13bc4cu: goto label_13bc4c;
        case 0x13bc50u: goto label_13bc50;
        case 0x13bc54u: goto label_13bc54;
        case 0x13bc58u: goto label_13bc58;
        case 0x13bc5cu: goto label_13bc5c;
        default: break;
    }

    ctx->pc = 0x13baf8u;

label_13baf8:
    // 0x13baf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13baf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13bafc:
    // 0x13bafc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13bb00:
    // 0x13bb00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13bb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13bb04:
    // 0x13bb04: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13bb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13bb08:
    // 0x13bb08: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13bb08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13bb0c:
    // 0x13bb0c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13bb0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_13bb10:
    // 0x13bb10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13bb10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13bb14:
    // 0x13bb14: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13bb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_13bb18:
    // 0x13bb18: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x13bb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_13bb1c:
    // 0x13bb1c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13bb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_13bb20:
    // 0x13bb20: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x13bb20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_13bb24:
    // 0x13bb24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13bb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_13bb28:
    // 0x13bb28: 0xc04e37c  jal         func_138DF0
label_13bb2c:
    if (ctx->pc == 0x13BB2Cu) {
        ctx->pc = 0x13BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB28u;
        // 0x13bb2c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BB30u;
        goto label_13bb30;
    }
    ctx->pc = 0x13BB28u;
    SET_GPR_U32(ctx, 31, 0x13BB30u);
    ctx->pc = 0x13BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB28u;
    // 0x13bb2c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13BB28u, 0x13BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB30u;
label_13bb30:
    // 0x13bb30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13bb30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bb34:
    // 0x13bb34: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
label_13bb38:
    if (ctx->pc == 0x13BB38u) {
        ctx->pc = 0x13BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB34u;
        // 0x13bb38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BB3Cu;
        goto label_13bb3c;
    }
    ctx->pc = 0x13BB34u;
    {
        const bool branch_taken_0x13bb34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB34u;
        // 0x13bb38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb34) {
            ctx->pc = 0x13BC0Cu;
            goto label_13bc0c;
        }
    }
    ctx->pc = 0x13BB3Cu;
label_13bb3c:
    // 0x13bb3c: 0xc04e2e0  jal         func_138B80
label_13bb40:
    if (ctx->pc == 0x13BB40u) {
        ctx->pc = 0x13BB44u;
        goto label_13bb44;
    }
    ctx->pc = 0x13BB3Cu;
    SET_GPR_U32(ctx, 31, 0x13BB44u);
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13BB3Cu, 0x13BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB44u;
label_13bb44:
    // 0x13bb44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_13bb48:
    if (ctx->pc == 0x13BB48u) {
        ctx->pc = 0x13BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB44u;
        // 0x13bb48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BB4Cu;
        goto label_13bb4c;
    }
    ctx->pc = 0x13BB44u;
    {
        const bool branch_taken_0x13bb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB44u;
        // 0x13bb48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb44) {
            ctx->pc = 0x13BB58u;
            goto label_13bb58;
        }
    }
    ctx->pc = 0x13BB4Cu;
label_13bb4c:
    // 0x13bb4c: 0x922f0014  lbu         $t7, 0x14($s1)
    ctx->pc = 0x13bb4cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
label_13bb50:
    // 0x13bb50: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x13bb50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_13bb54:
    // 0x13bb54: 0xfa00b  movn        $s4, $zero, $t7
    ctx->pc = 0x13bb54u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_13bb58:
    // 0x13bb58: 0xc04e2e0  jal         func_138B80
label_13bb5c:
    if (ctx->pc == 0x13BB5Cu) {
        ctx->pc = 0x13BB60u;
        goto label_13bb60;
    }
    ctx->pc = 0x13BB58u;
    SET_GPR_U32(ctx, 31, 0x13BB60u);
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13BB58u, 0x13BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB60u;
label_13bb60:
    // 0x13bb60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_13bb64:
    if (ctx->pc == 0x13BB64u) {
        ctx->pc = 0x13BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB60u;
        // 0x13bb64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BB68u;
        goto label_13bb68;
    }
    ctx->pc = 0x13BB60u;
    {
        const bool branch_taken_0x13bb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB60u;
        // 0x13bb64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb60) {
            ctx->pc = 0x13BB74u;
            goto label_13bb74;
        }
    }
    ctx->pc = 0x13BB68u;
label_13bb68:
    // 0x13bb68: 0x922e0014  lbu         $t6, 0x14($s1)
    ctx->pc = 0x13bb68u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
label_13bb6c:
    // 0x13bb6c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13bb6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13bb70:
    // 0x13bb70: 0x1eea00b  movn        $s4, $t7, $t6
    ctx->pc = 0x13bb70u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
label_13bb74:
    // 0x13bb74: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x13bb74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13bb78:
    // 0x13bb78: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13bb7c:
    // 0x13bb7c: 0x40f809  jalr        $v0
label_13bb80:
    if (ctx->pc == 0x13BB80u) {
        ctx->pc = 0x13BB84u;
        goto label_13bb84;
    }
    ctx->pc = 0x13BB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13BB84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BB7Cu, 0x13BB84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13BB84u;
label_13bb84:
    // 0x13bb84: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x13bb84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13bb88:
    // 0x13bb88: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x13bb88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13bb8c:
    // 0x13bb8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13bb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13bb90:
    // 0x13bb90: 0xc04ee8c  jal         func_13BA30
label_13bb94:
    if (ctx->pc == 0x13BB94u) {
        ctx->pc = 0x13BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB90u;
        // 0x13bb94: 0x1e2a00a  movz        $s4, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BB98u;
        goto label_13bb98;
    }
    ctx->pc = 0x13BB90u;
    SET_GPR_U32(ctx, 31, 0x13BB98u);
    ctx->pc = 0x13BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB90u;
    // 0x13bb94: 0x1e2a00a  movz        $s4, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BA30u, 0x13BB90u, 0x13BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB98u;
label_13bb98:
    // 0x13bb98: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_13bb9c:
    if (ctx->pc == 0x13BB9Cu) {
        ctx->pc = 0x13BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB98u;
        // 0x13bb9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BBA0u;
        goto label_13bba0;
    }
    ctx->pc = 0x13BB98u;
    {
        const bool branch_taken_0x13bb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BB98u;
        // 0x13bb9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bb98) {
            ctx->pc = 0x13BBE4u;
            goto label_13bbe4;
        }
    }
    ctx->pc = 0x13BBA0u;
label_13bba0:
    // 0x13bba0: 0xc04e254  jal         func_138950
label_13bba4:
    if (ctx->pc == 0x13BBA4u) {
        ctx->pc = 0x13BBA8u;
        goto label_13bba8;
    }
    ctx->pc = 0x13BBA0u;
    SET_GPR_U32(ctx, 31, 0x13BBA8u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13BBA0u, 0x13BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BBA8u;
label_13bba8:
    // 0x13bba8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13bba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13bbac:
    // 0x13bbac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bbb0:
    // 0x13bbb0: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x13bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_13bbb4:
    // 0x13bbb4: 0x40f809  jalr        $v0
label_13bbb8:
    if (ctx->pc == 0x13BBB8u) {
        ctx->pc = 0x13BBBCu;
        goto label_13bbbc;
    }
    ctx->pc = 0x13BBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13BBBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BBB4u, 0x13BBBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13BBBCu;
label_13bbbc:
    // 0x13bbbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13bbbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bbc0:
    // 0x13bbc0: 0xc04e254  jal         func_138950
label_13bbc4:
    if (ctx->pc == 0x13BBC4u) {
        ctx->pc = 0x13BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBC0u;
        // 0x13bbc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BBC8u;
        goto label_13bbc8;
    }
    ctx->pc = 0x13BBC0u;
    SET_GPR_U32(ctx, 31, 0x13BBC8u);
    ctx->pc = 0x13BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BBC0u;
    // 0x13bbc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13BBC0u, 0x13BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BBC8u;
label_13bbc8:
    // 0x13bbc8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13bbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13bbcc:
    // 0x13bbcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bbd0:
    // 0x13bbd0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13bbd4:
    // 0x13bbd4: 0x40f809  jalr        $v0
label_13bbd8:
    if (ctx->pc == 0x13BBD8u) {
        ctx->pc = 0x13BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBD4u;
        // 0x13bbd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BBDCu;
        goto label_13bbdc;
    }
    ctx->pc = 0x13BBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13BBDCu);
        ctx->pc = 0x13BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBD4u;
        // 0x13bbd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BBD4u, 0x13BBDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13BBDCu;
label_13bbdc:
    // 0x13bbdc: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x13bbdcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_13bbe0:
    // 0x13bbe0: 0x108042  srl         $s0, $s0, 1
    ctx->pc = 0x13bbe0u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
label_13bbe4:
    // 0x13bbe4: 0xc04e254  jal         func_138950
label_13bbe8:
    if (ctx->pc == 0x13BBE8u) {
        ctx->pc = 0x13BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBE4u;
        // 0x13bbe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BBECu;
        goto label_13bbec;
    }
    ctx->pc = 0x13BBE4u;
    SET_GPR_U32(ctx, 31, 0x13BBECu);
    ctx->pc = 0x13BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BBE4u;
    // 0x13bbe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13BBE4u, 0x13BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BBECu;
label_13bbec:
    // 0x13bbec: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x13bbecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13bbf0:
    // 0x13bbf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bbf4:
    // 0x13bbf4: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x13bbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13bbf8:
    // 0x13bbf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13bbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13bbfc:
    // 0x13bbfc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13bbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13bc00:
    // 0x13bc00: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x13bc00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_13bc04:
    // 0x13bc04: 0x1e0f809  jalr        $t7
label_13bc08:
    if (ctx->pc == 0x13BC08u) {
        ctx->pc = 0x13BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC04u;
        // 0x13bc08: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BC0Cu;
        goto label_13bc0c;
    }
    ctx->pc = 0x13BC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13BC0Cu);
        ctx->pc = 0x13BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC04u;
        // 0x13bc08: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BC04u, 0x13BC0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13BC0Cu;
label_13bc0c:
    // 0x13bc0c: 0xc04e254  jal         func_138950
label_13bc10:
    if (ctx->pc == 0x13BC10u) {
        ctx->pc = 0x13BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC0Cu;
        // 0x13bc10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BC14u;
        goto label_13bc14;
    }
    ctx->pc = 0x13BC0Cu;
    SET_GPR_U32(ctx, 31, 0x13BC14u);
    ctx->pc = 0x13BC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BC0Cu;
    // 0x13bc10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13BC0Cu, 0x13BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BC14u;
label_13bc14:
    // 0x13bc14: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13bc14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13bc18:
    // 0x13bc18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13bc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13bc1c:
    // 0x13bc1c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x13bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_13bc20:
    // 0x13bc20: 0x40f809  jalr        $v0
label_13bc24:
    if (ctx->pc == 0x13BC24u) {
        ctx->pc = 0x13BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC20u;
        // 0x13bc24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BC28u;
        goto label_13bc28;
    }
    ctx->pc = 0x13BC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13BC28u);
        ctx->pc = 0x13BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC20u;
        // 0x13bc24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BC20u, 0x13BC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13BC28u;
label_13bc28:
    // 0x13bc28: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13bc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13bc2c:
    // 0x13bc2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bc2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13bc30:
    // 0x13bc30: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x13bc30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_13bc34:
    // 0x13bc34: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13bc34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13bc38:
    // 0x13bc38: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x13bc38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_13bc3c:
    // 0x13bc3c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13bc3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13bc40:
    // 0x13bc40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13bc40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13bc44:
    // 0x13bc44: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13bc44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13bc48:
    // 0x13bc48: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13bc48u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_13bc4c:
    // 0x13bc4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13bc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13bc50:
    // 0x13bc50: 0x3e00008  jr          $ra
label_13bc54:
    if (ctx->pc == 0x13BC54u) {
        ctx->pc = 0x13BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC50u;
        // 0x13bc54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13BC58u;
        goto label_13bc58;
    }
    ctx->pc = 0x13BC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC50u;
        // 0x13bc54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BC58u;
label_13bc58:
    // 0x13bc58: 0x3e00008  jr          $ra
label_13bc5c:
    if (ctx->pc == 0x13BC5Cu) {
        ctx->pc = 0x13BC60u;
        goto label_fallthrough_0x13bc58;
    }
    ctx->pc = 0x13BC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13bc58:
    ctx->pc = 0x13BC60u;
}
