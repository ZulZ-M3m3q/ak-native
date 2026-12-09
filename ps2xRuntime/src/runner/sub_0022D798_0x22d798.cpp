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

// Function: sub_0022D798
// Address: 0x22d798 - 0x22d960
void sub_0022D798_0x22d798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D798_0x22d798");
#endif

    switch (ctx->pc) {
        case 0x22d798u: goto label_22d798;
        case 0x22d79cu: goto label_22d79c;
        case 0x22d7a0u: goto label_22d7a0;
        case 0x22d7a4u: goto label_22d7a4;
        case 0x22d7a8u: goto label_22d7a8;
        case 0x22d7acu: goto label_22d7ac;
        case 0x22d7b0u: goto label_22d7b0;
        case 0x22d7b4u: goto label_22d7b4;
        case 0x22d7b8u: goto label_22d7b8;
        case 0x22d7bcu: goto label_22d7bc;
        case 0x22d7c0u: goto label_22d7c0;
        case 0x22d7c4u: goto label_22d7c4;
        case 0x22d7c8u: goto label_22d7c8;
        case 0x22d7ccu: goto label_22d7cc;
        case 0x22d7d0u: goto label_22d7d0;
        case 0x22d7d4u: goto label_22d7d4;
        case 0x22d7d8u: goto label_22d7d8;
        case 0x22d7dcu: goto label_22d7dc;
        case 0x22d7e0u: goto label_22d7e0;
        case 0x22d7e4u: goto label_22d7e4;
        case 0x22d7e8u: goto label_22d7e8;
        case 0x22d7ecu: goto label_22d7ec;
        case 0x22d7f0u: goto label_22d7f0;
        case 0x22d7f4u: goto label_22d7f4;
        case 0x22d7f8u: goto label_22d7f8;
        case 0x22d7fcu: goto label_22d7fc;
        case 0x22d800u: goto label_22d800;
        case 0x22d804u: goto label_22d804;
        case 0x22d808u: goto label_22d808;
        case 0x22d80cu: goto label_22d80c;
        case 0x22d810u: goto label_22d810;
        case 0x22d814u: goto label_22d814;
        case 0x22d818u: goto label_22d818;
        case 0x22d81cu: goto label_22d81c;
        case 0x22d820u: goto label_22d820;
        case 0x22d824u: goto label_22d824;
        case 0x22d828u: goto label_22d828;
        case 0x22d82cu: goto label_22d82c;
        case 0x22d830u: goto label_22d830;
        case 0x22d834u: goto label_22d834;
        case 0x22d838u: goto label_22d838;
        case 0x22d83cu: goto label_22d83c;
        case 0x22d840u: goto label_22d840;
        case 0x22d844u: goto label_22d844;
        case 0x22d848u: goto label_22d848;
        case 0x22d84cu: goto label_22d84c;
        case 0x22d850u: goto label_22d850;
        case 0x22d854u: goto label_22d854;
        case 0x22d858u: goto label_22d858;
        case 0x22d85cu: goto label_22d85c;
        case 0x22d860u: goto label_22d860;
        case 0x22d864u: goto label_22d864;
        case 0x22d868u: goto label_22d868;
        case 0x22d86cu: goto label_22d86c;
        case 0x22d870u: goto label_22d870;
        case 0x22d874u: goto label_22d874;
        case 0x22d878u: goto label_22d878;
        case 0x22d87cu: goto label_22d87c;
        case 0x22d880u: goto label_22d880;
        case 0x22d884u: goto label_22d884;
        case 0x22d888u: goto label_22d888;
        case 0x22d88cu: goto label_22d88c;
        case 0x22d890u: goto label_22d890;
        case 0x22d894u: goto label_22d894;
        case 0x22d898u: goto label_22d898;
        case 0x22d89cu: goto label_22d89c;
        case 0x22d8a0u: goto label_22d8a0;
        case 0x22d8a4u: goto label_22d8a4;
        case 0x22d8a8u: goto label_22d8a8;
        case 0x22d8acu: goto label_22d8ac;
        case 0x22d8b0u: goto label_22d8b0;
        case 0x22d8b4u: goto label_22d8b4;
        case 0x22d8b8u: goto label_22d8b8;
        case 0x22d8bcu: goto label_22d8bc;
        case 0x22d8c0u: goto label_22d8c0;
        case 0x22d8c4u: goto label_22d8c4;
        case 0x22d8c8u: goto label_22d8c8;
        case 0x22d8ccu: goto label_22d8cc;
        case 0x22d8d0u: goto label_22d8d0;
        case 0x22d8d4u: goto label_22d8d4;
        case 0x22d8d8u: goto label_22d8d8;
        case 0x22d8dcu: goto label_22d8dc;
        case 0x22d8e0u: goto label_22d8e0;
        case 0x22d8e4u: goto label_22d8e4;
        case 0x22d8e8u: goto label_22d8e8;
        case 0x22d8ecu: goto label_22d8ec;
        case 0x22d8f0u: goto label_22d8f0;
        case 0x22d8f4u: goto label_22d8f4;
        case 0x22d8f8u: goto label_22d8f8;
        case 0x22d8fcu: goto label_22d8fc;
        case 0x22d900u: goto label_22d900;
        case 0x22d904u: goto label_22d904;
        case 0x22d908u: goto label_22d908;
        case 0x22d90cu: goto label_22d90c;
        case 0x22d910u: goto label_22d910;
        case 0x22d914u: goto label_22d914;
        case 0x22d918u: goto label_22d918;
        case 0x22d91cu: goto label_22d91c;
        case 0x22d920u: goto label_22d920;
        case 0x22d924u: goto label_22d924;
        case 0x22d928u: goto label_22d928;
        case 0x22d92cu: goto label_22d92c;
        case 0x22d930u: goto label_22d930;
        case 0x22d934u: goto label_22d934;
        case 0x22d938u: goto label_22d938;
        case 0x22d93cu: goto label_22d93c;
        case 0x22d940u: goto label_22d940;
        case 0x22d944u: goto label_22d944;
        case 0x22d948u: goto label_22d948;
        case 0x22d94cu: goto label_22d94c;
        case 0x22d950u: goto label_22d950;
        case 0x22d954u: goto label_22d954;
        case 0x22d958u: goto label_22d958;
        case 0x22d95cu: goto label_22d95c;
        default: break;
    }

    ctx->pc = 0x22d798u;

