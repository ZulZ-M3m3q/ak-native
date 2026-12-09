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

// Function: sub_00191228
// Address: 0x191228 - 0x191310
void sub_00191228_0x191228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191228_0x191228");
#endif

    switch (ctx->pc) {
        case 0x191228u: goto label_191228;
        case 0x19122cu: goto label_19122c;
        case 0x191230u: goto label_191230;
        case 0x191234u: goto label_191234;
        case 0x191238u: goto label_191238;
        case 0x19123cu: goto label_19123c;
        case 0x191240u: goto label_191240;
        case 0x191244u: goto label_191244;
        case 0x191248u: goto label_191248;
        case 0x19124cu: goto label_19124c;
        case 0x191250u: goto label_191250;
        case 0x191254u: goto label_191254;
        case 0x191258u: goto label_191258;
        case 0x19125cu: goto label_19125c;
        case 0x191260u: goto label_191260;
        case 0x191264u: goto label_191264;
        case 0x191268u: goto label_191268;
        case 0x19126cu: goto label_19126c;
        case 0x191270u: goto label_191270;
        case 0x191274u: goto label_191274;
        case 0x191278u: goto label_191278;
        case 0x19127cu: goto label_19127c;
        case 0x191280u: goto label_191280;
        case 0x191284u: goto label_191284;
        case 0x191288u: goto label_191288;
        case 0x19128cu: goto label_19128c;
        case 0x191290u: goto label_191290;
        case 0x191294u: goto label_191294;
        case 0x191298u: goto label_191298;
        case 0x19129cu: goto label_19129c;
        case 0x1912a0u: goto label_1912a0;
        case 0x1912a4u: goto label_1912a4;
        case 0x1912a8u: goto label_1912a8;
        case 0x1912acu: goto label_1912ac;
        case 0x1912b0u: goto label_1912b0;
        case 0x1912b4u: goto label_1912b4;
        case 0x1912b8u: goto label_1912b8;
        case 0x1912bcu: goto label_1912bc;
        case 0x1912c0u: goto label_1912c0;
        case 0x1912c4u: goto label_1912c4;
        case 0x1912c8u: goto label_1912c8;
        case 0x1912ccu: goto label_1912cc;
        case 0x1912d0u: goto label_1912d0;
        case 0x1912d4u: goto label_1912d4;
        case 0x1912d8u: goto label_1912d8;
        case 0x1912dcu: goto label_1912dc;
        case 0x1912e0u: goto label_1912e0;
        case 0x1912e4u: goto label_1912e4;
        case 0x1912e8u: goto label_1912e8;
        case 0x1912ecu: goto label_1912ec;
        case 0x1912f0u: goto label_1912f0;
        case 0x1912f4u: goto label_1912f4;
        case 0x1912f8u: goto label_1912f8;
        case 0x1912fcu: goto label_1912fc;
        case 0x191300u: goto label_191300;
        case 0x191304u: goto label_191304;
        case 0x191308u: goto label_191308;
        case 0x19130cu: goto label_19130c;
        default: break;
    }

    ctx->pc = 0x191228u;

label_191228:
    // 0x191228: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x191228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_19122c:
    // 0x19122c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x19122cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_191230:
    // 0x191230: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x191230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_191234:
    // 0x191234: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x191234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_191238:
    // 0x191238: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x191238u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_19123c:
    // 0x19123c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x19123cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_191240:
    // 0x191240: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x191240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_191244:
    // 0x191244: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x191244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_191248:
    // 0x191248: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x191248u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_19124c:
    // 0x19124c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x19124cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_191250:
    // 0x191250: 0x8c920018  lw          $s2, 0x18($a0)
    ctx->pc = 0x191250u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_191254:
    // 0x191254: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x191254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_191258:
    // 0x191258: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x191258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
label_19125c:
    // 0x19125c: 0x8c850244  lw          $a1, 0x244($a0)
    ctx->pc = 0x19125cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 580)));
label_191260:
    // 0x191260: 0x2e460001  sltiu       $a2, $s2, 0x1
    ctx->pc = 0x191260u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_191264:
    // 0x191264: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x191264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
label_191268:
    // 0x191268: 0xc064626  jal         func_191898
label_19126c:
    if (ctx->pc == 0x19126Cu) {
        ctx->pc = 0x19126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191268u;
        // 0x19126c: 0x8e04b80c  lw          $a0, -0x47F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294948876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191270u;
        goto label_191270;
    }
    ctx->pc = 0x191268u;
    SET_GPR_U32(ctx, 31, 0x191270u);
    ctx->pc = 0x19126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191268u;
    // 0x19126c: 0x8e04b80c  lw          $a0, -0x47F4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294948876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191898u, 0x191268u, 0x191270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191270u;
label_191270:
    // 0x191270: 0x8e04b80c  lw          $a0, -0x47F4($s0)
    ctx->pc = 0x191270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294948876)));
label_191274:
    // 0x191274: 0x8e250244  lw          $a1, 0x244($s1)
    ctx->pc = 0x191274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 580)));
label_191278:
    // 0x191278: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x191278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19127c:
    // 0x19127c: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x19127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_191280:
    // 0x191280: 0x40f809  jalr        $v0
label_191284:
    if (ctx->pc == 0x191284u) {
        ctx->pc = 0x191284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191280u;
        // 0x191284: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191288u;
        goto label_191288;
    }
    ctx->pc = 0x191280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191288u);
        ctx->pc = 0x191284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191280u;
        // 0x191284: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191280u, 0x191288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191288u;
label_191288:
    // 0x191288: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_19128c:
    if (ctx->pc == 0x19128Cu) {
        ctx->pc = 0x191290u;
        goto label_191290;
    }
    ctx->pc = 0x191288u;
    {
        const bool branch_taken_0x191288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191288) {
            ctx->pc = 0x1912BCu;
            goto label_1912bc;
        }
    }
    ctx->pc = 0x191290u;
