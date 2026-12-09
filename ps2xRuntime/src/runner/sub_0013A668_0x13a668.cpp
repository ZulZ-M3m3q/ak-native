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

// Function: sub_0013A668
// Address: 0x13a668 - 0x13a940
void sub_0013A668_0x13a668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A668_0x13a668");
#endif

    switch (ctx->pc) {
        case 0x13a668u: goto label_13a668;
        case 0x13a66cu: goto label_13a66c;
        case 0x13a670u: goto label_13a670;
        case 0x13a674u: goto label_13a674;
        case 0x13a678u: goto label_13a678;
        case 0x13a67cu: goto label_13a67c;
        case 0x13a680u: goto label_13a680;
        case 0x13a684u: goto label_13a684;
        case 0x13a688u: goto label_13a688;
        case 0x13a68cu: goto label_13a68c;
        case 0x13a690u: goto label_13a690;
        case 0x13a694u: goto label_13a694;
        case 0x13a698u: goto label_13a698;
        case 0x13a69cu: goto label_13a69c;
        case 0x13a6a0u: goto label_13a6a0;
        case 0x13a6a4u: goto label_13a6a4;
        case 0x13a6a8u: goto label_13a6a8;
        case 0x13a6acu: goto label_13a6ac;
        case 0x13a6b0u: goto label_13a6b0;
        case 0x13a6b4u: goto label_13a6b4;
        case 0x13a6b8u: goto label_13a6b8;
        case 0x13a6bcu: goto label_13a6bc;
        case 0x13a6c0u: goto label_13a6c0;
        case 0x13a6c4u: goto label_13a6c4;
        case 0x13a6c8u: goto label_13a6c8;
        case 0x13a6ccu: goto label_13a6cc;
        case 0x13a6d0u: goto label_13a6d0;
        case 0x13a6d4u: goto label_13a6d4;
        case 0x13a6d8u: goto label_13a6d8;
        case 0x13a6dcu: goto label_13a6dc;
        case 0x13a6e0u: goto label_13a6e0;
        case 0x13a6e4u: goto label_13a6e4;
        case 0x13a6e8u: goto label_13a6e8;
        case 0x13a6ecu: goto label_13a6ec;
        case 0x13a6f0u: goto label_13a6f0;
        case 0x13a6f4u: goto label_13a6f4;
        case 0x13a6f8u: goto label_13a6f8;
        case 0x13a6fcu: goto label_13a6fc;
        case 0x13a700u: goto label_13a700;
        case 0x13a704u: goto label_13a704;
        case 0x13a708u: goto label_13a708;
        case 0x13a70cu: goto label_13a70c;
        case 0x13a710u: goto label_13a710;
        case 0x13a714u: goto label_13a714;
        case 0x13a718u: goto label_13a718;
        case 0x13a71cu: goto label_13a71c;
        case 0x13a720u: goto label_13a720;
        case 0x13a724u: goto label_13a724;
        case 0x13a728u: goto label_13a728;
        case 0x13a72cu: goto label_13a72c;
        case 0x13a730u: goto label_13a730;
        case 0x13a734u: goto label_13a734;
        case 0x13a738u: goto label_13a738;
        case 0x13a73cu: goto label_13a73c;
        case 0x13a740u: goto label_13a740;
        case 0x13a744u: goto label_13a744;
        case 0x13a748u: goto label_13a748;
        case 0x13a74cu: goto label_13a74c;
        case 0x13a750u: goto label_13a750;
        case 0x13a754u: goto label_13a754;
        case 0x13a758u: goto label_13a758;
        case 0x13a75cu: goto label_13a75c;
        case 0x13a760u: goto label_13a760;
        case 0x13a764u: goto label_13a764;
        case 0x13a768u: goto label_13a768;
        case 0x13a76cu: goto label_13a76c;
        case 0x13a770u: goto label_13a770;
        case 0x13a774u: goto label_13a774;
        case 0x13a778u: goto label_13a778;
        case 0x13a77cu: goto label_13a77c;
        case 0x13a780u: goto label_13a780;
        case 0x13a784u: goto label_13a784;
        case 0x13a788u: goto label_13a788;
        case 0x13a78cu: goto label_13a78c;
        case 0x13a790u: goto label_13a790;
        case 0x13a794u: goto label_13a794;
        case 0x13a798u: goto label_13a798;
        case 0x13a79cu: goto label_13a79c;
        case 0x13a7a0u: goto label_13a7a0;
        case 0x13a7a4u: goto label_13a7a4;
        case 0x13a7a8u: goto label_13a7a8;
        case 0x13a7acu: goto label_13a7ac;
        case 0x13a7b0u: goto label_13a7b0;
        case 0x13a7b4u: goto label_13a7b4;
        case 0x13a7b8u: goto label_13a7b8;
        case 0x13a7bcu: goto label_13a7bc;
        case 0x13a7c0u: goto label_13a7c0;
        case 0x13a7c4u: goto label_13a7c4;
        case 0x13a7c8u: goto label_13a7c8;
        case 0x13a7ccu: goto label_13a7cc;
        case 0x13a7d0u: goto label_13a7d0;
        case 0x13a7d4u: goto label_13a7d4;
        case 0x13a7d8u: goto label_13a7d8;
        case 0x13a7dcu: goto label_13a7dc;
        case 0x13a7e0u: goto label_13a7e0;
        case 0x13a7e4u: goto label_13a7e4;
        case 0x13a7e8u: goto label_13a7e8;
        case 0x13a7ecu: goto label_13a7ec;
        case 0x13a7f0u: goto label_13a7f0;
        case 0x13a7f4u: goto label_13a7f4;
        case 0x13a7f8u: goto label_13a7f8;
        case 0x13a7fcu: goto label_13a7fc;
        case 0x13a800u: goto label_13a800;
        case 0x13a804u: goto label_13a804;
        case 0x13a808u: goto label_13a808;
        case 0x13a80cu: goto label_13a80c;
        case 0x13a810u: goto label_13a810;
        case 0x13a814u: goto label_13a814;
        case 0x13a818u: goto label_13a818;
        case 0x13a81cu: goto label_13a81c;
        case 0x13a820u: goto label_13a820;
        case 0x13a824u: goto label_13a824;
        case 0x13a828u: goto label_13a828;
        case 0x13a82cu: goto label_13a82c;
        case 0x13a830u: goto label_13a830;
        case 0x13a834u: goto label_13a834;
        case 0x13a838u: goto label_13a838;
        case 0x13a83cu: goto label_13a83c;
        case 0x13a840u: goto label_13a840;
        case 0x13a844u: goto label_13a844;
        case 0x13a848u: goto label_13a848;
        case 0x13a84cu: goto label_13a84c;
        case 0x13a850u: goto label_13a850;
        case 0x13a854u: goto label_13a854;
        case 0x13a858u: goto label_13a858;
        case 0x13a85cu: goto label_13a85c;
        case 0x13a860u: goto label_13a860;
        case 0x13a864u: goto label_13a864;
        case 0x13a868u: goto label_13a868;
        case 0x13a86cu: goto label_13a86c;
        case 0x13a870u: goto label_13a870;
        case 0x13a874u: goto label_13a874;
        case 0x13a878u: goto label_13a878;
        case 0x13a87cu: goto label_13a87c;
        case 0x13a880u: goto label_13a880;
        case 0x13a884u: goto label_13a884;
        case 0x13a888u: goto label_13a888;
        case 0x13a88cu: goto label_13a88c;
        case 0x13a890u: goto label_13a890;
        case 0x13a894u: goto label_13a894;
        case 0x13a898u: goto label_13a898;
        case 0x13a89cu: goto label_13a89c;
        case 0x13a8a0u: goto label_13a8a0;
        case 0x13a8a4u: goto label_13a8a4;
        case 0x13a8a8u: goto label_13a8a8;
        case 0x13a8acu: goto label_13a8ac;
        case 0x13a8b0u: goto label_13a8b0;
        case 0x13a8b4u: goto label_13a8b4;
        case 0x13a8b8u: goto label_13a8b8;
        case 0x13a8bcu: goto label_13a8bc;
        case 0x13a8c0u: goto label_13a8c0;
        case 0x13a8c4u: goto label_13a8c4;
        case 0x13a8c8u: goto label_13a8c8;
        case 0x13a8ccu: goto label_13a8cc;
        case 0x13a8d0u: goto label_13a8d0;
        case 0x13a8d4u: goto label_13a8d4;
        case 0x13a8d8u: goto label_13a8d8;
        case 0x13a8dcu: goto label_13a8dc;
        case 0x13a8e0u: goto label_13a8e0;
        case 0x13a8e4u: goto label_13a8e4;
        case 0x13a8e8u: goto label_13a8e8;
        case 0x13a8ecu: goto label_13a8ec;
        case 0x13a8f0u: goto label_13a8f0;
        case 0x13a8f4u: goto label_13a8f4;
        case 0x13a8f8u: goto label_13a8f8;
        case 0x13a8fcu: goto label_13a8fc;
        case 0x13a900u: goto label_13a900;
        case 0x13a904u: goto label_13a904;
        case 0x13a908u: goto label_13a908;
        case 0x13a90cu: goto label_13a90c;
        case 0x13a910u: goto label_13a910;
        case 0x13a914u: goto label_13a914;
        case 0x13a918u: goto label_13a918;
        case 0x13a91cu: goto label_13a91c;
        case 0x13a920u: goto label_13a920;
        case 0x13a924u: goto label_13a924;
        case 0x13a928u: goto label_13a928;
        case 0x13a92cu: goto label_13a92c;
        case 0x13a930u: goto label_13a930;
        case 0x13a934u: goto label_13a934;
        case 0x13a938u: goto label_13a938;
        case 0x13a93cu: goto label_13a93c;
        default: break;
    }

    ctx->pc = 0x13a668u;

