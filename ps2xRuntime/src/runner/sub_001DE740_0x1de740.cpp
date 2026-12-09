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

// Function: sub_001DE740
// Address: 0x1de740 - 0x1de810
void sub_001DE740_0x1de740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE740_0x1de740");
#endif

    switch (ctx->pc) {
        case 0x1de77cu: goto label_1de77c;
        case 0x1de7a8u: goto label_1de7a8;
        case 0x1de7bcu: goto label_1de7bc;
        case 0x1de7c4u: goto label_1de7c4;
        case 0x1de7ccu: goto label_1de7cc;
        case 0x1de7dcu: goto label_1de7dc;
        case 0x1de7e4u: goto label_1de7e4;
        default: break;
    }

    ctx->pc = 0x1de740u;

    // 0x1de740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de744: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1de744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1de748: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1de748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1de74c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1de74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1de750: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1de750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de754: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1de754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1de758: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x1de758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1de75c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DE75Cu;
    {
        const bool branch_taken_0x1de75c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE75Cu;
        // 0x1de760: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de75c) {
            ctx->pc = 0x1DE788u;
            goto label_1de788;
        }
    }
    ctx->pc = 0x1DE764u;
    // 0x1de764: 0x8e020130  lw          $v0, 0x130($s0)
    ctx->pc = 0x1de764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x1de768: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE768u;
    {
        const bool branch_taken_0x1de768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE768u;
        // 0x1de76c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de768) {
            ctx->pc = 0x1DE788u;
            goto label_1de788;
        }
    }
    ctx->pc = 0x1DE770u;
    // 0x1de770: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1de770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1de774: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DE774u;
    SET_GPR_U32(ctx, 31, 0x1DE77Cu);
    ctx->pc = 0x1DE778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE774u;
    // 0x1de778: 0x24a52de8  addiu       $a1, $a1, 0x2DE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DE774u, 0x1DE77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE77Cu;
label_1de77c:
    // 0x1de77c: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x1de77cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x1de780: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x1de780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1de784: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1de784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1de788:
    // 0x1de788: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE788u;
    {
        const bool branch_taken_0x1de788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE788u;
        // 0x1de78c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de788) {
            ctx->pc = 0x1DE7C4u;
            goto label_1de7c4;
        }
    }
    ctx->pc = 0x1DE790u;
    // 0x1de790: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE790u;
    {
        const bool branch_taken_0x1de790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE790u;
        // 0x1de794: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de790) {
            ctx->pc = 0x1DE7A8u;
            goto label_1de7a8;
        }
    }
    ctx->pc = 0x1DE798u;
    // 0x1de798: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE798u;
    {
        const bool branch_taken_0x1de798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE798u;
        // 0x1de79c: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de798) {
            ctx->pc = 0x1DE7BCu;
            goto label_1de7bc;
        }
    }
    ctx->pc = 0x1DE7A0u;
    // 0x1de7a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DE7A0u;
    {
        const bool branch_taken_0x1de7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7A0u;
        // 0x1de7a4: 0x8e1101d0  lw          $s1, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7a0) {
            ctx->pc = 0x1DE7D0u;
            goto label_1de7d0;
        }
    }
    ctx->pc = 0x1DE7A8u;
label_1de7a8:
    // 0x1de7a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1de7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1de7ac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE7ACu;
    {
        const bool branch_taken_0x1de7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7ACu;
        // 0x1de7b0: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7ac) {
            ctx->pc = 0x1DE7CCu;
            goto label_1de7cc;
        }
    }
    ctx->pc = 0x1DE7B4u;
    // 0x1de7b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE7B4u;
    {
        const bool branch_taken_0x1de7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7B4u;
        // 0x1de7b8: 0x8e1101d0  lw          $s1, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7b4) {
            ctx->pc = 0x1DE7DCu;
            goto label_1de7dc;
        }
    }
    ctx->pc = 0x1DE7BCu;
label_1de7bc:
    // 0x1de7bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE7BCu;
    {
        const bool branch_taken_0x1de7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7BCu;
        // 0x1de7c0: 0x8e1101e0  lw          $s1, 0x1E0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7bc) {
            ctx->pc = 0x1DE7DCu;
            goto label_1de7dc;
        }
    }
    ctx->pc = 0x1DE7C4u;
label_1de7c4:
    // 0x1de7c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE7C4u;
    {
        const bool branch_taken_0x1de7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7C4u;
        // 0x1de7c8: 0x8e1101f0  lw          $s1, 0x1F0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7c4) {
            ctx->pc = 0x1DE7DCu;
            goto label_1de7dc;
        }
    }
    ctx->pc = 0x1DE7CCu;
label_1de7cc:
    // 0x1de7cc: 0x8e1101d0  lw          $s1, 0x1D0($s0)
    ctx->pc = 0x1de7ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_1de7d0:
    // 0x1de7d0: 0x24a52e08  addiu       $a1, $a1, 0x2E08
    ctx->pc = 0x1de7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11784));
    // 0x1de7d4: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DE7D4u;
    SET_GPR_U32(ctx, 31, 0x1DE7DCu);
    ctx->pc = 0x1DE7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7D4u;
    // 0x1de7d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DE7D4u, 0x1DE7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7DCu;
label_1de7dc:
    // 0x1de7dc: 0xc07840e  jal         func_1E1038
    ctx->pc = 0x1DE7DCu;
    SET_GPR_U32(ctx, 31, 0x1DE7E4u);
    ctx->pc = 0x1DE7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7DCu;
    // 0x1de7e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1038u, 0x1DE7DCu, 0x1DE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7E4u;
label_1de7e4:
    // 0x1de7e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1de7e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de7e8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE7E8u;
    {
        const bool branch_taken_0x1de7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7E8u;
        // 0x1de7ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7e8) {
            ctx->pc = 0x1DE7F4u;
            goto label_1de7f4;
        }
    }
    ctx->pc = 0x1DE7F0u;
    // 0x1de7f0: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x1de7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_1de7f4:
    // 0x1de7f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1de7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de7f8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1de7f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de7fc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1de7fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de800: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1de800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de804: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE804u;
        // 0x1de808: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE80Cu;
    // 0x1de80c: 0x0  nop
    ctx->pc = 0x1de80cu;
    // NOP
    ctx->pc = 0x1de810u;
}