label_22d798:
    // 0x22d798: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22d798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_22d79c:
    // 0x22d79c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x22d79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_22d7a0:
    // 0x22d7a0: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x22d7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_22d7a4:
    // 0x22d7a4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x22d7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_22d7a8:
    // 0x22d7a8: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x22d7a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22d7ac:
    // 0x22d7ac: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x22d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_22d7b0:
    // 0x22d7b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22d7b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22d7b4:
    // 0x22d7b4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x22d7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_22d7b8:
    // 0x22d7b8: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x22d7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_22d7bc:
    // 0x22d7bc: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22d7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22d7c0:
    // 0x22d7c0: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22d7c4:
    // 0x22d7c4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22d7c8:
    if (ctx->pc == 0x22D7C8u) {
        ctx->pc = 0x22D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7C4u;
        // 0x22d7c8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D7CCu;
        goto label_22d7cc;
    }
    ctx->pc = 0x22D7C4u;
    {
        const bool branch_taken_0x22d7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7C4u;
        // 0x22d7c8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7c4) {
            ctx->pc = 0x22D7DCu;
            goto label_22d7dc;
        }
    }
    ctx->pc = 0x22D7CCu;
label_22d7cc:
    // 0x22d7cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d7ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d7d0:
    // 0x22d7d0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d7d4:
    // 0x22d7d4: 0x1e0f809  jalr        $t7
label_22d7d8:
    if (ctx->pc == 0x22D7D8u) {
        ctx->pc = 0x22D7DCu;
        goto label_22d7dc;
    }
    ctx->pc = 0x22D7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D7DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D7D4u, 0x22D7DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D7DCu;
label_22d7dc:
    // 0x22d7dc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22d7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22d7e0:
    // 0x22d7e0: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x22d7e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22d7e4:
    // 0x22d7e4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d7e8:
    // 0x22d7e8: 0xc08eed0  jal         func_23BB40