label_13a668:
    // 0x13a668: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13a66c:
    // 0x13a66c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13a66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13a670:
    // 0x13a670: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13a670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_13a674:
    // 0x13a674: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13a674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_13a678:
    // 0x13a678: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13a678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13a67c:
    // 0x13a67c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13a67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_13a680:
    // 0x13a680: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13a680u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a684:
    // 0x13a684: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13a684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13a688:
    // 0x13a688: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x13a688u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_13a68c:
    // 0x13a68c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13a68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13a690:
    // 0x13a690: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13a690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_13a694:
    // 0x13a694: 0x14a0003a  bnez        $a1, . + 4 + (0x3A << 2)
label_13a698:
    if (ctx->pc == 0x13A698u) {
        ctx->pc = 0x13A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A694u;
        // 0x13a698: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A69Cu;
        goto label_13a69c;
    }
    ctx->pc = 0x13A694u;
    {
        const bool branch_taken_0x13a694 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A694u;
        // 0x13a698: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a694) {
            ctx->pc = 0x13A780u;
            goto label_13a780;
        }
    }
    ctx->pc = 0x13A69Cu;
label_13a69c:
    // 0x13a69c: 0xc04e2e0  jal         func_138B80
label_13a6a0:
    if (ctx->pc == 0x13A6A0u) {
        ctx->pc = 0x13A6A4u;
        goto label_13a6a4;
    }
    ctx->pc = 0x13A69Cu;
    SET_GPR_U32(ctx, 31, 0x13A6A4u);
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13A69Cu, 0x13A6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6A4u;
label_13a6a4:
    // 0x13a6a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_13a6a8:
    if (ctx->pc == 0x13A6A8u) {
        ctx->pc = 0x13A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6A4u;
        // 0x13a6a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A6ACu;
        goto label_13a6ac;
    }
    ctx->pc = 0x13A6A4u;
    {
        const bool branch_taken_0x13a6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6A4u;
        // 0x13a6a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a6a4) {
            ctx->pc = 0x13A6B8u;
            goto label_13a6b8;
        }
    }
    ctx->pc = 0x13A6ACu;
