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

// Function: sub_0022A830
// Address: 0x22a830 - 0x22a948
void sub_0022A830_0x22a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A830_0x22a830");
#endif

    switch (ctx->pc) {
        case 0x22a830u: goto label_22a830;
        case 0x22a834u: goto label_22a834;
        case 0x22a838u: goto label_22a838;
        case 0x22a83cu: goto label_22a83c;
        case 0x22a840u: goto label_22a840;
        case 0x22a844u: goto label_22a844;
        case 0x22a848u: goto label_22a848;
        case 0x22a84cu: goto label_22a84c;
        case 0x22a850u: goto label_22a850;
        case 0x22a854u: goto label_22a854;
        case 0x22a858u: goto label_22a858;
        case 0x22a85cu: goto label_22a85c;
        case 0x22a860u: goto label_22a860;
        case 0x22a864u: goto label_22a864;
        case 0x22a868u: goto label_22a868;
        case 0x22a86cu: goto label_22a86c;
        case 0x22a870u: goto label_22a870;
        case 0x22a874u: goto label_22a874;
        case 0x22a878u: goto label_22a878;
        case 0x22a87cu: goto label_22a87c;
        case 0x22a880u: goto label_22a880;
        case 0x22a884u: goto label_22a884;
        case 0x22a888u: goto label_22a888;
        case 0x22a88cu: goto label_22a88c;
        case 0x22a890u: goto label_22a890;
        case 0x22a894u: goto label_22a894;
        case 0x22a898u: goto label_22a898;
        case 0x22a89cu: goto label_22a89c;
        case 0x22a8a0u: goto label_22a8a0;
        case 0x22a8a4u: goto label_22a8a4;
        case 0x22a8a8u: goto label_22a8a8;
        case 0x22a8acu: goto label_22a8ac;
        case 0x22a8b0u: goto label_22a8b0;
        case 0x22a8b4u: goto label_22a8b4;
        case 0x22a8b8u: goto label_22a8b8;
        case 0x22a8bcu: goto label_22a8bc;
        case 0x22a8c0u: goto label_22a8c0;
        case 0x22a8c4u: goto label_22a8c4;
        case 0x22a8c8u: goto label_22a8c8;
        case 0x22a8ccu: goto label_22a8cc;
        case 0x22a8d0u: goto label_22a8d0;
        case 0x22a8d4u: goto label_22a8d4;
        case 0x22a8d8u: goto label_22a8d8;
        case 0x22a8dcu: goto label_22a8dc;
        case 0x22a8e0u: goto label_22a8e0;
        case 0x22a8e4u: goto label_22a8e4;
        case 0x22a8e8u: goto label_22a8e8;
        case 0x22a8ecu: goto label_22a8ec;
        case 0x22a8f0u: goto label_22a8f0;
        case 0x22a8f4u: goto label_22a8f4;
        case 0x22a8f8u: goto label_22a8f8;
        case 0x22a8fcu: goto label_22a8fc;
        case 0x22a900u: goto label_22a900;
        case 0x22a904u: goto label_22a904;
        case 0x22a908u: goto label_22a908;
        case 0x22a90cu: goto label_22a90c;
        case 0x22a910u: goto label_22a910;
        case 0x22a914u: goto label_22a914;
        case 0x22a918u: goto label_22a918;
        case 0x22a91cu: goto label_22a91c;
        case 0x22a920u: goto label_22a920;
        case 0x22a924u: goto label_22a924;
        case 0x22a928u: goto label_22a928;
        case 0x22a92cu: goto label_22a92c;
        case 0x22a930u: goto label_22a930;
        case 0x22a934u: goto label_22a934;
        case 0x22a938u: goto label_22a938;
        case 0x22a93cu: goto label_22a93c;
        case 0x22a940u: goto label_22a940;
        case 0x22a944u: goto label_22a944;
        default: break;
    }

    ctx->pc = 0x22a830u;

label_22a830:
    // 0x22a830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_22a834:
    // 0x22a834: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x22a834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_22a838:
    // 0x22a838: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x22a838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_22a83c:
    // 0x22a83c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x22a83cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_22a840:
    // 0x22a840: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x22a840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_22a844:
    // 0x22a844: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22a844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22a848:
    // 0x22a848: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22a848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_22a84c:
    // 0x22a84c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x22a84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22a850:
    // 0x22a850: 0xc089a4c  jal         func_226930