label_191290:
    // 0x191290: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x191290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_191294:
    // 0x191294: 0xc082928  jal         func_20A4A0
label_191298:
    if (ctx->pc == 0x191298u) {
        ctx->pc = 0x191298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191294u;
        // 0x191298: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19129Cu;
        goto label_19129c;
    }
    ctx->pc = 0x191294u;
    SET_GPR_U32(ctx, 31, 0x19129Cu);
    ctx->pc = 0x191298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191294u;
    // 0x191298: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4A0u, 0x191294u, 0x19129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19129Cu;
label_19129c:
    // 0x19129c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x19129cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1912a0:
    // 0x1912a0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_1912a4:
    if (ctx->pc == 0x1912A4u) {
        ctx->pc = 0x1912A8u;
        goto label_1912a8;
    }
    ctx->pc = 0x1912A0u;
    {
        const bool branch_taken_0x1912a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1912a0) {
            ctx->pc = 0x1912B0u;
            goto label_1912b0;
        }
    }
    ctx->pc = 0x1912A8u;
label_1912a8:
    // 0x1912a8: 0xc082914  jal         func_20A450
label_1912ac:
    if (ctx->pc == 0x1912ACu) {
        ctx->pc = 0x1912ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912A8u;
        // 0x1912ac: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1912B0u;
        goto label_1912b0;
    }
    ctx->pc = 0x1912A8u;
    SET_GPR_U32(ctx, 31, 0x1912B0u);
    ctx->pc = 0x1912ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1912A8u;
    // 0x1912ac: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x1912A8u, 0x1912B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1912B0u;
label_1912b0:
    // 0x1912b0: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
label_1912b4:
    if (ctx->pc == 0x1912B4u) {
        ctx->pc = 0x1912B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912B0u;
        // 0x1912b4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1912B8u;
        goto label_1912b8;
    }
    ctx->pc = 0x1912B0u;
    {
        const bool branch_taken_0x1912b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912B0u;
        // 0x1912b4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912b0) {
            ctx->pc = 0x1912BCu;
            goto label_1912bc;
        }
    }
    ctx->pc = 0x1912B8u;
label_1912b8:
    // 0x1912b8: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x1912b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
label_1912bc:
    // 0x1912bc: 0xc06be5e  jal         func_1AF978
label_1912c0:
    if (ctx->pc == 0x1912C0u) {
        ctx->pc = 0x1912C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912BCu;
        // 0x1912c0: 0x263101ac  addiu       $s1, $s1, 0x1AC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 428));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1912C4u;
        goto label_1912c4;
    }
    ctx->pc = 0x1912BCu;
    SET_GPR_U32(ctx, 31, 0x1912C4u);
    ctx->pc = 0x1912C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1912BCu;
    // 0x1912c0: 0x263101ac  addiu       $s1, $s1, 0x1AC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF978u, 0x1912BCu, 0x1912C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1912C4u;
label_1912c4:
    // 0x1912c4: 0x8e2f0080  lw          $t7, 0x80($s1)
    ctx->pc = 0x1912c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_1912c8:
    // 0x1912c8: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1912c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1912cc:
    // 0x1912cc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1912d0:
    if (ctx->pc == 0x1912D0u) {
        ctx->pc = 0x1912D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912CCu;
        // 0x1912d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1912D4u;
        goto label_1912d4;
    }
    ctx->pc = 0x1912CCu;
    {
        const bool branch_taken_0x1912cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912CCu;
        // 0x1912d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912cc) {
            ctx->pc = 0x1912F4u;
            goto label_1912f4;
        }
    }
    ctx->pc = 0x1912D4u;
label_1912d4:
    // 0x1912d4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1912d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1912d8:
    // 0x1912d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1912d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1912dc:
    // 0x1912dc: 0x1e0f809  jalr        $t7
label_1912e0:
    if (ctx->pc == 0x1912E0u) {
        ctx->pc = 0x1912E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912DCu;
        // 0x1912e0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1912E4u;
        goto label_1912e4;
    }
    ctx->pc = 0x1912DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1912E4u);
        ctx->pc = 0x1912E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912DCu;
        // 0x1912e0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1912DCu, 0x1912E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1912E4u;
label_1912e4:
    // 0x1912e4: 0x8e2f0080  lw          $t7, 0x80($s1)
    ctx->pc = 0x1912e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_1912e8:
    // 0x1912e8: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x1912e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1912ec:
    // 0x1912ec: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1912f0:
    if (ctx->pc == 0x1912F0u) {
        ctx->pc = 0x1912F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912ECu;
        // 0x1912f0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1912F4u;
        goto label_1912f4;
    }
    ctx->pc = 0x1912ECu;
    {
        const bool branch_taken_0x1912ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1912F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912ECu;
        // 0x1912f0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912ec) {
            ctx->pc = 0x1912D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1912d4;
        }
    }
    ctx->pc = 0x1912F4u;
label_1912f4:
    // 0x1912f4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1912f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1912f8:
    // 0x1912f8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1912f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1912fc:
    // 0x1912fc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1912fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_191300:
    // 0x191300: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x191300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_191304:
    // 0x191304: 0x3e00008  jr          $ra
label_191308:
    if (ctx->pc == 0x191308u) {
        ctx->pc = 0x191308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191304u;
        // 0x191308: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19130Cu;
        goto label_19130c;
    }
    ctx->pc = 0x191304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191304u;
        // 0x191308: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19130Cu;
label_19130c:
    // 0x19130c: 0x0  nop
    ctx->pc = 0x19130cu;
    // NOP
    ctx->pc = 0x191310u;
}
