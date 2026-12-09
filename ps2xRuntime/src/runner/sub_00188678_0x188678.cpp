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

// Function: sub_00188678
// Address: 0x188678 - 0x188828
void sub_00188678_0x188678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188678_0x188678");
#endif

    switch (ctx->pc) {
        case 0x188688u: goto label_188688;
        case 0x1886a4u: goto label_1886a4;
        case 0x1886b8u: goto label_1886b8;
        case 0x1886c0u: goto label_1886c0;
        case 0x1886d0u: goto label_1886d0;
        case 0x1886dcu: goto label_1886dc;
        case 0x1886e4u: goto label_1886e4;
        case 0x1886fcu: goto label_1886fc;
        case 0x188710u: goto label_188710;
        case 0x188718u: goto label_188718;
        case 0x188720u: goto label_188720;
        case 0x188728u: goto label_188728;
        case 0x188730u: goto label_188730;
        case 0x188738u: goto label_188738;
        case 0x18874cu: goto label_18874c;
        case 0x188750u: goto label_188750;
        case 0x188768u: goto label_188768;
        case 0x188770u: goto label_188770;
        case 0x188788u: goto label_188788;
        case 0x188790u: goto label_188790;
        case 0x1887a4u: goto label_1887a4;
        case 0x1887bcu: goto label_1887bc;
        case 0x1887ccu: goto label_1887cc;
        case 0x1887d4u: goto label_1887d4;
        case 0x1887dcu: goto label_1887dc;
        case 0x1887e4u: goto label_1887e4;
        case 0x1887ecu: goto label_1887ec;
        case 0x1887f4u: goto label_1887f4;
        case 0x1887fcu: goto label_1887fc;
        case 0x188810u: goto label_188810;
        default: break;
    }

    ctx->pc = 0x188678u;

label_188678:
    // 0x188678: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188678u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18867c: 0x3e00008  jr          $ra
    ctx->pc = 0x18867Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18867Cu;
        // 0x188680: 0x8de2d520  lw          $v0, -0x2AE0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294956320)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18867Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188684u;
    // 0x188684: 0x0  nop
    ctx->pc = 0x188684u;
    // NOP
label_188688:
    // 0x188688: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x188688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18868c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18868cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188690: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x188690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x188694: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x188694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x188698: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x188698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18869c: 0xc062280  jal         func_188A00
    ctx->pc = 0x18869Cu;
    SET_GPR_U32(ctx, 31, 0x1886A4u);
    ctx->pc = 0x1886A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18869Cu;
    // 0x1886a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x18869Cu, 0x1886A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886A4u;
label_1886a4:
    // 0x1886a4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1886a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1886a8: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1886A8u;
    {
        const bool branch_taken_0x1886a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1886ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886A8u;
        // 0x1886ac: 0x35ef0029  ori         $t7, $t7, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886a8) {
            ctx->pc = 0x188750u;
            goto label_188750;
        }
    }
    ctx->pc = 0x1886B0u;
    // 0x1886b0: 0xc062180  jal         func_188600
    ctx->pc = 0x1886B0u;
    SET_GPR_U32(ctx, 31, 0x1886B8u);
    ctx->pc = 0x188600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188600u, 0x1886B0u, 0x1886B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886B8u;
label_1886b8:
    // 0x1886b8: 0xc06219e  jal         func_188678
    ctx->pc = 0x1886B8u;
    SET_GPR_U32(ctx, 31, 0x1886C0u);
    ctx->pc = 0x188678u;
    goto label_188678;
    ctx->pc = 0x1886C0u;
label_1886c0:
    // 0x1886c0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1886C0u;
    {
        const bool branch_taken_0x1886c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1886C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886C0u;
        // 0x1886c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886c0) {
            ctx->pc = 0x188768u;
            goto label_188768;
        }
    }
    ctx->pc = 0x1886C8u;
    // 0x1886c8: 0xc063d92  jal         func_18F648
    ctx->pc = 0x1886C8u;
    SET_GPR_U32(ctx, 31, 0x1886D0u);
    ctx->pc = 0x18F648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F648u, 0x1886C8u, 0x1886D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886D0u;
label_1886d0:
    // 0x1886d0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1886d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1886d4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1886D4u;
    {
        const bool branch_taken_0x1886d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1886D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886D4u;
        // 0x1886d8: 0x35ef002b  ori         $t7, $t7, 0x2B (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)43);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886d4) {
            ctx->pc = 0x188750u;
            goto label_188750;
        }
    }
    ctx->pc = 0x1886DCu;
label_1886dc:
    // 0x1886dc: 0xc0622ac  jal         func_188AB0
    ctx->pc = 0x1886DCu;
    SET_GPR_U32(ctx, 31, 0x1886E4u);
    ctx->pc = 0x1886E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1886DCu;
    // 0x1886e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188AB0u, 0x1886DCu, 0x1886E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886E4u;