label_13a6ac:
    // 0x13a6ac: 0xc04e81a  jal         func_13A068
label_13a6b0:
    if (ctx->pc == 0x13A6B0u) {
        ctx->pc = 0x13A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6ACu;
        // 0x13a6b0: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A6B4u;
        goto label_13a6b4;
    }
    ctx->pc = 0x13A6ACu;
    SET_GPR_U32(ctx, 31, 0x13A6B4u);
    ctx->pc = 0x13A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6ACu;
    // 0x13a6b0: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13A6ACu, 0x13A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6B4u;
label_13a6b4:
    // 0x13a6b4: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x13a6b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_13a6b8:
    // 0x13a6b8: 0xc04e2e0  jal         func_138B80
label_13a6bc:
    if (ctx->pc == 0x13A6BCu) {
        ctx->pc = 0x13A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6B8u;
        // 0x13a6bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A6C0u;
        goto label_13a6c0;
    }
    ctx->pc = 0x13A6B8u;
    SET_GPR_U32(ctx, 31, 0x13A6C0u);
    ctx->pc = 0x13A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6B8u;
    // 0x13a6bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13A6B8u, 0x13A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6C0u;
label_13a6c0:
    // 0x13a6c0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_13a6c4:
    if (ctx->pc == 0x13A6C4u) {
        ctx->pc = 0x13A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6C0u;
        // 0x13a6c4: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A6C8u;
        goto label_13a6c8;
    }
    ctx->pc = 0x13A6C0u;
    {
        const bool branch_taken_0x13a6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a6c0) {
            ctx->pc = 0x13A6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A6C0u;
            // 0x13a6c4: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A6DCu;
            goto label_13a6dc;
        }
    }
    ctx->pc = 0x13A6C8u;
label_13a6c8:
    // 0x13a6c8: 0xc04e81a  jal         func_13A068
label_13a6cc:
    if (ctx->pc == 0x13A6CCu) {
        ctx->pc = 0x13A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6C8u;
        // 0x13a6cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A6D0u;
        goto label_13a6d0;
    }
    ctx->pc = 0x13A6C8u;
    SET_GPR_U32(ctx, 31, 0x13A6D0u);
    ctx->pc = 0x13A6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6C8u;
    // 0x13a6cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13A6C8u, 0x13A6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6D0u;