label_22d7ec:
    if (ctx->pc == 0x22D7ECu) {
        ctx->pc = 0x22D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7E8u;
        // 0x22d7ec: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D7F0u;
        goto label_22d7f0;
    }
    ctx->pc = 0x22D7E8u;
    SET_GPR_U32(ctx, 31, 0x22D7F0u);
    ctx->pc = 0x22D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D7E8u;
    // 0x22d7ec: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D7E8u, 0x22D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7F0u;
label_22d7f0:
    // 0x22d7f0: 0xc089a4c  jal         func_226930
label_22d7f4:
    if (ctx->pc == 0x22D7F4u) {
        ctx->pc = 0x22D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7F0u;
        // 0x22d7f4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D7F8u;
        goto label_22d7f8;
    }
    ctx->pc = 0x22D7F0u;
    SET_GPR_U32(ctx, 31, 0x22D7F8u);
    ctx->pc = 0x22D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D7F0u;
    // 0x22d7f4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22D7F0u, 0x22D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7F8u;
label_22d7f8:
    // 0x22d7f8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22d7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22d7fc:
    // 0x22d7fc: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x22d7fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22d800:
    // 0x22d800: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22d800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22d804:
    // 0x22d804: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22d804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22d808:
    // 0x22d808: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d80c:
    // 0x22d80c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d80cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d810:
    // 0x22d810: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x22d810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_22d814:
    // 0x22d814: 0x40f809  jalr        $v0
label_22d818:
    if (ctx->pc == 0x22D818u) {
        ctx->pc = 0x22D81Cu;
        goto label_22d81c;
    }
    ctx->pc = 0x22D814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D81Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D814u, 0x22D81Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D81Cu;
label_22d81c:
    // 0x22d81c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x22d81cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_22d820:
    // 0x22d820: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22d820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22d824:
    // 0x22d824: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x22d824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_22d828:
    // 0x22d828: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x22d828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_22d82c:
    // 0x22d82c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x22d82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_22d830:
    // 0x22d830: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22d830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22d834:
    // 0x22d834: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_22d838:
    if (ctx->pc == 0x22D838u) {
        ctx->pc = 0x22D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D834u;
        // 0x22d838: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D83Cu;
        goto label_22d83c;
    }
    ctx->pc = 0x22D834u;
    {
        const bool branch_taken_0x22d834 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D834u;
        // 0x22d838: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d834) {
            ctx->pc = 0x22D84Cu;
            goto label_22d84c;
        }
    }
    ctx->pc = 0x22D83Cu;
label_22d83c:
    // 0x22d83c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22d83cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22d840:
    // 0x22d840: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d844:
    // 0x22d844: 0x1e0f809  jalr        $t7
label_22d848:
    if (ctx->pc == 0x22D848u) {
        ctx->pc = 0x22D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D844u;
        // 0x22d848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D84Cu;
        goto label_22d84c;
    }
    ctx->pc = 0x22D844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D84Cu);
        ctx->pc = 0x22D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D844u;
        // 0x22d848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D844u, 0x22D84Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D84Cu;
label_22d84c:
    // 0x22d84c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22d84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22d850:
    // 0x22d850: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x22d850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_22d854:
    // 0x22d854: 0x508f003c  beql        $a0, $t7, . + 4 + (0x3C << 2)
label_22d858:
    if (ctx->pc == 0x22D858u) {
        ctx->pc = 0x22D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D854u;
        // 0x22d858: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D85Cu;
        goto label_22d85c;
    }
    ctx->pc = 0x22D854u;
    {
        const bool branch_taken_0x22d854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22d854) {
            ctx->pc = 0x22D858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D854u;
            // 0x22d858: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D948u;
            goto label_22d948;
        }
    }
    ctx->pc = 0x22D85Cu;
label_22d85c:
    // 0x22d85c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22d860:
    if (ctx->pc == 0x22D860u) {
        ctx->pc = 0x22D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D85Cu;
        // 0x22d860: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D864u;
        goto label_22d864;
    }
    ctx->pc = 0x22D85Cu;
    {
        const bool branch_taken_0x22d85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D85Cu;
        // 0x22d860: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d85c) {
            ctx->pc = 0x22D874u;
            goto label_22d874;
        }
    }
    ctx->pc = 0x22D864u;
label_22d864:
    // 0x22d864: 0xc089e34  jal         func_2278D0
