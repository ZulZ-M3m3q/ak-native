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

// Function: sub_00139078
// Address: 0x139078 - 0x139180
void sub_00139078_0x139078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139078_0x139078");
#endif

    switch (ctx->pc) {
        case 0x139078u: goto label_139078;
        case 0x13907cu: goto label_13907c;
        case 0x139080u: goto label_139080;
        case 0x139084u: goto label_139084;
        case 0x139088u: goto label_139088;
        case 0x13908cu: goto label_13908c;
        case 0x139090u: goto label_139090;
        case 0x139094u: goto label_139094;
        case 0x139098u: goto label_139098;
        case 0x13909cu: goto label_13909c;
        case 0x1390a0u: goto label_1390a0;
        case 0x1390a4u: goto label_1390a4;
        case 0x1390a8u: goto label_1390a8;
        case 0x1390acu: goto label_1390ac;
        case 0x1390b0u: goto label_1390b0;
        case 0x1390b4u: goto label_1390b4;
        case 0x1390b8u: goto label_1390b8;
        case 0x1390bcu: goto label_1390bc;
        case 0x1390c0u: goto label_1390c0;
        case 0x1390c4u: goto label_1390c4;
        case 0x1390c8u: goto label_1390c8;
        case 0x1390ccu: goto label_1390cc;
        case 0x1390d0u: goto label_1390d0;
        case 0x1390d4u: goto label_1390d4;
        case 0x1390d8u: goto label_1390d8;
        case 0x1390dcu: goto label_1390dc;
        case 0x1390e0u: goto label_1390e0;
        case 0x1390e4u: goto label_1390e4;
        case 0x1390e8u: goto label_1390e8;
        case 0x1390ecu: goto label_1390ec;
        case 0x1390f0u: goto label_1390f0;
        case 0x1390f4u: goto label_1390f4;
        case 0x1390f8u: goto label_1390f8;
        case 0x1390fcu: goto label_1390fc;
        case 0x139100u: goto label_139100;
        case 0x139104u: goto label_139104;
        case 0x139108u: goto label_139108;
        case 0x13910cu: goto label_13910c;
        case 0x139110u: goto label_139110;
        case 0x139114u: goto label_139114;
        case 0x139118u: goto label_139118;
        case 0x13911cu: goto label_13911c;
        case 0x139120u: goto label_139120;
        case 0x139124u: goto label_139124;
        case 0x139128u: goto label_139128;
        case 0x13912cu: goto label_13912c;
        case 0x139130u: goto label_139130;
        case 0x139134u: goto label_139134;
        case 0x139138u: goto label_139138;
        case 0x13913cu: goto label_13913c;
        case 0x139140u: goto label_139140;
        case 0x139144u: goto label_139144;
        case 0x139148u: goto label_139148;
        case 0x13914cu: goto label_13914c;
        case 0x139150u: goto label_139150;
        case 0x139154u: goto label_139154;
        case 0x139158u: goto label_139158;
        case 0x13915cu: goto label_13915c;
        case 0x139160u: goto label_139160;
        case 0x139164u: goto label_139164;
        case 0x139168u: goto label_139168;
        case 0x13916cu: goto label_13916c;
        case 0x139170u: goto label_139170;
        case 0x139174u: goto label_139174;
        case 0x139178u: goto label_139178;
        case 0x13917cu: goto label_13917c;
        default: break;
    }

    ctx->pc = 0x139078u;

label_139078:
    // 0x139078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x139078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_13907c:
    // 0x13907c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13907cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_139080:
    // 0x139080: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x139080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_139084:
    // 0x139084: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x139084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_139088:
    // 0x139088: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x139088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13908c:
    // 0x13908c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13908cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139090:
    // 0x139090: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x139090u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_139094:
    // 0x139094: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x139094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139098:
    // 0x139098: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x139098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_13909c:
    // 0x13909c: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
label_1390a0:
    if (ctx->pc == 0x1390A0u) {
        ctx->pc = 0x1390A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13909Cu;
        // 0x1390a0: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1390A4u;
        goto label_1390a4;
    }
    ctx->pc = 0x13909Cu;
    {
        const bool branch_taken_0x13909c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1390A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13909Cu;
        // 0x1390a0: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13909c) {
            ctx->pc = 0x1390FCu;
            goto label_1390fc;
        }
    }
    ctx->pc = 0x1390A4u;
label_1390a4:
    // 0x1390a4: 0xc04e2e0  jal         func_138B80
label_1390a8:
    if (ctx->pc == 0x1390A8u) {
        ctx->pc = 0x1390A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390A4u;
        // 0x1390a8: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1390ACu;
        goto label_1390ac;
    }
    ctx->pc = 0x1390A4u;
    SET_GPR_U32(ctx, 31, 0x1390ACu);
    ctx->pc = 0x1390A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1390A4u;
    // 0x1390a8: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x1390A4u, 0x1390ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1390ACu;
label_1390ac:
    // 0x1390ac: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1390acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1390b0:
    // 0x1390b0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1390b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1390b4:
    // 0x1390b4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x1390b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1390b8:
    // 0x1390b8: 0x40f809  jalr        $v0
label_1390bc:
    if (ctx->pc == 0x1390BCu) {
        ctx->pc = 0x1390BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390B8u;
        // 0x1390bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1390C0u;
        goto label_1390c0;
    }
    ctx->pc = 0x1390B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1390C0u);
        ctx->pc = 0x1390BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390B8u;
        // 0x1390bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1390B8u, 0x1390C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1390C0u;