label_13a6d0:
    // 0x13a6d0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13a6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13a6d4:
    // 0x13a6d4: 0x1e2980b  movn        $s3, $t7, $v0
    ctx->pc = 0x13a6d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_13a6d8:
    // 0x13a6d8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13a6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13a6dc:
    // 0x13a6dc: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13a6e0:
    // 0x13a6e0: 0x40f809  jalr        $v0
label_13a6e4:
    if (ctx->pc == 0x13A6E4u) {
        ctx->pc = 0x13A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6E0u;
        // 0x13a6e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A6E8u;
        goto label_13a6e8;
    }
    ctx->pc = 0x13A6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A6E8u);
        ctx->pc = 0x13A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6E0u;
        // 0x13a6e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A6E0u, 0x13A6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A6E8u;
label_13a6e8:
    // 0x13a6e8: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x13a6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13a6ec:
    // 0x13a6ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13a6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13a6f0:
    // 0x13a6f0: 0xc04e254  jal         func_138950
label_13a6f4:
    if (ctx->pc == 0x13A6F4u) {
        ctx->pc = 0x13A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6F0u;
        // 0x13a6f4: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A6F8u;
        goto label_13a6f8;
    }
    ctx->pc = 0x13A6F0u;
    SET_GPR_U32(ctx, 31, 0x13A6F8u);
    ctx->pc = 0x13A6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6F0u;
    // 0x13a6f4: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A6F0u, 0x13A6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A6F8u;
label_13a6f8:
    // 0x13a6f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a6f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a6fc:
    // 0x13a6fc: 0xc04e37c  jal         func_138DF0
label_13a700:
    if (ctx->pc == 0x13A700u) {
        ctx->pc = 0x13A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A6FCu;
        // 0x13a700: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A704u;
        goto label_13a704;
    }
    ctx->pc = 0x13A6FCu;
    SET_GPR_U32(ctx, 31, 0x13A704u);
    ctx->pc = 0x13A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A6FCu;
    // 0x13a700: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13A6FCu, 0x13A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A704u;
label_13a704:
    // 0x13a704: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13a704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13a708:
    // 0x13a708: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13a708u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a70c:
    // 0x13a70c: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13a70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13a710:
    // 0x13a710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a714:
    // 0x13a714: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13a714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13a718:
    // 0x13a718: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13a718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13a71c:
    // 0x13a71c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13a71cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13a720:
    // 0x13a720: 0x1e0f809  jalr        $t7
label_13a724:
    if (ctx->pc == 0x13A724u) {
        ctx->pc = 0x13A728u;
        goto label_13a728;
    }
    ctx->pc = 0x13A720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13A728u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A720u, 0x13A728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A728u;
label_13a728:
    // 0x13a728: 0xc04e254  jal         func_138950
label_13a72c:
    if (ctx->pc == 0x13A72Cu) {
        ctx->pc = 0x13A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A728u;
        // 0x13a72c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A730u;
        goto label_13a730;
    }
    ctx->pc = 0x13A728u;
    SET_GPR_U32(ctx, 31, 0x13A730u);
    ctx->pc = 0x13A72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A728u;
    // 0x13a72c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A728u, 0x13A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A730u;
label_13a730:
    // 0x13a730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a734:
    // 0x13a734: 0xc04e37c  jal         func_138DF0
label_13a738:
    if (ctx->pc == 0x13A738u) {
        ctx->pc = 0x13A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A734u;
        // 0x13a738: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A73Cu;
        goto label_13a73c;
    }
    ctx->pc = 0x13A734u;
    SET_GPR_U32(ctx, 31, 0x13A73Cu);
    ctx->pc = 0x13A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A734u;
    // 0x13a738: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13A734u, 0x13A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A73Cu;
label_13a73c:
    // 0x13a73c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13a73cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13a740:
    // 0x13a740: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a744:
    // 0x13a744: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x13a744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_13a748:
    // 0x13a748: 0x40f809  jalr        $v0
label_13a74c:
    if (ctx->pc == 0x13A74Cu) {
        ctx->pc = 0x13A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A748u;
        // 0x13a74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A750u;
        goto label_13a750;
    }
    ctx->pc = 0x13A748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A750u);
        ctx->pc = 0x13A74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A748u;
        // 0x13a74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A748u, 0x13A750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A750u;