label_22d868:
    if (ctx->pc == 0x22D868u) {
        ctx->pc = 0x22D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D864u;
        // 0x22d868: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D86Cu;
        goto label_22d86c;
    }
    ctx->pc = 0x22D864u;
    SET_GPR_U32(ctx, 31, 0x22D86Cu);
    ctx->pc = 0x22D868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D864u;
    // 0x22d868: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22D864u, 0x22D86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D86Cu;
label_22d86c:
    // 0x22d86c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22d86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22d870:
    // 0x22d870: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22d870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22d874:
    // 0x22d874: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x22d874u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_22d878:
    // 0x22d878: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d87c:
    // 0x22d87c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22d880:
    if (ctx->pc == 0x22D880u) {
        ctx->pc = 0x22D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D87Cu;
        // 0x22d880: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D884u;
        goto label_22d884;
    }
    ctx->pc = 0x22D87Cu;
    {
        const bool branch_taken_0x22d87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d87c) {
            ctx->pc = 0x22D880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D87Cu;
            // 0x22d880: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D8D4u;
            goto label_22d8d4;
        }
    }
    ctx->pc = 0x22D884u;
label_22d884:
    // 0x22d884: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d884u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d888:
    // 0x22d888: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22d888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22d88c:
    // 0x22d88c: 0x1e0f809  jalr        $t7
label_22d890:
    if (ctx->pc == 0x22D890u) {
        ctx->pc = 0x22D894u;
        goto label_22d894;
    }
    ctx->pc = 0x22D88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D894u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D88Cu, 0x22D894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D894u;
label_22d894:
    // 0x22d894: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d898:
    // 0x22d898: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d89c:
    // 0x22d89c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d8a0:
    // 0x22d8a0: 0x40f809  jalr        $v0
label_22d8a4:
    if (ctx->pc == 0x22D8A4u) {
        ctx->pc = 0x22D8A8u;
        goto label_22d8a8;
    }
    ctx->pc = 0x22D8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D8A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D8A0u, 0x22D8A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D8A8u;
label_22d8a8:
    // 0x22d8a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d8ac:
    if (ctx->pc == 0x22D8ACu) {
        ctx->pc = 0x22D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8A8u;
        // 0x22d8ac: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D8B0u;
        goto label_22d8b0;
    }
    ctx->pc = 0x22D8A8u;
    {
        const bool branch_taken_0x22d8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d8a8) {
            ctx->pc = 0x22D8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D8A8u;
            // 0x22d8ac: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D8D0u;
            goto label_22d8d0;
        }
    }
    ctx->pc = 0x22D8B0u;
label_22d8b0:
    // 0x22d8b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d8b4:
    // 0x22d8b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22d8b8:
    if (ctx->pc == 0x22D8B8u) {
        ctx->pc = 0x22D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8B4u;
        // 0x22d8b8: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D8BCu;
        goto label_22d8bc;
    }
    ctx->pc = 0x22D8B4u;
    {
        const bool branch_taken_0x22d8b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d8b4) {
            ctx->pc = 0x22D8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D8B4u;
            // 0x22d8b8: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D8D0u;
            goto label_22d8d0;
        }
    }
    ctx->pc = 0x22D8BCu;
label_22d8bc:
    // 0x22d8bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d8bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d8c0:
    // 0x22d8c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22d8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d8c4:
    // 0x22d8c4: 0x1e0f809  jalr        $t7
label_22d8c8:
    if (ctx->pc == 0x22D8C8u) {
        ctx->pc = 0x22D8CCu;
        goto label_22d8cc;
    }
    ctx->pc = 0x22D8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D8CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D8C4u, 0x22D8CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D8CCu;
label_22d8cc:
    // 0x22d8cc: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22d8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22d8d0:
    // 0x22d8d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d8d4:
    // 0x22d8d4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22d8d8:
    if (ctx->pc == 0x22D8D8u) {
        ctx->pc = 0x22D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8D4u;
        // 0x22d8d8: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D8DCu;
        goto label_22d8dc;
    }
    ctx->pc = 0x22D8D4u;
    {
        const bool branch_taken_0x22d8d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d8d4) {
            ctx->pc = 0x22D8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D8D4u;
            // 0x22d8d8: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D92Cu;
            goto label_22d92c;
        }
    }
    ctx->pc = 0x22D8DCu;
