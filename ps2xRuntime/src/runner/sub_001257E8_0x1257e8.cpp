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

// Function: sub_001257E8
// Address: 0x1257e8 - 0x125890
void sub_001257E8_0x1257e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001257E8_0x1257e8");
#endif

    switch (ctx->pc) {
        case 0x125840u: goto label_125840;
        case 0x125874u: goto label_125874;
        default: break;
    }

    ctx->pc = 0x1257e8u;

    // 0x1257e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1257e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1257ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1257ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1257f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1257f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1257f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1257f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1257f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1257f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1257fc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1257fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x125800: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x125800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125804: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125804u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125808: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x125808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12580c: 0x25f00020  addiu       $s0, $t7, 0x20
    ctx->pc = 0x12580cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x125810: 0x8e0e00b0  lw          $t6, 0xB0($s0)
    ctx->pc = 0x125810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x125814: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x125814u;
    {
        const bool branch_taken_0x125814 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x125818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125814u;
        // 0x125818: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125814) {
            ctx->pc = 0x125874u;
            goto label_125874;
        }
    }
    ctx->pc = 0x12581Cu;
    // 0x12581c: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x12581cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x125820: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x125820u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x125824: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x125824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x125828: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x125828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x12582c: 0x8dee02f4  lw          $t6, 0x2F4($t7)
    ctx->pc = 0x12582cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 756)));
    // 0x125830: 0x59c00011  blezl       $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x125830u;
    {
        const bool branch_taken_0x125830 = (GPR_S64(ctx, 14) <= 0);
        if (branch_taken_0x125830) {
            ctx->pc = 0x125834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125830u;
            // 0x125834: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125878u;
            goto label_125878;
        }
    }
    ctx->pc = 0x125838u;
    // 0x125838: 0xc044828  jal         func_1120A0
    ctx->pc = 0x125838u;
    SET_GPR_U32(ctx, 31, 0x125840u);
    ctx->pc = 0x12583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125838u;
    // 0x12583c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x125838u, 0x125840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125840u;
label_125840:
    // 0x125840: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x125840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125844: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x125844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125848: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125848u;
    {
        const bool branch_taken_0x125848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125848u;
        // 0x12584c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125848) {
            ctx->pc = 0x12585Cu;
            goto label_12585c;
        }
    }
    ctx->pc = 0x125850u;
    // 0x125850: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x125850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x125854: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x125854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125858: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x125858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12585c:
    // 0x12585c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12585cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125860: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125860u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125864: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x125864u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125868: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x125868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12586c: 0x8048dfa  j           func_1237E8
    ctx->pc = 0x12586Cu;
    ctx->pc = 0x125870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12586Cu;
    // 0x125870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1237E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237E8u, 0x12586Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x125874u;
label_125874:
    // 0x125874: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_125878:
    // 0x125878: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125878u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12587c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12587cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125880: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x125880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x125884: 0x3e00008  jr          $ra
    ctx->pc = 0x125884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125884u;
        // 0x125888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12588Cu;
    // 0x12588c: 0x0  nop
    ctx->pc = 0x12588cu;
    // NOP
    ctx->pc = 0x125890u;
}