label_13a750:
    // 0x13a750: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x13a750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13a754:
    // 0x13a754: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13a754u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13a758:
    // 0x13a758: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x13a758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_13a75c:
    // 0x13a75c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13a75cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13a760:
    // 0x13a760: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x13a760u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_13a764:
    // 0x13a764: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13a764u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13a768:
    // 0x13a768: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13a768u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13a76c:
    // 0x13a76c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13a76cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13a770:
    // 0x13a770: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13a770u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_13a774:
    // 0x13a774: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13a774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13a778:
    // 0x13a778: 0x3e00008  jr          $ra
label_13a77c:
    if (ctx->pc == 0x13A77Cu) {
        ctx->pc = 0x13A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A778u;
        // 0x13a77c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A780u;
        goto label_13a780;
    }
    ctx->pc = 0x13A778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A778u;
        // 0x13a77c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A780u;
label_13a780:
    // 0x13a780: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13a780u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13a784:
    // 0x13a784: 0x14afffe8  bne         $a1, $t7, . + 4 + (-0x18 << 2)
label_13a788:
    if (ctx->pc == 0x13A788u) {
        ctx->pc = 0x13A78Cu;
        goto label_13a78c;
    }
    ctx->pc = 0x13A784u;
    {
        const bool branch_taken_0x13a784 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x13a784) {
            ctx->pc = 0x13A728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a728;
        }
    }
    ctx->pc = 0x13A78Cu;
label_13a78c:
    // 0x13a78c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13a78cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13a790:
    // 0x13a790: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13a790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13a794:
    // 0x13a794: 0x40f809  jalr        $v0
label_13a798:
    if (ctx->pc == 0x13A798u) {
        ctx->pc = 0x13A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A794u;
        // 0x13a798: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A79Cu;
        goto label_13a79c;
    }
    ctx->pc = 0x13A794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A79Cu);
        ctx->pc = 0x13A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A794u;
        // 0x13a798: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A794u, 0x13A79Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A79Cu;
label_13a79c:
    // 0x13a79c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_13a7a0:
    if (ctx->pc == 0x13A7A0u) {
        ctx->pc = 0x13A7A4u;
        goto label_13a7a4;
    }
    ctx->pc = 0x13A79Cu;
    {
        const bool branch_taken_0x13a79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a79c) {
            ctx->pc = 0x13A818u;
            goto label_13a818;
        }
    }
    ctx->pc = 0x13A7A4u;
label_13a7a4:
    // 0x13a7a4: 0xc04e8a2  jal         func_13A288
label_13a7a8:
    if (ctx->pc == 0x13A7A8u) {
        ctx->pc = 0x13A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7A4u;
        // 0x13a7a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7ACu;
        goto label_13a7ac;
    }
    ctx->pc = 0x13A7A4u;
    SET_GPR_U32(ctx, 31, 0x13A7ACu);
    ctx->pc = 0x13A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7A4u;
    // 0x13a7a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A288u, 0x13A7A4u, 0x13A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7ACu;
label_13a7ac:
    // 0x13a7ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a7b0:
    // 0x13a7b0: 0xc04e808  jal         func_13A020
label_13a7b4:
    if (ctx->pc == 0x13A7B4u) {
        ctx->pc = 0x13A7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7B0u;
        // 0x13a7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7B8u;
        goto label_13a7b8;
    }
    ctx->pc = 0x13A7B0u;
    SET_GPR_U32(ctx, 31, 0x13A7B8u);
    ctx->pc = 0x13A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7B0u;
    // 0x13a7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13A7B0u, 0x13A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7B8u;
label_13a7b8:
    // 0x13a7b8: 0xc04dd5e  jal         func_137578
label_13a7bc:
    if (ctx->pc == 0x13A7BCu) {
        ctx->pc = 0x13A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7B8u;
        // 0x13a7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7C0u;
        goto label_13a7c0;
    }
    ctx->pc = 0x13A7B8u;
    SET_GPR_U32(ctx, 31, 0x13A7C0u);
    ctx->pc = 0x13A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7B8u;
    // 0x13a7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A7B8u, 0x13A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7C0u;
label_13a7c0:
    // 0x13a7c0: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
label_13a7c4:
    if (ctx->pc == 0x13A7C4u) {
        ctx->pc = 0x13A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7C0u;
        // 0x13a7c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7C8u;
        goto label_13a7c8;
    }
    ctx->pc = 0x13A7C0u;
    {
        const bool branch_taken_0x13a7c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x13A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7C0u;
        // 0x13a7c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a7c0) {
            ctx->pc = 0x13A7DCu;
            goto label_13a7dc;
        }
    }
    ctx->pc = 0x13A7C8u;
label_13a7c8:
    // 0x13a7c8: 0xc04e81a  jal         func_13A068
