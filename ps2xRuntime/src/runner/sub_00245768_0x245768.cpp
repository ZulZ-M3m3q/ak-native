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

// Function: sub_00245768
// Address: 0x245768 - 0x245800
void sub_00245768_0x245768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245768_0x245768");
#endif

    switch (ctx->pc) {
        case 0x245768u: goto label_245768;
        case 0x24576cu: goto label_24576c;
        case 0x245770u: goto label_245770;
        case 0x245774u: goto label_245774;
        case 0x245778u: goto label_245778;
        case 0x24577cu: goto label_24577c;
        case 0x245780u: goto label_245780;
        case 0x245784u: goto label_245784;
        case 0x245788u: goto label_245788;
        case 0x24578cu: goto label_24578c;
        case 0x245790u: goto label_245790;
        case 0x245794u: goto label_245794;
        case 0x245798u: goto label_245798;
        case 0x24579cu: goto label_24579c;
        case 0x2457a0u: goto label_2457a0;
        case 0x2457a4u: goto label_2457a4;
        case 0x2457a8u: goto label_2457a8;
        case 0x2457acu: goto label_2457ac;
        case 0x2457b0u: goto label_2457b0;
        case 0x2457b4u: goto label_2457b4;
        case 0x2457b8u: goto label_2457b8;
        case 0x2457bcu: goto label_2457bc;
        case 0x2457c0u: goto label_2457c0;
        case 0x2457c4u: goto label_2457c4;
        case 0x2457c8u: goto label_2457c8;
        case 0x2457ccu: goto label_2457cc;
        case 0x2457d0u: goto label_2457d0;
        case 0x2457d4u: goto label_2457d4;
        case 0x2457d8u: goto label_2457d8;
        case 0x2457dcu: goto label_2457dc;
        case 0x2457e0u: goto label_2457e0;
        case 0x2457e4u: goto label_2457e4;
        case 0x2457e8u: goto label_2457e8;
        case 0x2457ecu: goto label_2457ec;
        case 0x2457f0u: goto label_2457f0;
        case 0x2457f4u: goto label_2457f4;
        case 0x2457f8u: goto label_2457f8;
        case 0x2457fcu: goto label_2457fc;
        default: break;
    }

    ctx->pc = 0x245768u;

label_245768:
    // 0x245768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24576c:
    // 0x24576c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x24576cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_245770:
    // 0x245770: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x245770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_245774:
    // 0x245774: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x245774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_245778:
    // 0x245778: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x245778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24577c:
    // 0x24577c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24577cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_245780:
    // 0x245780: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245784:
    // 0x245784: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245788:
    // 0x245788: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_24578c:
    // 0x24578c: 0x40f809  jalr        $v0
label_245790:
    if (ctx->pc == 0x245790u) {
        ctx->pc = 0x245790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24578Cu;
        // 0x245790: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245794u;
        goto label_245794;
    }
    ctx->pc = 0x24578Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245794u);
        ctx->pc = 0x245790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24578Cu;
        // 0x245790: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24578Cu, 0x245794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245794u;
label_245794:
    // 0x245794: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x245794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_245798:
    // 0x245798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x245798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24579c:
    // 0x24579c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x24579cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2457a0:
    // 0x2457a0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2457a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2457a4:
    // 0x2457a4: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x2457a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_2457a8:
    // 0x2457a8: 0x1e0f809  jalr        $t7
label_2457ac:
    if (ctx->pc == 0x2457ACu) {
        ctx->pc = 0x2457ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457A8u;
        // 0x2457ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2457B0u;
        goto label_2457b0;
    }
    ctx->pc = 0x2457A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2457B0u);
        ctx->pc = 0x2457ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457A8u;
        // 0x2457ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2457A8u, 0x2457B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2457B0u;
label_2457b0:
    // 0x2457b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2457b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2457b4:
    // 0x2457b4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x2457b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2457b8:
    // 0x2457b8: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x2457b8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_2457bc:
    // 0x2457bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2457bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2457c0:
    // 0x2457c0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2457c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2457c4:
    // 0x2457c4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x2457c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2457c8:
    // 0x2457c8: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x2457c8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_2457cc:
    // 0x2457cc: 0xc05baec  jal         func_16EBB0
label_2457d0:
    if (ctx->pc == 0x2457D0u) {
        ctx->pc = 0x2457D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457CCu;
        // 0x2457d0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2457D4u;
        goto label_2457d4;
    }
    ctx->pc = 0x2457CCu;
    SET_GPR_U32(ctx, 31, 0x2457D4u);
    ctx->pc = 0x2457D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457CCu;
    // 0x2457d0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EBB0u, 0x2457CCu, 0x2457D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457D4u;
label_2457d4:
    // 0x2457d4: 0xc08f056  jal         func_23C158
label_2457d8:
    if (ctx->pc == 0x2457D8u) {
        ctx->pc = 0x2457D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457D4u;
        // 0x2457d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2457DCu;
        goto label_2457dc;
    }
    ctx->pc = 0x2457D4u;
    SET_GPR_U32(ctx, 31, 0x2457DCu);
    ctx->pc = 0x2457D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457D4u;
    // 0x2457d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2457D4u, 0x2457DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457DCu;
label_2457dc:
    // 0x2457dc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2457dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_2457e0:
    // 0x2457e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2457e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2457e4:
    // 0x2457e4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2457e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2457e8:
    // 0x2457e8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2457e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2457ec:
    // 0x2457ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2457ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2457f0:
    // 0x2457f0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2457f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2457f4:
    // 0x2457f4: 0x3e00008  jr          $ra
label_2457f8:
    if (ctx->pc == 0x2457F8u) {
        ctx->pc = 0x2457F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457F4u;
        // 0x2457f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2457FCu;
        goto label_2457fc;
    }
    ctx->pc = 0x2457F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2457F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457F4u;
        // 0x2457f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2457F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2457FCu;
label_2457fc:
    // 0x2457fc: 0x0  nop
    ctx->pc = 0x2457fcu;
    // NOP
    ctx->pc = 0x245800u;
}
