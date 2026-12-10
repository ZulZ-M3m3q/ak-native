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

// Function: sub_0024E790
// Address: 0x24e790 - 0x24e9b0
void sub_0024E790_0x24e790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E790_0x24e790");
#endif

    switch (ctx->pc) {
        case 0x24e7e0u: goto label_24e7e0;
        case 0x24e7ecu: goto label_24e7ec;
        case 0x24e7f8u: goto label_24e7f8;
        case 0x24e804u: goto label_24e804;
        case 0x24e81cu: goto label_24e81c;
        case 0x24e840u: goto label_24e840;
        case 0x24e8b0u: goto label_24e8b0;
        case 0x24e8b8u: goto label_24e8b8;
        case 0x24e8c4u: goto label_24e8c4;
        case 0x24e8d4u: goto label_24e8d4;
        case 0x24e8e8u: goto label_24e8e8;
        case 0x24e900u: goto label_24e900;
        case 0x24e928u: goto label_24e928;
        case 0x24e96cu: goto label_24e96c;
        case 0x24e974u: goto label_24e974;
        case 0x24e980u: goto label_24e980;
        default: break;
    }

    ctx->pc = 0x24e790u;

    // 0x24e790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e794: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e798: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24e798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24e79c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e7a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24e7a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e7a8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24e7a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7ac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24e7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24e7b0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24e7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24e7b4: 0x8cb40000  lw          $s4, 0x0($a1)
    ctx->pc = 0x24e7b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e7b8: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x24e7b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e7bc: 0x8e8efff4  lw          $t6, -0xC($s4)
    ctx->pc = 0x24e7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967284)));
    // 0x24e7c0: 0x8dacfff4  lw          $t4, -0xC($t5)
    ctx->pc = 0x24e7c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x24e7c4: 0x8daffff8  lw          $t7, -0x8($t5)
    ctx->pc = 0x24e7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967288)));
    // 0x24e7c8: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x24e7c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x24e7cc: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x24e7ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24e7d0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E7D0u;
    {
        const bool branch_taken_0x24e7d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7D0u;
        // 0x24e7d4: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e7d0) {
            ctx->pc = 0x24E7E4u;
            goto label_24e7e4;
        }
    }
    ctx->pc = 0x24E7D8u;
    // 0x24e7d8: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x24E7D8u;
    SET_GPR_U32(ctx, 31, 0x24E7E0u);
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x24E7D8u, 0x24E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E7E0u;
label_24e7e0:
    // 0x24e7e0: 0x8e740000  lw          $s4, 0x0($s3)
    ctx->pc = 0x24e7e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24e7e4:
    // 0x24e7e4: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E7E4u;
    SET_GPR_U32(ctx, 31, 0x24E7ECu);
    ctx->pc = 0x24E7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7E4u;
    // 0x24e7e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E7E4u, 0x24E7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E7ECu;
label_24e7ec:
    // 0x24e7ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24e7ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7f0: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E7F0u;
    SET_GPR_U32(ctx, 31, 0x24E7F8u);
    ctx->pc = 0x24E7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7F0u;
    // 0x24e7f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E7F0u, 0x24E7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E7F8u;
label_24e7f8:
    // 0x24e7f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24e7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7fc: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E7FCu;
    SET_GPR_U32(ctx, 31, 0x24E804u);
    ctx->pc = 0x24E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7FCu;
    // 0x24e800: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E7FCu, 0x24E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E804u;
label_24e804:
    // 0x24e804: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24e804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e80c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24e80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e810: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24e810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e814: 0xc0943cc  jal         func_250F30
    ctx->pc = 0x24E814u;
    SET_GPR_U32(ctx, 31, 0x24E81Cu);
    ctx->pc = 0x24E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E814u;
    // 0x24e818: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250F30u, 0x24E814u, 0x24E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E81Cu;
label_24e81c:
    // 0x24e81c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e81cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e820: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e820u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e824: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e824u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e828: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24e828u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e82c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24e82cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e830: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24e830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24e834: 0x3e00008  jr          $ra
    ctx->pc = 0x24E834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E834u;
        // 0x24e838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E83Cu;
    // 0x24e83c: 0x0  nop
    ctx->pc = 0x24e83cu;
    // NOP