label_13a7cc:
    if (ctx->pc == 0x13A7CCu) {
        ctx->pc = 0x13A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7C8u;
        // 0x13a7cc: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7D0u;
        goto label_13a7d0;
    }
    ctx->pc = 0x13A7C8u;
    SET_GPR_U32(ctx, 31, 0x13A7D0u);
    ctx->pc = 0x13A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7C8u;
    // 0x13a7cc: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13A7C8u, 0x13A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7D0u;
label_13a7d0:
    // 0x13a7d0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_13a7d4:
    if (ctx->pc == 0x13A7D4u) {
        ctx->pc = 0x13A7D8u;
        goto label_13a7d8;
    }
    ctx->pc = 0x13A7D0u;
    {
        const bool branch_taken_0x13a7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a7d0) {
            ctx->pc = 0x13A818u;
            goto label_13a818;
        }
    }
    ctx->pc = 0x13A7D8u;
label_13a7d8:
    // 0x13a7d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13a7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13a7dc:
    // 0x13a7dc: 0xc04e81a  jal         func_13A068
label_13a7e0:
    if (ctx->pc == 0x13A7E0u) {
        ctx->pc = 0x13A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7DCu;
        // 0x13a7e0: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7E4u;
        goto label_13a7e4;
    }
    ctx->pc = 0x13A7DCu;
    SET_GPR_U32(ctx, 31, 0x13A7E4u);
    ctx->pc = 0x13A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7DCu;
    // 0x13a7e0: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13A7DCu, 0x13A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7E4u;
label_13a7e4:
    // 0x13a7e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_13a7e8:
    if (ctx->pc == 0x13A7E8u) {
        ctx->pc = 0x13A7ECu;
        goto label_13a7ec;
    }
    ctx->pc = 0x13A7E4u;
    {
        const bool branch_taken_0x13a7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a7e4) {
            ctx->pc = 0x13A818u;
            goto label_13a818;
        }
    }
    ctx->pc = 0x13A7ECu;
label_13a7ec:
    // 0x13a7ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13a7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13a7f0:
    // 0x13a7f0: 0xc04e8a2  jal         func_13A288
label_13a7f4:
    if (ctx->pc == 0x13A7F4u) {
        ctx->pc = 0x13A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7F0u;
        // 0x13a7f4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A7F8u;
        goto label_13a7f8;
    }
    ctx->pc = 0x13A7F0u;
    SET_GPR_U32(ctx, 31, 0x13A7F8u);
    ctx->pc = 0x13A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7F0u;
    // 0x13a7f4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A288u, 0x13A7F0u, 0x13A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A7F8u;
label_13a7f8:
    // 0x13a7f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a7fc:
    // 0x13a7fc: 0xc04e808  jal         func_13A020
label_13a800:
    if (ctx->pc == 0x13A800u) {
        ctx->pc = 0x13A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7FCu;
        // 0x13a800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A804u;
        goto label_13a804;
    }
    ctx->pc = 0x13A7FCu;
    SET_GPR_U32(ctx, 31, 0x13A804u);
    ctx->pc = 0x13A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A7FCu;
    // 0x13a800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13A7FCu, 0x13A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A804u;
label_13a804:
    // 0x13a804: 0xc04dd5e  jal         func_137578
label_13a808:
    if (ctx->pc == 0x13A808u) {
        ctx->pc = 0x13A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A804u;
        // 0x13a808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A80Cu;
        goto label_13a80c;
    }
    ctx->pc = 0x13A804u;
    SET_GPR_U32(ctx, 31, 0x13A80Cu);
    ctx->pc = 0x13A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A804u;
    // 0x13a808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A804u, 0x13A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A80Cu;
label_13a80c:
    // 0x13a80c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x13a80cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_13a810:
    // 0x13a810: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13a810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13a814:
    // 0x13a814: 0x1f0980b  movn        $s3, $t7, $s0
    ctx->pc = 0x13a814u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_13a818:
    // 0x13a818: 0xc04e808  jal         func_13A020
label_13a81c:
    if (ctx->pc == 0x13A81Cu) {
        ctx->pc = 0x13A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A818u;
        // 0x13a81c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A820u;
        goto label_13a820;
    }
    ctx->pc = 0x13A818u;
    SET_GPR_U32(ctx, 31, 0x13A820u);
    ctx->pc = 0x13A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A818u;
    // 0x13a81c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13A818u, 0x13A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A820u;
label_13a820:
    // 0x13a820: 0xc04dd5e  jal         func_137578
label_13a824:
    if (ctx->pc == 0x13A824u) {
        ctx->pc = 0x13A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A820u;
        // 0x13a824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A828u;
        goto label_13a828;
    }
    ctx->pc = 0x13A820u;
    SET_GPR_U32(ctx, 31, 0x13A828u);
    ctx->pc = 0x13A824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A820u;
    // 0x13a824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A820u, 0x13A828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A828u;