label_22a854:
    if (ctx->pc == 0x22A854u) {
        ctx->pc = 0x22A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A850u;
        // 0x22a854: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A858u;
        goto label_22a858;
    }
    ctx->pc = 0x22A850u;
    SET_GPR_U32(ctx, 31, 0x22A858u);
    ctx->pc = 0x22A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A850u;
    // 0x22a854: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22A850u, 0x22A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A858u;
label_22a858:
    // 0x22a858: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22a858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22a85c:
    // 0x22a85c: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x22a85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22a860:
    // 0x22a860: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22a860u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22a864:
    // 0x22a864: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22a864u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22a868:
    // 0x22a868: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22a868u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22a86c:
    // 0x22a86c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22a870:
    // 0x22a870: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x22a870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_22a874:
    // 0x22a874: 0xe494000c  swc1        $f20, 0xC($a0)
    ctx->pc = 0x22a874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_22a878:
    // 0x22a878: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x22a878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_22a87c:
    // 0x22a87c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a880:
    if (ctx->pc == 0x22A880u) {
        ctx->pc = 0x22A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A87Cu;
        // 0x22a880: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A884u;
        goto label_22a884;
    }
    ctx->pc = 0x22A87Cu;
    {
        const bool branch_taken_0x22a87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A87Cu;
        // 0x22a880: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a87c) {
            ctx->pc = 0x22A894u;
            goto label_22a894;
        }
    }
    ctx->pc = 0x22A884u;
label_22a884:
    // 0x22a884: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x22a884u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_22a888:
    // 0x22a888: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22a888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22a88c:
    // 0x22a88c: 0x1e0f809  jalr        $t7
label_22a890:
    if (ctx->pc == 0x22A890u) {
        ctx->pc = 0x22A894u;
        goto label_22a894;
    }
    ctx->pc = 0x22A88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A894u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A88Cu, 0x22A894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A894u;
label_22a894:
    // 0x22a894: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22a894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a898:
    // 0x22a898: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22a898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22a89c:
    // 0x22a89c: 0x508f0024  beql        $a0, $t7, . + 4 + (0x24 << 2)
label_22a8a0:
    if (ctx->pc == 0x22A8A0u) {
        ctx->pc = 0x22A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A89Cu;
        // 0x22a8a0: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A8A4u;
        goto label_22a8a4;
    }
    ctx->pc = 0x22A89Cu;
    {
        const bool branch_taken_0x22a89c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22a89c) {
            ctx->pc = 0x22A8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A89Cu;
            // 0x22a8a0: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A930u;
            goto label_22a930;
        }
    }
    ctx->pc = 0x22A8A4u;
label_22a8a4:
    // 0x22a8a4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a8a8:
    if (ctx->pc == 0x22A8A8u) {
        ctx->pc = 0x22A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8A4u;
        // 0x22a8a8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A8ACu;
        goto label_22a8ac;
    }
    ctx->pc = 0x22A8A4u;
    {
        const bool branch_taken_0x22a8a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8A4u;
        // 0x22a8a8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a8a4) {
            ctx->pc = 0x22A8BCu;
            goto label_22a8bc;
        }
    }
    ctx->pc = 0x22A8ACu;
label_22a8ac:
    // 0x22a8ac: 0xc089e34  jal         func_2278D0
label_22a8b0:
    if (ctx->pc == 0x22A8B0u) {
        ctx->pc = 0x22A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8ACu;
        // 0x22a8b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A8B4u;
        goto label_22a8b4;
    }
    ctx->pc = 0x22A8ACu;
    SET_GPR_U32(ctx, 31, 0x22A8B4u);
    ctx->pc = 0x22A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A8ACu;
    // 0x22a8b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A8ACu, 0x22A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8B4u;
label_22a8b4:
    // 0x22a8b4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22a8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a8b8:
    // 0x22a8b8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22a8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22a8bc:
    // 0x22a8bc: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22a8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22a8c0:
    // 0x22a8c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a8c4:
    // 0x22a8c4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22a8c8:
    if (ctx->pc == 0x22A8C8u) {
        ctx->pc = 0x22A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8C4u;
        // 0x22a8c8: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A8CCu;
        goto label_22a8cc;
    }
    ctx->pc = 0x22A8C4u;
    {
        const bool branch_taken_0x22a8c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8C4u;
        // 0x22a8c8: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a8c4) {
            ctx->pc = 0x22A91Cu;
            goto label_22a91c;
        }
    }
    ctx->pc = 0x22A8CCu;
