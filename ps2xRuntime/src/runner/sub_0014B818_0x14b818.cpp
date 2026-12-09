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

// Function: sub_0014B818
// Address: 0x14b818 - 0x14b898
void sub_0014B818_0x14b818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B818_0x14b818");
#endif

    switch (ctx->pc) {
        case 0x14b83cu: goto label_14b83c;
        case 0x14b850u: goto label_14b850;
        case 0x14b868u: goto label_14b868;
        default: break;
    }

    ctx->pc = 0x14b818u;

    // 0x14b818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b81c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14b81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14b820: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14b820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14b824: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14b824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14b828: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x14b828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b82c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x14b82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x14b830: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14b830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b834: 0xc052e26  jal         func_14B898
    ctx->pc = 0x14B834u;
    SET_GPR_U32(ctx, 31, 0x14B83Cu);
    ctx->pc = 0x14B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B834u;
    // 0x14b838: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B898u, 0x14B834u, 0x14B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B83Cu;
label_14b83c:
    // 0x14b83c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14b83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14b840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14b840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b844: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14b844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b848: 0xc059838  jal         func_1660E0
    ctx->pc = 0x14B848u;
    SET_GPR_U32(ctx, 31, 0x14B850u);
    ctx->pc = 0x14B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B848u;
    // 0x14b84c: 0x248408a0  addiu       $a0, $a0, 0x8A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x14B848u, 0x14B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B850u;
label_14b850:
    // 0x14b850: 0xae420230  sw          $v0, 0x230($s2)
    ctx->pc = 0x14b850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 560), GPR_U32(ctx, 2));
    // 0x14b854: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14b854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b858: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14B858u;
    {
        const bool branch_taken_0x14b858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B858u;
        // 0x14b85c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b858) {
            ctx->pc = 0x14B880u;
            goto label_14b880;
        }
    }
    ctx->pc = 0x14B860u;
    // 0x14b860: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x14B860u;
    SET_GPR_U32(ctx, 31, 0x14B868u);
    ctx->pc = 0x14B864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B860u;
    // 0x14b864: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x14B860u, 0x14B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B868u;
label_14b868:
    // 0x14b868: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x14b868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14b86c: 0xae400224  sw          $zero, 0x224($s2)
    ctx->pc = 0x14b86cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 548), GPR_U32(ctx, 0));
    // 0x14b870: 0xae4f0030  sw          $t7, 0x30($s2)
    ctx->pc = 0x14b870u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
    // 0x14b874: 0xae400218  sw          $zero, 0x218($s2)
    ctx->pc = 0x14b874u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 536), GPR_U32(ctx, 0));
    // 0x14b878: 0xae40021c  sw          $zero, 0x21C($s2)
    ctx->pc = 0x14b878u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 540), GPR_U32(ctx, 0));
    // 0x14b87c: 0xae400220  sw          $zero, 0x220($s2)
    ctx->pc = 0x14b87cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 544), GPR_U32(ctx, 0));
label_14b880:
    // 0x14b880: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14b880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b884: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14b884u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14b888: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14b888u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b88c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x14b88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14b890: 0x3e00008  jr          $ra
    ctx->pc = 0x14B890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B890u;
        // 0x14b894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B898u;
}