label_13a828:
    // 0x13a828: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a82c:
    // 0x13a82c: 0xc04e8e4  jal         func_13A390
label_13a830:
    if (ctx->pc == 0x13A830u) {
        ctx->pc = 0x13A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A82Cu;
        // 0x13a830: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A834u;
        goto label_13a834;
    }
    ctx->pc = 0x13A82Cu;
    SET_GPR_U32(ctx, 31, 0x13A834u);
    ctx->pc = 0x13A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A82Cu;
    // 0x13a830: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A390u, 0x13A82Cu, 0x13A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A834u;
label_13a834:
    // 0x13a834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a838:
    // 0x13a838: 0xc04e254  jal         func_138950
label_13a83c:
    if (ctx->pc == 0x13A83Cu) {
        ctx->pc = 0x13A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A838u;
        // 0x13a83c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A840u;
        goto label_13a840;
    }
    ctx->pc = 0x13A838u;
    SET_GPR_U32(ctx, 31, 0x13A840u);
    ctx->pc = 0x13A83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A838u;
    // 0x13a83c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A838u, 0x13A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A840u;
label_13a840:
    // 0x13a840: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x13a840u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13a844:
    // 0x13a844: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13a844u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13a848:
    // 0x13a848: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13a848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13a84c:
    // 0x13a84c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x13a84cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a850:
    // 0x13a850: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13a850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13a854:
    // 0x13a854: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13a854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a858:
    // 0x13a858: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13a858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13a85c:
    // 0x13a85c: 0x1e0f809  jalr        $t7
label_13a860:
    if (ctx->pc == 0x13A860u) {
        ctx->pc = 0x13A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A85Cu;
        // 0x13a860: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A864u;
        goto label_13a864;
    }
    ctx->pc = 0x13A85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13A864u);
        ctx->pc = 0x13A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A85Cu;
        // 0x13a860: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A85Cu, 0x13A864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A864u;
label_13a864:
    // 0x13a864: 0xc04e254  jal         func_138950
label_13a868:
    if (ctx->pc == 0x13A868u) {
        ctx->pc = 0x13A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A864u;
        // 0x13a868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A86Cu;
        goto label_13a86c;
    }
    ctx->pc = 0x13A864u;
    SET_GPR_U32(ctx, 31, 0x13A86Cu);
    ctx->pc = 0x13A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A864u;
    // 0x13a868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A864u, 0x13A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A86Cu;
label_13a86c:
    // 0x13a86c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13a86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13a870:
    // 0x13a870: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13a870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a874:
    // 0x13a874: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13a874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13a878:
    // 0x13a878: 0x40f809  jalr        $v0
label_13a87c:
    if (ctx->pc == 0x13A87Cu) {
        ctx->pc = 0x13A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A878u;
        // 0x13a87c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A880u;
        goto label_13a880;
    }
    ctx->pc = 0x13A878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A880u);
        ctx->pc = 0x13A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A878u;
        // 0x13a87c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A878u, 0x13A880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A880u;
label_13a880:
    // 0x13a880: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13a880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13a884:
    // 0x13a884: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13a884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a888:
    // 0x13a888: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13a888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13a88c:
    // 0x13a88c: 0x40f809  jalr        $v0
label_13a890:
    if (ctx->pc == 0x13A890u) {
        ctx->pc = 0x13A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A88Cu;
        // 0x13a890: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A894u;
        goto label_13a894;
    }
    ctx->pc = 0x13A88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A894u);
        ctx->pc = 0x13A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A88Cu;
        // 0x13a890: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A88Cu, 0x13A894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A894u;
label_13a894:
    // 0x13a894: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x13a894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13a898:
    // 0x13a898: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13a898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13a89c:
    // 0x13a89c: 0xc04e254  jal         func_138950
label_13a8a0:
    if (ctx->pc == 0x13A8A0u) {
        ctx->pc = 0x13A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A89Cu;
        // 0x13a8a0: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A8A4u;
        goto label_13a8a4;
    }
    ctx->pc = 0x13A89Cu;
    SET_GPR_U32(ctx, 31, 0x13A8A4u);
    ctx->pc = 0x13A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A89Cu;
    // 0x13a8a0: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A89Cu, 0x13A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A8A4u;
label_13a8a4:
    // 0x13a8a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a8a8:
    // 0x13a8a8: 0xc04e392  jal         func_138E48
label_13a8ac:
    if (ctx->pc == 0x13A8ACu) {
        ctx->pc = 0x13A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A8A8u;
        // 0x13a8ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A8B0u;
        goto label_13a8b0;
    }
    ctx->pc = 0x13A8A8u;
    SET_GPR_U32(ctx, 31, 0x13A8B0u);
    ctx->pc = 0x13A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A8A8u;
    // 0x13a8ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x13A8A8u, 0x13A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A8B0u;
