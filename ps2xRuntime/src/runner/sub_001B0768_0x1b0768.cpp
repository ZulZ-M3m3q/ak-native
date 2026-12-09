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

// Function: sub_001B0768
// Address: 0x1b0768 - 0x1b0850
void sub_001B0768_0x1b0768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0768_0x1b0768");
#endif

    switch (ctx->pc) {
        case 0x1b0768u: goto label_1b0768;
        case 0x1b076cu: goto label_1b076c;
        case 0x1b0770u: goto label_1b0770;
        case 0x1b0774u: goto label_1b0774;
        case 0x1b0778u: goto label_1b0778;
        case 0x1b077cu: goto label_1b077c;
        case 0x1b0780u: goto label_1b0780;
        case 0x1b0784u: goto label_1b0784;
        case 0x1b0788u: goto label_1b0788;
        case 0x1b078cu: goto label_1b078c;
        case 0x1b0790u: goto label_1b0790;
        case 0x1b0794u: goto label_1b0794;
        case 0x1b0798u: goto label_1b0798;
        case 0x1b079cu: goto label_1b079c;
        case 0x1b07a0u: goto label_1b07a0;
        case 0x1b07a4u: goto label_1b07a4;
        case 0x1b07a8u: goto label_1b07a8;
        case 0x1b07acu: goto label_1b07ac;
        case 0x1b07b0u: goto label_1b07b0;
        case 0x1b07b4u: goto label_1b07b4;
        case 0x1b07b8u: goto label_1b07b8;
        case 0x1b07bcu: goto label_1b07bc;
        case 0x1b07c0u: goto label_1b07c0;
        case 0x1b07c4u: goto label_1b07c4;
        case 0x1b07c8u: goto label_1b07c8;
        case 0x1b07ccu: goto label_1b07cc;
        case 0x1b07d0u: goto label_1b07d0;
        case 0x1b07d4u: goto label_1b07d4;
        case 0x1b07d8u: goto label_1b07d8;
        case 0x1b07dcu: goto label_1b07dc;
        case 0x1b07e0u: goto label_1b07e0;
        case 0x1b07e4u: goto label_1b07e4;
        case 0x1b07e8u: goto label_1b07e8;
        case 0x1b07ecu: goto label_1b07ec;
        case 0x1b07f0u: goto label_1b07f0;
        case 0x1b07f4u: goto label_1b07f4;
        case 0x1b07f8u: goto label_1b07f8;
        case 0x1b07fcu: goto label_1b07fc;
        case 0x1b0800u: goto label_1b0800;
        case 0x1b0804u: goto label_1b0804;
        case 0x1b0808u: goto label_1b0808;
        case 0x1b080cu: goto label_1b080c;
        case 0x1b0810u: goto label_1b0810;
        case 0x1b0814u: goto label_1b0814;
        case 0x1b0818u: goto label_1b0818;
        case 0x1b081cu: goto label_1b081c;
        case 0x1b0820u: goto label_1b0820;
        case 0x1b0824u: goto label_1b0824;
        case 0x1b0828u: goto label_1b0828;
        case 0x1b082cu: goto label_1b082c;
        case 0x1b0830u: goto label_1b0830;
        case 0x1b0834u: goto label_1b0834;
        case 0x1b0838u: goto label_1b0838;
        case 0x1b083cu: goto label_1b083c;
        case 0x1b0840u: goto label_1b0840;
        case 0x1b0844u: goto label_1b0844;
        case 0x1b0848u: goto label_1b0848;
        case 0x1b084cu: goto label_1b084c;
        default: break;
    }

    ctx->pc = 0x1b0768u;

label_1b0768:
    // 0x1b0768: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b0768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b076c:
    // 0x1b076c: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1b076cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1b0770:
    // 0x1b0770: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x1b0770u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
label_1b0774:
    // 0x1b0774: 0xfc8e0008  sd          $t6, 0x8($a0)
    ctx->pc = 0x1b0774u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 14));
label_1b0778:
    // 0x1b0778: 0x35ef8009  ori         $t7, $t7, 0x8009
    ctx->pc = 0x1b0778u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32777);
label_1b077c:
    // 0x1b077c: 0x248c0010  addiu       $t4, $a0, 0x10
    ctx->pc = 0x1b077cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1b0780:
    // 0x1b0780: 0xfc8f0000  sd          $t7, 0x0($a0)
    ctx->pc = 0x1b0780u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 15));
label_1b0784:
    // 0x1b0784: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1b0784u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
label_1b0788:
    // 0x1b0788: 0x25c954f8  addiu       $t1, $t6, 0x54F8
    ctx->pc = 0x1b0788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 21752));
label_1b078c:
    // 0x1b078c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b078cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0790:
    // 0x1b0790: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b0790u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_1b0794:
    // 0x1b0794: 0x25ea5408  addiu       $t2, $t7, 0x5408
    ctx->pc = 0x1b0794u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 21512));
label_1b0798:
    // 0x1b0798: 0x1697821  addu        $t7, $t3, $t1
    ctx->pc = 0x1b0798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
label_1b079c:
    // 0x1b079c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1b079cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_1b07a0:
    // 0x1b07a0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b07a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1b07a4:
    // 0x1b07a4: 0x296d0009  slti        $t5, $t3, 0x9
    ctx->pc = 0x1b07a4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