label_1886e4:
    // 0x1886e4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1886e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1886e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1886e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1886ec: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1886ECu;
    {
        const bool branch_taken_0x1886ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1886F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886ECu;
        // 0x1886f0: 0x35ef002b  ori         $t7, $t7, 0x2B (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)43);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886ec) {
            ctx->pc = 0x188750u;
            goto label_188750;
        }
    }
    ctx->pc = 0x1886F4u;
    // 0x1886f4: 0xc0601fa  jal         func_1807E8
    ctx->pc = 0x1886F4u;
    SET_GPR_U32(ctx, 31, 0x1886FCu);
    ctx->pc = 0x1807E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1807E8u, 0x1886F4u, 0x1886FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886FCu;
label_1886fc:
    // 0x1886fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1886fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188700: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x188700u;
    {
        const bool branch_taken_0x188700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188700u;
        // 0x188704: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188700) {
            ctx->pc = 0x188750u;
            goto label_188750;
        }
    }
    ctx->pc = 0x188708u;
    // 0x188708: 0xc062192  jal         func_188648
    ctx->pc = 0x188708u;
    SET_GPR_U32(ctx, 31, 0x188710u);
    ctx->pc = 0x188648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188648u, 0x188708u, 0x188710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188710u;
label_188710:
    // 0x188710: 0xc062196  jal         func_188658
    ctx->pc = 0x188710u;
    SET_GPR_U32(ctx, 31, 0x188718u);
    ctx->pc = 0x188714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188710u;
    // 0x188714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188658u, 0x188710u, 0x188718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188718u;
label_188718:
    // 0x188718: 0xc060048  jal         func_180120
    ctx->pc = 0x188718u;
    SET_GPR_U32(ctx, 31, 0x188720u);
    ctx->pc = 0x180120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180120u, 0x188718u, 0x188720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188720u;
label_188720:
    // 0x188720: 0xc060c64  jal         func_183190
    ctx->pc = 0x188720u;
    SET_GPR_U32(ctx, 31, 0x188728u);
    ctx->pc = 0x183190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183190u, 0x188720u, 0x188728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188728u;
label_188728:
    // 0x188728: 0xc06129e  jal         func_184A78
    ctx->pc = 0x188728u;
    SET_GPR_U32(ctx, 31, 0x188730u);
    ctx->pc = 0x184A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184A78u, 0x188728u, 0x188730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188730u;
label_188730:
    // 0x188730: 0xc0622d4  jal         func_188B50
    ctx->pc = 0x188730u;
    SET_GPR_U32(ctx, 31, 0x188738u);
    ctx->pc = 0x188B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B50u, 0x188730u, 0x188738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188738u;
label_188738:
    // 0x188738: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x188738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x18873c: 0x3c050041  lui         $a1, 0x41
    ctx->pc = 0x18873cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65 << 16));
    // 0x188740: 0x2484ad10  addiu       $a0, $a0, -0x52F0
    ctx->pc = 0x188740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946064));
    // 0x188744: 0xc063bac  jal         func_18EEB0
    ctx->pc = 0x188744u;
    SET_GPR_U32(ctx, 31, 0x18874Cu);
    ctx->pc = 0x188748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188744u;
    // 0x188748: 0x24a5cd10  addiu       $a1, $a1, -0x32F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EEB0u, 0x188744u, 0x18874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18874Cu;
label_18874c:
    // 0x18874c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18874cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_188750:
    // 0x188750: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188750u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188754: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x188754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188758: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x188758u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18875c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18875cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188760: 0x3e00008  jr          $ra
    ctx->pc = 0x188760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188760u;
        // 0x188764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188768u;
label_188768:
    // 0x188768: 0xc063d7c  jal         func_18F5F0
    ctx->pc = 0x188768u;
    SET_GPR_U32(ctx, 31, 0x188770u);
    ctx->pc = 0x18876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188768u;
    // 0x18876c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F5F0u, 0x188768u, 0x188770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188770u;
label_188770:
    // 0x188770: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x188770u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188774: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x188774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188778: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x188778u;
    {
        const bool branch_taken_0x188778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188778u;
        // 0x18877c: 0x35ef002b  ori         $t7, $t7, 0x2B (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)43);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188778) {
            ctx->pc = 0x188750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188750;
        }
    }
    ctx->pc = 0x188780u;
    // 0x188780: 0xc06219a  jal         func_188668
    ctx->pc = 0x188780u;
    SET_GPR_U32(ctx, 31, 0x188788u);
    ctx->pc = 0x188668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188668u, 0x188780u, 0x188788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188788u;