label_13a8b0:
    // 0x13a8b0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13a8b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13a8b4:
    // 0x13a8b4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13a8b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a8b8:
    // 0x13a8b8: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13a8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13a8bc:
    // 0x13a8bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a8c0:
    // 0x13a8c0: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13a8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13a8c4:
    // 0x13a8c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13a8c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13a8c8:
    // 0x13a8c8: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13a8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13a8cc:
    // 0x13a8cc: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_13a8d0:
    if (ctx->pc == 0x13A8D0u) {
        ctx->pc = 0x13A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A8CCu;
        // 0x13a8d0: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A8D4u;
        goto label_13a8d4;
    }
    ctx->pc = 0x13A8CCu;
    {
        const bool branch_taken_0x13a8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A8CCu;
        // 0x13a8d0: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a8cc) {
            ctx->pc = 0x13A720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a720;
        }
    }
    ctx->pc = 0x13A8D4u;
label_13a8d4:
    // 0x13a8d4: 0x0  nop
    ctx->pc = 0x13a8d4u;
    // NOP
label_13a8d8:
    // 0x13a8d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13a8dc:
    // 0x13a8dc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x13a8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_13a8e0:
    // 0x13a8e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13a8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_13a8e4:
    // 0x13a8e4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x13a8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_13a8e8:
    // 0x13a8e8: 0xc04e7d2  jal         func_139F48
label_13a8ec:
    if (ctx->pc == 0x13A8ECu) {
        ctx->pc = 0x13A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A8E8u;
        // 0x13a8ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A8F0u;
        goto label_13a8f0;
    }
    ctx->pc = 0x13A8E8u;
    SET_GPR_U32(ctx, 31, 0x13A8F0u);
    ctx->pc = 0x13A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A8E8u;
    // 0x13a8ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139F48u, 0x13A8E8u, 0x13A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A8F0u;
label_13a8f0:
    // 0x13a8f0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x13a8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_13a8f4:
    // 0x13a8f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13a8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_13a8f8:
    // 0x13a8f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a8fc:
    // 0x13a8fc: 0x25ef6340  addiu       $t7, $t7, 0x6340
    ctx->pc = 0x13a8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25408));
label_13a900:
    // 0x13a900: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13a900u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
label_13a904:
    // 0x13a904: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13a904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_13a908:
    // 0x13a908: 0xc04ea6a  jal         func_13A9A8
label_13a90c:
    if (ctx->pc == 0x13A90Cu) {
        ctx->pc = 0x13A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A908u;
        // 0x13a90c: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A910u;
        goto label_13a910;
    }
    ctx->pc = 0x13A908u;
    SET_GPR_U32(ctx, 31, 0x13A910u);
    ctx->pc = 0x13A90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A908u;
    // 0x13a90c: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A9A8u, 0x13A908u, 0x13A910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A910u;
label_13a910:
    // 0x13a910: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a914:
    // 0x13a914: 0xc04dd58  jal         func_137560
label_13a918:
    if (ctx->pc == 0x13A918u) {
        ctx->pc = 0x13A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A914u;
        // 0x13a918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A91Cu;
        goto label_13a91c;
    }
    ctx->pc = 0x13A914u;
    SET_GPR_U32(ctx, 31, 0x13A91Cu);
    ctx->pc = 0x13A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A914u;
    // 0x13a918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A914u, 0x13A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A91Cu;
label_13a91c:
    // 0x13a91c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a920:
    // 0x13a920: 0xc04e80c  jal         func_13A030
label_13a924:
    if (ctx->pc == 0x13A924u) {
        ctx->pc = 0x13A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A920u;
        // 0x13a924: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A928u;
        goto label_13a928;
    }
    ctx->pc = 0x13A920u;
    SET_GPR_U32(ctx, 31, 0x13A928u);
    ctx->pc = 0x13A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A920u;
    // 0x13a924: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13A920u, 0x13A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A928u;
label_13a928:
    // 0x13a928: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x13a928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13a92c:
    // 0x13a92c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x13a92cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_13a930:
    // 0x13a930: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13a930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13a934:
    // 0x13a934: 0x3e00008  jr          $ra
label_13a938:
    if (ctx->pc == 0x13A938u) {
        ctx->pc = 0x13A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A934u;
        // 0x13a938: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A93Cu;
        goto label_13a93c;
    }
    ctx->pc = 0x13A934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A934u;
        // 0x13a938: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A93Cu;
label_13a93c:
    // 0x13a93c: 0x0  nop
    ctx->pc = 0x13a93cu;
    // NOP
    ctx->pc = 0x13a940u;
}