label_22d8dc:
    // 0x22d8dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d8dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d8e0:
    // 0x22d8e0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22d8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22d8e4:
    // 0x22d8e4: 0x1e0f809  jalr        $t7
label_22d8e8:
    if (ctx->pc == 0x22D8E8u) {
        ctx->pc = 0x22D8ECu;
        goto label_22d8ec;
    }
    ctx->pc = 0x22D8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D8ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D8E4u, 0x22D8ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D8ECu;
label_22d8ec:
    // 0x22d8ec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d8f0:
    // 0x22d8f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d8f4:
    // 0x22d8f4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d8f8:
    // 0x22d8f8: 0x40f809  jalr        $v0
label_22d8fc:
    if (ctx->pc == 0x22D8FCu) {
        ctx->pc = 0x22D900u;
        goto label_22d900;
    }
    ctx->pc = 0x22D8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D900u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D8F8u, 0x22D900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D900u;
label_22d900:
    // 0x22d900: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d904:
    if (ctx->pc == 0x22D904u) {
        ctx->pc = 0x22D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D900u;
        // 0x22d904: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D908u;
        goto label_22d908;
    }
    ctx->pc = 0x22D900u;
    {
        const bool branch_taken_0x22d900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d900) {
            ctx->pc = 0x22D904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D900u;
            // 0x22d904: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D928u;
            goto label_22d928;
        }
    }
    ctx->pc = 0x22D908u;
label_22d908:
    // 0x22d908: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d90c:
    // 0x22d90c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22d910:
    if (ctx->pc == 0x22D910u) {
        ctx->pc = 0x22D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D90Cu;
        // 0x22d910: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D914u;
        goto label_22d914;
    }
    ctx->pc = 0x22D90Cu;
    {
        const bool branch_taken_0x22d90c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d90c) {
            ctx->pc = 0x22D910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D90Cu;
            // 0x22d910: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D928u;
            goto label_22d928;
        }
    }
    ctx->pc = 0x22D914u;
label_22d914:
    // 0x22d914: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d918:
    // 0x22d918: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22d918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d91c:
    // 0x22d91c: 0x1e0f809  jalr        $t7
label_22d920:
    if (ctx->pc == 0x22D920u) {
        ctx->pc = 0x22D924u;
        goto label_22d924;
    }
    ctx->pc = 0x22D91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D924u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D91Cu, 0x22D924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D924u;
label_22d924:
    // 0x22d924: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22d924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22d928:
    // 0x22d928: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x22d928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22d92c:
    // 0x22d92c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x22d92cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22d930:
    // 0x22d930: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x22d930u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22d934:
    // 0x22d934: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x22d934u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22d938:
    // 0x22d938: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x22d938u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22d93c:
    // 0x22d93c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x22d93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22d940:
    // 0x22d940: 0x3e00008  jr          $ra
label_22d944:
    if (ctx->pc == 0x22D944u) {
        ctx->pc = 0x22D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D940u;
        // 0x22d944: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D948u;
        goto label_22d948;
    }
    ctx->pc = 0x22D940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D940u;
        // 0x22d944: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D948u;
label_22d948:
    // 0x22d948: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22d948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22d94c:
    // 0x22d94c: 0xc08d52c  jal         func_2354B0
label_22d950:
    if (ctx->pc == 0x22D950u) {
        ctx->pc = 0x22D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D94Cu;
        // 0x22d950: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D954u;
        goto label_22d954;
    }
    ctx->pc = 0x22D94Cu;
    SET_GPR_U32(ctx, 31, 0x22D954u);
    ctx->pc = 0x22D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D94Cu;
    // 0x22d950: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22D94Cu, 0x22D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D954u;
label_22d954:
    // 0x22d954: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_22d958:
    if (ctx->pc == 0x22D958u) {
        ctx->pc = 0x22D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D954u;
        // 0x22d958: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D95Cu;
        goto label_22d95c;
    }
    ctx->pc = 0x22D954u;
    {
        const bool branch_taken_0x22d954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D954u;
        // 0x22d958: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d954) {
            ctx->pc = 0x22D87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d87c;
        }
    }
    ctx->pc = 0x22D95Cu;
label_22d95c:
    // 0x22d95c: 0x0  nop
    ctx->pc = 0x22d95cu;
    // NOP
    ctx->pc = 0x22d960u;
}