label_188788:
    // 0x188788: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x188788u;
    {
        const bool branch_taken_0x188788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188788) {
            ctx->pc = 0x1886DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1886dc;
        }
    }
    ctx->pc = 0x188790u;
label_188790:
    // 0x188790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188794: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x188794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188798: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x188798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18879c: 0xc062280  jal         func_188A00
    ctx->pc = 0x18879Cu;
    SET_GPR_U32(ctx, 31, 0x1887A4u);
    ctx->pc = 0x1887A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18879Cu;
    // 0x1887a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x18879Cu, 0x1887A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887A4u;
label_1887a4:
    // 0x1887a4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1887a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1887a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1887a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1887ac: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1887ACu;
    {
        const bool branch_taken_0x1887ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1887B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1887ACu;
        // 0x1887b0: 0x35ef0029  ori         $t7, $t7, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1887ac) {
            ctx->pc = 0x188814u;
            goto label_188814;
        }
    }
    ctx->pc = 0x1887B4u;
    // 0x1887b4: 0xc0601fa  jal         func_1807E8
    ctx->pc = 0x1887B4u;
    SET_GPR_U32(ctx, 31, 0x1887BCu);
    ctx->pc = 0x1807E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1807E8u, 0x1887B4u, 0x1887BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887BCu;
label_1887bc:
    // 0x1887bc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1887BCu;
    {
        const bool branch_taken_0x1887bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1887C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1887BCu;
        // 0x1887c0: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1887bc) {
            ctx->pc = 0x188814u;
            goto label_188814;
        }
    }
    ctx->pc = 0x1887C4u;
    // 0x1887c4: 0xc062180  jal         func_188600
    ctx->pc = 0x1887C4u;
    SET_GPR_U32(ctx, 31, 0x1887CCu);
    ctx->pc = 0x188600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188600u, 0x1887C4u, 0x1887CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887CCu;
label_1887cc:
    // 0x1887cc: 0xc062192  jal         func_188648
    ctx->pc = 0x1887CCu;
    SET_GPR_U32(ctx, 31, 0x1887D4u);
    ctx->pc = 0x1887D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1887CCu;
    // 0x1887d0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188648u, 0x1887CCu, 0x1887D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887D4u;
label_1887d4:
    // 0x1887d4: 0xc062196  jal         func_188658
    ctx->pc = 0x1887D4u;
    SET_GPR_U32(ctx, 31, 0x1887DCu);
    ctx->pc = 0x1887D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1887D4u;
    // 0x1887d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188658u, 0x1887D4u, 0x1887DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887DCu;
label_1887dc:
    // 0x1887dc: 0xc060048  jal         func_180120
    ctx->pc = 0x1887DCu;
    SET_GPR_U32(ctx, 31, 0x1887E4u);
    ctx->pc = 0x180120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180120u, 0x1887DCu, 0x1887E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887E4u;
label_1887e4:
    // 0x1887e4: 0xc060c64  jal         func_183190
    ctx->pc = 0x1887E4u;
    SET_GPR_U32(ctx, 31, 0x1887ECu);
    ctx->pc = 0x183190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183190u, 0x1887E4u, 0x1887ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887ECu;
label_1887ec:
    // 0x1887ec: 0xc06129e  jal         func_184A78
    ctx->pc = 0x1887ECu;
    SET_GPR_U32(ctx, 31, 0x1887F4u);
    ctx->pc = 0x184A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184A78u, 0x1887ECu, 0x1887F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887F4u;
label_1887f4:
    // 0x1887f4: 0xc0622d4  jal         func_188B50
    ctx->pc = 0x1887F4u;
    SET_GPR_U32(ctx, 31, 0x1887FCu);
    ctx->pc = 0x188B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B50u, 0x1887F4u, 0x1887FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1887FCu;
label_1887fc:
    // 0x1887fc: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x1887fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x188800: 0x3c050041  lui         $a1, 0x41
    ctx->pc = 0x188800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65 << 16));
    // 0x188804: 0x2484ad10  addiu       $a0, $a0, -0x52F0
    ctx->pc = 0x188804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946064));
    // 0x188808: 0xc063bac  jal         func_18EEB0
    ctx->pc = 0x188808u;
    SET_GPR_U32(ctx, 31, 0x188810u);
    ctx->pc = 0x18880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188808u;
    // 0x18880c: 0x24a5cd10  addiu       $a1, $a1, -0x32F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EEB0u, 0x188808u, 0x188810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188810u;
label_188810:
    // 0x188810: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x188810u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_188814:
    // 0x188814: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188814u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188818: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x188818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18881c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18881cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188820: 0x3e00008  jr          $ra
    ctx->pc = 0x188820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188820u;
        // 0x188824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188828u;
}
