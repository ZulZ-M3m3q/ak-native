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

// Function: sub_00246650
// Address: 0x246650 - 0x2466e0
void sub_00246650_0x246650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246650_0x246650");
#endif

    switch (ctx->pc) {
        case 0x246650u: goto label_246650;
        case 0x246654u: goto label_246654;
        case 0x246658u: goto label_246658;
        case 0x24665cu: goto label_24665c;
        case 0x246660u: goto label_246660;
        case 0x246664u: goto label_246664;
        case 0x246668u: goto label_246668;
        case 0x24666cu: goto label_24666c;
        case 0x246670u: goto label_246670;
        case 0x246674u: goto label_246674;
        case 0x246678u: goto label_246678;
        case 0x24667cu: goto label_24667c;
        case 0x246680u: goto label_246680;
        case 0x246684u: goto label_246684;
        case 0x246688u: goto label_246688;
        case 0x24668cu: goto label_24668c;
        case 0x246690u: goto label_246690;
        case 0x246694u: goto label_246694;
        case 0x246698u: goto label_246698;
        case 0x24669cu: goto label_24669c;
        case 0x2466a0u: goto label_2466a0;
        case 0x2466a4u: goto label_2466a4;
        case 0x2466a8u: goto label_2466a8;
        case 0x2466acu: goto label_2466ac;
        case 0x2466b0u: goto label_2466b0;
        case 0x2466b4u: goto label_2466b4;
        case 0x2466b8u: goto label_2466b8;
        case 0x2466bcu: goto label_2466bc;
        case 0x2466c0u: goto label_2466c0;
        case 0x2466c4u: goto label_2466c4;
        case 0x2466c8u: goto label_2466c8;
        case 0x2466ccu: goto label_2466cc;
        case 0x2466d0u: goto label_2466d0;
        case 0x2466d4u: goto label_2466d4;
        case 0x2466d8u: goto label_2466d8;
        case 0x2466dcu: goto label_2466dc;
        default: break;
    }

    ctx->pc = 0x246650u;

label_246650:
    // 0x246650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_246654:
    // 0x246654: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x246654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_246658:
    // 0x246658: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x246658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_24665c:
    // 0x24665c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24665cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246660:
    // 0x246660: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246664:
    // 0x246664: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246668:
    // 0x246668: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x246668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_24666c:
    // 0x24666c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24666cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246670:
    // 0x246670: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246674:
    // 0x246674: 0x40f809  jalr        $v0
label_246678:
    if (ctx->pc == 0x246678u) {
        ctx->pc = 0x24667Cu;
        goto label_24667c;
    }
    ctx->pc = 0x246674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24667Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246674u, 0x24667Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24667Cu;
label_24667c:
    // 0x24667c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24667cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246680:
    // 0x246680: 0xc08f07c  jal         func_23C1F0
label_246684:
    if (ctx->pc == 0x246684u) {
        ctx->pc = 0x246684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246680u;
        // 0x246684: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246688u;
        goto label_246688;
    }
    ctx->pc = 0x246680u;
    SET_GPR_U32(ctx, 31, 0x246688u);
    ctx->pc = 0x246684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246680u;
    // 0x246684: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246680u, 0x246688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246688u;
label_246688:
    // 0x246688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x246688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24668c:
    // 0x24668c: 0xc05b4f8  jal         func_16D3E0
label_246690:
    if (ctx->pc == 0x246690u) {
        ctx->pc = 0x246690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24668Cu;
        // 0x246690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246694u;
        goto label_246694;
    }
    ctx->pc = 0x24668Cu;
    SET_GPR_U32(ctx, 31, 0x246694u);
    ctx->pc = 0x246690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24668Cu;
    // 0x246690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D3E0u, 0x24668Cu, 0x246694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246694u;
label_246694:
    // 0x246694: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246694u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246698:
    // 0x246698: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_24669c:
    // 0x24669c: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x24669cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_2466a0:
    // 0x2466a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2466a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2466a4:
    // 0x2466a4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2466a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2466a8:
    // 0x2466a8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2466a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2466ac:
    // 0x2466ac: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2466acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_2466b0:
    // 0x2466b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2466b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2466b4:
    // 0x2466b4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2466b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2466b8:
    // 0x2466b8: 0x1c0f809  jalr        $t6
label_2466bc:
    if (ctx->pc == 0x2466BCu) {
        ctx->pc = 0x2466BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466B8u;
        // 0x2466bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2466C0u;
        goto label_2466c0;
    }
    ctx->pc = 0x2466B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2466C0u);
        ctx->pc = 0x2466BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466B8u;
        // 0x2466bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2466B8u, 0x2466C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2466C0u;
label_2466c0:
    // 0x2466c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2466c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2466c4:
    // 0x2466c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2466c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2466c8:
    // 0x2466c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2466c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2466cc:
    // 0x2466cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2466ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2466d0:
    // 0x2466d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2466d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2466d4:
    // 0x2466d4: 0x3e00008  jr          $ra
label_2466d8:
    if (ctx->pc == 0x2466D8u) {
        ctx->pc = 0x2466D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466D4u;
        // 0x2466d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2466DCu;
        goto label_2466dc;
    }
    ctx->pc = 0x2466D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2466D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466D4u;
        // 0x2466d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2466D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2466DCu;
label_2466dc:
    // 0x2466dc: 0x0  nop
    ctx->pc = 0x2466dcu;
    // NOP
    ctx->pc = 0x2466e0u;
}