label_1b07a8:
    // 0x1b07a8: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x1b07a8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
label_1b07ac:
    // 0x1b07ac: 0xdd4f0000  ld          $t7, 0x0($t2)
    ctx->pc = 0x1b07acu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 10), 0)));
label_1b07b0:
    // 0x1b07b0: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x1b07b0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
label_1b07b4:
    // 0x1b07b4: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x1b07b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
label_1b07b8:
    // 0x1b07b8: 0x15a0fff7  bnez        $t5, . + 4 + (-0x9 << 2)
label_1b07bc:
    if (ctx->pc == 0x1B07BCu) {
        ctx->pc = 0x1B07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07B8u;
        // 0x1b07bc: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B07C0u;
        goto label_1b07c0;
    }
    ctx->pc = 0x1B07B8u;
    {
        const bool branch_taken_0x1b07b8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07B8u;
        // 0x1b07bc: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b07b8) {
            ctx->pc = 0x1B0798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0798;
        }
    }
    ctx->pc = 0x1B07C0u;
label_1b07c0:
    // 0x1b07c0: 0x3e00008  jr          $ra
label_1b07c4:
    if (ctx->pc == 0x1B07C4u) {
        ctx->pc = 0x1B07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07C0u;
        // 0x1b07c4: 0x248200a0  addiu       $v0, $a0, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B07C8u;
        goto label_1b07c8;
    }
    ctx->pc = 0x1B07C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07C0u;
        // 0x1b07c4: 0x248200a0  addiu       $v0, $a0, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B07C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B07C8u;
label_1b07c8:
    // 0x1b07c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b07c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b07cc:
    // 0x1b07cc: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1b07ccu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b07d0:
    // 0x1b07d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b07d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b07d4:
    // 0x1b07d4: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x1b07d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1b07d8:
    // 0x1b07d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b07d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b07dc:
    // 0x1b07dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b07dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b07e0:
    // 0x1b07e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b07e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b07e4:
    // 0x1b07e4: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x1b07e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b07e8:
    // 0x1b07e8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b07e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b07ec:
    // 0x1b07ec: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1b07ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1b07f0:
    // 0x1b07f0: 0x1e0f809  jalr        $t7
label_1b07f4:
    if (ctx->pc == 0x1B07F4u) {
        ctx->pc = 0x1B07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07F0u;
        // 0x1b07f4: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B07F8u;
        goto label_1b07f8;
    }
    ctx->pc = 0x1B07F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B07F8u);
        ctx->pc = 0x1B07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07F0u;
        // 0x1b07f4: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B07F0u, 0x1B07F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B07F8u;
label_1b07f8:
    // 0x1b07f8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b07f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b07fc:
    // 0x1b07fc: 0x26050038  addiu       $a1, $s0, 0x38
    ctx->pc = 0x1b07fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_1b0800:
    // 0x1b0800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0804:
    // 0x1b0804: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1b0804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_1b0808:
    // 0x1b0808: 0x1e0f809  jalr        $t7
label_1b080c:
    if (ctx->pc == 0x1B080Cu) {
        ctx->pc = 0x1B080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0808u;
        // 0x1b080c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0810u;
        goto label_1b0810;
    }
    ctx->pc = 0x1B0808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B0810u);
        ctx->pc = 0x1B080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0808u;
        // 0x1b080c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0808u, 0x1B0810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B0810u;
label_1b0810:
    // 0x1b0810: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0810u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b0814:
    // 0x1b0814: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0814u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b0818:
    // 0x1b0818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b081c:
    // 0x1b081c: 0x3e00008  jr          $ra
label_1b0820:
    if (ctx->pc == 0x1B0820u) {
        ctx->pc = 0x1B0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B081Cu;
        // 0x1b0820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0824u;
        goto label_1b0824;
    }
    ctx->pc = 0x1B081Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B081Cu;
        // 0x1b0820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B081Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0824u;
label_1b0824:
    // 0x1b0824: 0x0  nop
    ctx->pc = 0x1b0824u;
    // NOP
label_1b0828:
    // 0x1b0828: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x1b0828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1b082c:
    // 0x1b082c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b082cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b0830:
    // 0x1b0830: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1b0830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_1b0834:
    // 0x1b0834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b0834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b0838:
    // 0x1b0838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b0838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b083c:
    // 0x1b083c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1b083cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1b0840:
    // 0x1b0840: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b0840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1b0844:
    // 0x1b0844: 0x8079882  j           func_1E6208
label_1b0848:
    if (ctx->pc == 0x1B0848u) {
        ctx->pc = 0x1B0848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0844u;
        // 0x1b0848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B084Cu;
        goto label_1b084c;
    }
    ctx->pc = 0x1B0844u;
    ctx->pc = 0x1B0848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0844u;
    // 0x1b0848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6208u;
    sceGsPutDispEnv_0x1e6208(rdram, ctx, runtime); return;
    ctx->pc = 0x1B084Cu;
label_1b084c:
    // 0x1b084c: 0x0  nop
    ctx->pc = 0x1b084cu;
    // NOP
    ctx->pc = 0x1b0850u;
}