label_1390c0:
    // 0x1390c0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1390c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1390c4:
    // 0x1390c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1390c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1390c8:
    // 0x1390c8: 0xc04e254  jal         func_138950
label_1390cc:
    if (ctx->pc == 0x1390CCu) {
        ctx->pc = 0x1390CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390C8u;
        // 0x1390cc: 0x1e2800a  movz        $s0, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1390D0u;
        goto label_1390d0;
    }
    ctx->pc = 0x1390C8u;
    SET_GPR_U32(ctx, 31, 0x1390D0u);
    ctx->pc = 0x1390CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1390C8u;
    // 0x1390cc: 0x1e2800a  movz        $s0, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1390C8u, 0x1390D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1390D0u;
label_1390d0:
    // 0x1390d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1390d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1390d4:
    // 0x1390d4: 0xc04e37c  jal         func_138DF0
label_1390d8:
    if (ctx->pc == 0x1390D8u) {
        ctx->pc = 0x1390D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390D4u;
        // 0x1390d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1390DCu;
        goto label_1390dc;
    }
    ctx->pc = 0x1390D4u;
    SET_GPR_U32(ctx, 31, 0x1390DCu);
    ctx->pc = 0x1390D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1390D4u;
    // 0x1390d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1390D4u, 0x1390DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1390DCu;
label_1390dc:
    // 0x1390dc: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1390dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1390e0:
    // 0x1390e0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1390e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1390e4:
    // 0x1390e4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1390e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1390e8:
    // 0x1390e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1390e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1390ec:
    // 0x1390ec: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1390ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1390f0:
    // 0x1390f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1390f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1390f4:
    // 0x1390f4: 0x1e0f809  jalr        $t7
label_1390f8:
    if (ctx->pc == 0x1390F8u) {
        ctx->pc = 0x1390F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390F4u;
        // 0x1390f8: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1390FCu;
        goto label_1390fc;
    }
    ctx->pc = 0x1390F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1390FCu);
        ctx->pc = 0x1390F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390F4u;
        // 0x1390f8: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1390F4u, 0x1390FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1390FCu;
label_1390fc:
    // 0x1390fc: 0xc04e254  jal         func_138950
label_139100:
    if (ctx->pc == 0x139100u) {
        ctx->pc = 0x139100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390FCu;
        // 0x139100: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139104u;
        goto label_139104;
    }
    ctx->pc = 0x1390FCu;
    SET_GPR_U32(ctx, 31, 0x139104u);
    ctx->pc = 0x139100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1390FCu;
    // 0x139100: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1390FCu, 0x139104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139104u;
label_139104:
    // 0x139104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139108:
    // 0x139108: 0xc04e37c  jal         func_138DF0
label_13910c:
    if (ctx->pc == 0x13910Cu) {
        ctx->pc = 0x13910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139108u;
        // 0x13910c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139110u;
        goto label_139110;
    }
    ctx->pc = 0x139108u;
    SET_GPR_U32(ctx, 31, 0x139110u);
    ctx->pc = 0x13910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139108u;
    // 0x13910c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139108u, 0x139110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139110u;
label_139110:
    // 0x139110: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x139110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139114:
    // 0x139114: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139118:
    // 0x139118: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x139118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_13911c:
    // 0x13911c: 0x40f809  jalr        $v0
label_139120:
    if (ctx->pc == 0x139120u) {
        ctx->pc = 0x139120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13911Cu;
        // 0x139120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139124u;
        goto label_139124;
    }
    ctx->pc = 0x13911Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139124u);
        ctx->pc = 0x139120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13911Cu;
        // 0x139120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13911Cu, 0x139124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139124u;
label_139124:
    // 0x139124: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x139124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_139128:
    // 0x139128: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13912c:
    // 0x13912c: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x13912cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_139130:
    // 0x139130: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139130u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139134:
    // 0x139134: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x139134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_139138:
    // 0x139138: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x139138u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13913c:
    // 0x13913c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13913cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_139140:
    // 0x139140: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x139140u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_139144:
    // 0x139144: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x139144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_139148:
    // 0x139148: 0x3e00008  jr          $ra
label_13914c:
    if (ctx->pc == 0x13914Cu) {
        ctx->pc = 0x13914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139148u;
        // 0x13914c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139150u;
        goto label_139150;
    }
    ctx->pc = 0x139148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139148u;
        // 0x13914c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139150u;
label_139150:
    // 0x139150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_139154:
    // 0x139154: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139158:
    // 0x139158: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13915c:
    // 0x13915c: 0xc04e1e6  jal         func_138798
label_139160:
    if (ctx->pc == 0x139160u) {
        ctx->pc = 0x139160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13915Cu;
        // 0x139160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139164u;
        goto label_139164;
    }
    ctx->pc = 0x13915Cu;
    SET_GPR_U32(ctx, 31, 0x139164u);
    ctx->pc = 0x139160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13915Cu;
    // 0x139160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13915Cu, 0x139164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139164u;
label_139164:
    // 0x139164: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139164u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_139168:
    // 0x139168: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x139168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13916c:
    // 0x13916c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x13916cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
label_139170:
    // 0x139170: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x139170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_139174:
    // 0x139174: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139174u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139178:
    // 0x139178: 0x3e00008  jr          $ra
label_13917c:
    if (ctx->pc == 0x13917Cu) {
        ctx->pc = 0x13917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139178u;
        // 0x13917c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139180u;
        goto label_fallthrough_0x139178;
    }
    ctx->pc = 0x139178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139178u;
        // 0x13917c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x139178:
    ctx->pc = 0x139180u;
}
