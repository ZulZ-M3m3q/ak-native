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

// Function: sub_00218378
// Address: 0x218378 - 0x218458
void sub_00218378_0x218378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218378_0x218378");
#endif

    switch (ctx->pc) {
        case 0x218378u: goto label_218378;
        case 0x21837cu: goto label_21837c;
        case 0x218380u: goto label_218380;
        case 0x218384u: goto label_218384;
        case 0x218388u: goto label_218388;
        case 0x21838cu: goto label_21838c;
        case 0x218390u: goto label_218390;
        case 0x218394u: goto label_218394;
        case 0x218398u: goto label_218398;
        case 0x21839cu: goto label_21839c;
        case 0x2183a0u: goto label_2183a0;
        case 0x2183a4u: goto label_2183a4;
        case 0x2183a8u: goto label_2183a8;
        case 0x2183acu: goto label_2183ac;
        case 0x2183b0u: goto label_2183b0;
        case 0x2183b4u: goto label_2183b4;
        case 0x2183b8u: goto label_2183b8;
        case 0x2183bcu: goto label_2183bc;
        case 0x2183c0u: goto label_2183c0;
        case 0x2183c4u: goto label_2183c4;
        case 0x2183c8u: goto label_2183c8;
        case 0x2183ccu: goto label_2183cc;
        case 0x2183d0u: goto label_2183d0;
        case 0x2183d4u: goto label_2183d4;
        case 0x2183d8u: goto label_2183d8;
        case 0x2183dcu: goto label_2183dc;
        case 0x2183e0u: goto label_2183e0;
        case 0x2183e4u: goto label_2183e4;
        case 0x2183e8u: goto label_2183e8;
        case 0x2183ecu: goto label_2183ec;
        case 0x2183f0u: goto label_2183f0;
        case 0x2183f4u: goto label_2183f4;
        case 0x2183f8u: goto label_2183f8;
        case 0x2183fcu: goto label_2183fc;
        case 0x218400u: goto label_218400;
        case 0x218404u: goto label_218404;
        case 0x218408u: goto label_218408;
        case 0x21840cu: goto label_21840c;
        case 0x218410u: goto label_218410;
        case 0x218414u: goto label_218414;
        case 0x218418u: goto label_218418;
        case 0x21841cu: goto label_21841c;
        case 0x218420u: goto label_218420;
        case 0x218424u: goto label_218424;
        case 0x218428u: goto label_218428;
        case 0x21842cu: goto label_21842c;
        case 0x218430u: goto label_218430;
        case 0x218434u: goto label_218434;
        case 0x218438u: goto label_218438;
        case 0x21843cu: goto label_21843c;
        case 0x218440u: goto label_218440;
        case 0x218444u: goto label_218444;
        case 0x218448u: goto label_218448;
        case 0x21844cu: goto label_21844c;
        case 0x218450u: goto label_218450;
        case 0x218454u: goto label_218454;
        default: break;
    }

    ctx->pc = 0x218378u;

label_218378:
    // 0x218378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_21837c:
    // 0x21837c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x21837cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_218380:
    // 0x218380: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x218380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_218384:
    // 0x218384: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x218384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_218388:
    // 0x218388: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x218388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_21838c:
    // 0x21838c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21838cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_218390:
    // 0x218390: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x218390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_218394:
    // 0x218394: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x218394u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_218398:
    // 0x218398: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x218398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_21839c:
    // 0x21839c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x21839cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2183a0:
    // 0x2183a0: 0x14c00017  bnez        $a2, . + 4 + (0x17 << 2)
label_2183a4:
    if (ctx->pc == 0x2183A4u) {
        ctx->pc = 0x2183A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183A0u;
        // 0x2183a4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2183A8u;
        goto label_2183a8;
    }
    ctx->pc = 0x2183A0u;
    {
        const bool branch_taken_0x2183a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2183A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183A0u;
        // 0x2183a4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2183a0) {
            ctx->pc = 0x218400u;
            goto label_218400;
        }
    }
    ctx->pc = 0x2183A8u;
label_2183a8:
    // 0x2183a8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2183a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2183ac:
    // 0x2183ac: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x2183acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_2183b0:
    // 0x2183b0: 0x40f809  jalr        $v0
label_2183b4:
    if (ctx->pc == 0x2183B4u) {
        ctx->pc = 0x2183B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183B0u;
        // 0x2183b4: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2183B8u;
        goto label_2183b8;
    }
    ctx->pc = 0x2183B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2183B8u);
        ctx->pc = 0x2183B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183B0u;
        // 0x2183b4: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2183B0u, 0x2183B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2183B8u;
label_2183b8:
    // 0x2183b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2183bc:
    if (ctx->pc == 0x2183BCu) {
        ctx->pc = 0x2183BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183B8u;
        // 0x2183bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2183C0u;
        goto label_2183c0;
    }
    ctx->pc = 0x2183B8u;
    {
        const bool branch_taken_0x2183b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2183BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183B8u;
        // 0x2183bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2183b8) {
            ctx->pc = 0x2183CCu;
            goto label_2183cc;
        }
    }
    ctx->pc = 0x2183C0u;