label_24e840:
    // 0x24e840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24e840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24e844: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x24e844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x24e848: 0x27ae0004  addiu       $t6, $sp, 0x4
    ctx->pc = 0x24e848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x24e84c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x24e84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x24e850: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x24e850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x24e854: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24e854u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e858: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24e858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24e85c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24e85cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e860: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24e860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x24e864: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x24e864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x24e868: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x24e868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24e86c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x24e86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x24e870: 0x8cac0000  lw          $t4, 0x0($a1)
    ctx->pc = 0x24e870u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e874: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x24e874u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e878: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x24e878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x24e87c: 0x1e67823  subu        $t7, $t7, $a2
    ctx->pc = 0x24e87cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x24e880: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x24e880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x24e884: 0xef682b  sltu        $t5, $a3, $t7
    ctx->pc = 0x24e884u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24e888: 0x3ad700a  movz        $t6, $sp, $t5
    ctx->pc = 0x24e888u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 29));
    // 0x24e88c: 0x8d6cfff4  lw          $t4, -0xC($t3)
    ctx->pc = 0x24e88cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967284)));
    // 0x24e890: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x24e890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x24e894: 0x8d6ffff8  lw          $t7, -0x8($t3)
    ctx->pc = 0x24e894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967288)));
    // 0x24e898: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x24e898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x24e89c: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x24e89cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24e8a0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E8A0u;
    {
        const bool branch_taken_0x24e8a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8A0u;
        // 0x24e8a4: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8a0) {
            ctx->pc = 0x24E8B0u;
            goto label_24e8b0;
        }
    }
    ctx->pc = 0x24E8A8u;
    // 0x24e8a8: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x24E8A8u;
    SET_GPR_U32(ctx, 31, 0x24E8B0u);
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x24E8A8u, 0x24E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8B0u;
label_24e8b0:
    // 0x24e8b0: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E8B0u;
    SET_GPR_U32(ctx, 31, 0x24E8B8u);
    ctx->pc = 0x24E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8B0u;
    // 0x24e8b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E8B0u, 0x24E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8B8u;
label_24e8b8:
    // 0x24e8b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24e8b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8bc: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E8BCu;
    SET_GPR_U32(ctx, 31, 0x24E8C4u);
    ctx->pc = 0x24E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8BCu;
    // 0x24e8c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E8BCu, 0x24E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8C4u;
label_24e8c4:
    // 0x24e8c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24e8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8cc: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24E8CCu;
    SET_GPR_U32(ctx, 31, 0x24E8D4u);
    ctx->pc = 0x24E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8CCu;
    // 0x24e8d0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24E8CCu, 0x24E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8D4u;
label_24e8d4:
    // 0x24e8d4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x24e8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24e8d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24e8d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24e8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8e0: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24E8E0u;
    SET_GPR_U32(ctx, 31, 0x24E8E8u);
    ctx->pc = 0x24E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8E0u;
    // 0x24e8e4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24E8E0u, 0x24E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8E8u;
label_24e8e8:
    // 0x24e8e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24e8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24e8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24e8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8f8: 0xc0943cc  jal         func_250F30
    ctx->pc = 0x24E8F8u;
    SET_GPR_U32(ctx, 31, 0x24E900u);
    ctx->pc = 0x24E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8F8u;
    // 0x24e8fc: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250F30u, 0x24E8F8u, 0x24E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E900u;
label_24e900:
    // 0x24e900: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24e900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e904: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24e904u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e908: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x24e908u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e90c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x24e90cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24e910: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x24e910u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e914: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x24e914u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24e918: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24e918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24e91c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E91Cu;
        // 0x24e920: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E924u;
    // 0x24e924: 0x0  nop
    ctx->pc = 0x24e924u;
    // NOP
label_24e928:
    // 0x24e928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e92c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e930: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e934: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24e934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24e938: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e93c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e940: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24e944: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24e944u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e948: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24e948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e94c: 0x8de5fff4  lw          $a1, -0xC($t7)
    ctx->pc = 0x24e94cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x24e950: 0x8deefff8  lw          $t6, -0x8($t7)
    ctx->pc = 0x24e950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x24e954: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x24e954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x24e958: 0x1c5702b  sltu        $t6, $t6, $a1
    ctx->pc = 0x24e958u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24e95c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E95Cu;
    {
        const bool branch_taken_0x24e95c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E95Cu;
        // 0x24e960: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e95c) {
            ctx->pc = 0x24E96Cu;
            goto label_24e96c;
        }
    }
    ctx->pc = 0x24E964u;
    // 0x24e964: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x24E964u;
    SET_GPR_U32(ctx, 31, 0x24E96Cu);
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x24E964u, 0x24E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E96Cu;
label_24e96c:
    // 0x24e96c: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E96Cu;
    SET_GPR_U32(ctx, 31, 0x24E974u);
    ctx->pc = 0x24E970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E96Cu;
    // 0x24e970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E96Cu, 0x24E974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E974u;
label_24e974:
    // 0x24e974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24e974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e978: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E978u;
    SET_GPR_U32(ctx, 31, 0x24E980u);
    ctx->pc = 0x24E97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E978u;
    // 0x24e97c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E978u, 0x24E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E980u;
label_24e980:
    // 0x24e980: 0x2724021  addu        $t0, $s3, $s2
    ctx->pc = 0x24e980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x24e984: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e98c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e98cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e990: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24e990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e994: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e994u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e998: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24e998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e99c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e99cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e9a0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24e9a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e9a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e9a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9a8: 0x809444e  j           func_251138
    ctx->pc = 0x24E9A8u;
    ctx->pc = 0x24E9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E9A8u;
    // 0x24e9ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    sub_00251138_0x251138(rdram, ctx, runtime); return;
    ctx->pc = 0x24E9B0u;
}