label_22a8cc:
    // 0x22a8cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a8ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a8d0:
    // 0x22a8d0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a8d4:
    // 0x22a8d4: 0x1e0f809  jalr        $t7
label_22a8d8:
    if (ctx->pc == 0x22A8D8u) {
        ctx->pc = 0x22A8DCu;
        goto label_22a8dc;
    }
    ctx->pc = 0x22A8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A8DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A8D4u, 0x22A8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A8DCu;
label_22a8dc:
    // 0x22a8dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a8e0:
    // 0x22a8e0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a8e4:
    // 0x22a8e4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22a8e8:
    // 0x22a8e8: 0x40f809  jalr        $v0
label_22a8ec:
    if (ctx->pc == 0x22A8ECu) {
        ctx->pc = 0x22A8F0u;
        goto label_22a8f0;
    }
    ctx->pc = 0x22A8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A8F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A8E8u, 0x22A8F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A8F0u;
label_22a8f0:
    // 0x22a8f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22a8f4:
    if (ctx->pc == 0x22A8F4u) {
        ctx->pc = 0x22A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8F0u;
        // 0x22a8f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A8F8u;
        goto label_22a8f8;
    }
    ctx->pc = 0x22A8F0u;
    {
        const bool branch_taken_0x22a8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a8f0) {
            ctx->pc = 0x22A8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A8F0u;
            // 0x22a8f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A918u;
            goto label_22a918;
        }
    }
    ctx->pc = 0x22A8F8u;
label_22a8f8:
    // 0x22a8f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a8fc:
    // 0x22a8fc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a900:
    if (ctx->pc == 0x22A900u) {
        ctx->pc = 0x22A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8FCu;
        // 0x22a900: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A904u;
        goto label_22a904;
    }
    ctx->pc = 0x22A8FCu;
    {
        const bool branch_taken_0x22a8fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a8fc) {
            ctx->pc = 0x22A900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A8FCu;
            // 0x22a900: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A918u;
            goto label_22a918;
        }
    }
    ctx->pc = 0x22A904u;
label_22a904:
    // 0x22a904: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a908:
    // 0x22a908: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a90c:
    // 0x22a90c: 0x1e0f809  jalr        $t7
label_22a910:
    if (ctx->pc == 0x22A910u) {
        ctx->pc = 0x22A914u;
        goto label_22a914;
    }
    ctx->pc = 0x22A90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A914u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A90Cu, 0x22A914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A914u;
label_22a914:
    // 0x22a914: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22a914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22a918:
    // 0x22a918: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x22a918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22a91c:
    // 0x22a91c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x22a91cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_22a920:
    // 0x22a920: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22a920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22a924:
    // 0x22a924: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x22a924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_22a928:
    // 0x22a928: 0x3e00008  jr          $ra
label_22a92c:
    if (ctx->pc == 0x22A92Cu) {
        ctx->pc = 0x22A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A928u;
        // 0x22a92c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A930u;
        goto label_22a930;
    }
    ctx->pc = 0x22A928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A928u;
        // 0x22a92c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A930u;
label_22a930:
    // 0x22a930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22a930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22a934:
    // 0x22a934: 0xc08d52c  jal         func_2354B0
label_22a938:
    if (ctx->pc == 0x22A938u) {
        ctx->pc = 0x22A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A934u;
        // 0x22a938: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A93Cu;
        goto label_22a93c;
    }
    ctx->pc = 0x22A934u;
    SET_GPR_U32(ctx, 31, 0x22A93Cu);
    ctx->pc = 0x22A938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A934u;
    // 0x22a938: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22A934u, 0x22A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A93Cu;
label_22a93c:
    // 0x22a93c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_22a940:
    if (ctx->pc == 0x22A940u) {
        ctx->pc = 0x22A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A93Cu;
        // 0x22a940: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A944u;
        goto label_22a944;
    }
    ctx->pc = 0x22A93Cu;
    {
        const bool branch_taken_0x22a93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A93Cu;
        // 0x22a940: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a93c) {
            ctx->pc = 0x22A8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a8c4;
        }
    }
    ctx->pc = 0x22A944u;
label_22a944:
    // 0x22a944: 0x0  nop
    ctx->pc = 0x22a944u;
    // NOP
    ctx->pc = 0x22a948u;
}