label_2183c0:
    // 0x2183c0: 0xc04e2e0  jal         func_138B80
label_2183c4:
    if (ctx->pc == 0x2183C4u) {
        ctx->pc = 0x2183C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183C0u;
        // 0x2183c4: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2183C8u;
        goto label_2183c8;
    }
    ctx->pc = 0x2183C0u;
    SET_GPR_U32(ctx, 31, 0x2183C8u);
    ctx->pc = 0x2183C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2183C0u;
    // 0x2183c4: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x2183C0u, 0x2183C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2183C8u;
label_2183c8:
    // 0x2183c8: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x2183c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_2183cc:
    // 0x2183cc: 0xc04e254  jal         func_138950
label_2183d0:
    if (ctx->pc == 0x2183D0u) {
        ctx->pc = 0x2183D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183CCu;
        // 0x2183d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2183D4u;
        goto label_2183d4;
    }
    ctx->pc = 0x2183CCu;
    SET_GPR_U32(ctx, 31, 0x2183D4u);
    ctx->pc = 0x2183D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2183CCu;
    // 0x2183d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x2183CCu, 0x2183D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2183D4u;
label_2183d4:
    // 0x2183d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2183d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2183d8:
    // 0x2183d8: 0xc04e37c  jal         func_138DF0
label_2183dc:
    if (ctx->pc == 0x2183DCu) {
        ctx->pc = 0x2183DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183D8u;
        // 0x2183dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2183E0u;
        goto label_2183e0;
    }
    ctx->pc = 0x2183D8u;
    SET_GPR_U32(ctx, 31, 0x2183E0u);
    ctx->pc = 0x2183DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2183D8u;
    // 0x2183dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x2183D8u, 0x2183E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2183E0u;
label_2183e0:
    // 0x2183e0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2183e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2183e4:
    // 0x2183e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2183e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2183e8:
    // 0x2183e8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x2183e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2183ec:
    // 0x2183ec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2183ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2183f0:
    // 0x2183f0: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x2183f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_2183f4:
    // 0x2183f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2183f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2183f8:
    // 0x2183f8: 0x1e0f809  jalr        $t7
label_2183fc:
    if (ctx->pc == 0x2183FCu) {
        ctx->pc = 0x2183FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183F8u;
        // 0x2183fc: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218400u;
        goto label_218400;
    }
    ctx->pc = 0x2183F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x218400u);
        ctx->pc = 0x2183FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2183F8u;
        // 0x2183fc: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2183F8u, 0x218400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x218400u;
label_218400:
    // 0x218400: 0xc04e254  jal         func_138950
label_218404:
    if (ctx->pc == 0x218404u) {
        ctx->pc = 0x218404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218400u;
        // 0x218404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218408u;
        goto label_218408;
    }
    ctx->pc = 0x218400u;
    SET_GPR_U32(ctx, 31, 0x218408u);
    ctx->pc = 0x218404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218400u;
    // 0x218404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x218400u, 0x218408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218408u;
label_218408:
    // 0x218408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21840c:
    // 0x21840c: 0xc04e37c  jal         func_138DF0
label_218410:
    if (ctx->pc == 0x218410u) {
        ctx->pc = 0x218410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21840Cu;
        // 0x218410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218414u;
        goto label_218414;
    }
    ctx->pc = 0x21840Cu;
    SET_GPR_U32(ctx, 31, 0x218414u);
    ctx->pc = 0x218410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21840Cu;
    // 0x218410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x21840Cu, 0x218414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218414u;
label_218414:
    // 0x218414: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x218414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_218418:
    // 0x218418: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x218418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21841c:
    // 0x21841c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x21841cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_218420:
    // 0x218420: 0x40f809  jalr        $v0
label_218424:
    if (ctx->pc == 0x218424u) {
        ctx->pc = 0x218424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218420u;
        // 0x218424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218428u;
        goto label_218428;
    }
    ctx->pc = 0x218420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x218428u);
        ctx->pc = 0x218424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218420u;
        // 0x218424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218420u, 0x218428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x218428u;
label_218428:
    // 0x218428: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x218428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_21842c:
    // 0x21842c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21842cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_218430:
    // 0x218430: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x218430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_218434:
    // 0x218434: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x218434u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_218438:
    // 0x218438: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x218438u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_21843c:
    // 0x21843c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x21843cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_218440:
    // 0x218440: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x218440u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_218444:
    // 0x218444: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x218444u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_218448:
    // 0x218448: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x218448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_21844c:
    // 0x21844c: 0x3e00008  jr          $ra
label_218450:
    if (ctx->pc == 0x218450u) {
        ctx->pc = 0x218450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21844Cu;
        // 0x218450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x218454u;
        goto label_218454;
    }
    ctx->pc = 0x21844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21844Cu;
        // 0x218450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21844Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218454u;
label_218454:
    // 0x218454: 0x0  nop
    ctx->pc = 0x218454u;
    // NOP
    ctx->pc = 0x218458u;
}
