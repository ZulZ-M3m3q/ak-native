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

// Function: sub_002683F0
// Address: 0x2683f0 - 0x2684c8
void sub_002683F0_0x2683f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002683F0_0x2683f0");
#endif

    switch (ctx->pc) {
        case 0x2683f0u: goto label_2683f0;
        case 0x2683f4u: goto label_2683f4;
        case 0x2683f8u: goto label_2683f8;
        case 0x2683fcu: goto label_2683fc;
        case 0x268400u: goto label_268400;
        case 0x268404u: goto label_268404;
        case 0x268408u: goto label_268408;
        case 0x26840cu: goto label_26840c;
        case 0x268410u: goto label_268410;
        case 0x268414u: goto label_268414;
        case 0x268418u: goto label_268418;
        case 0x26841cu: goto label_26841c;
        case 0x268420u: goto label_268420;
        case 0x268424u: goto label_268424;
        case 0x268428u: goto label_268428;
        case 0x26842cu: goto label_26842c;
        case 0x268430u: goto label_268430;
        case 0x268434u: goto label_268434;
        case 0x268438u: goto label_268438;
        case 0x26843cu: goto label_26843c;
        case 0x268440u: goto label_268440;
        case 0x268444u: goto label_268444;
        case 0x268448u: goto label_268448;
        case 0x26844cu: goto label_26844c;
        case 0x268450u: goto label_268450;
        case 0x268454u: goto label_268454;
        case 0x268458u: goto label_268458;
        case 0x26845cu: goto label_26845c;
        case 0x268460u: goto label_268460;
        case 0x268464u: goto label_268464;
        case 0x268468u: goto label_268468;
        case 0x26846cu: goto label_26846c;
        case 0x268470u: goto label_268470;
        case 0x268474u: goto label_268474;
        case 0x268478u: goto label_268478;
        case 0x26847cu: goto label_26847c;
        case 0x268480u: goto label_268480;
        case 0x268484u: goto label_268484;
        case 0x268488u: goto label_268488;
        case 0x26848cu: goto label_26848c;
        case 0x268490u: goto label_268490;
        case 0x268494u: goto label_268494;
        case 0x268498u: goto label_268498;
        case 0x26849cu: goto label_26849c;
        case 0x2684a0u: goto label_2684a0;
        case 0x2684a4u: goto label_2684a4;
        case 0x2684a8u: goto label_2684a8;
        case 0x2684acu: goto label_2684ac;
        case 0x2684b0u: goto label_2684b0;
        case 0x2684b4u: goto label_2684b4;
        case 0x2684b8u: goto label_2684b8;
        case 0x2684bcu: goto label_2684bc;
        case 0x2684c0u: goto label_2684c0;
        case 0x2684c4u: goto label_2684c4;
        default: break;
    }

    ctx->pc = 0x2683f0u;

label_2683f0:
    // 0x2683f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2683f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2683f4:
    // 0x2683f4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x2683f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2683f8:
    // 0x2683f8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2683f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2683fc:
    // 0x2683fc: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x2683fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_268400:
    // 0x268400: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x268400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_268404:
    // 0x268404: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x268404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_268408:
    // 0x268408: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x268408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26840c:
    // 0x26840c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26840cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_268410:
    // 0x268410: 0xc07ffb0  jal         func_1FFEC0
label_268414:
    if (ctx->pc == 0x268414u) {
        ctx->pc = 0x268414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268410u;
        // 0x268414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268418u;
        goto label_268418;
    }
    ctx->pc = 0x268410u;
    SET_GPR_U32(ctx, 31, 0x268418u);
    ctx->pc = 0x268414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268410u;
    // 0x268414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x268410u, 0x268418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268418u;
label_268418:
    // 0x268418: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x268418u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_26841c:
    // 0x26841c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x26841cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_268420:
    // 0x268420: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x268420u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_268424:
    // 0x268424: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x268424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_268428:
    // 0x268428: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x268428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_26842c:
    // 0x26842c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26842cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_268430:
    // 0x268430: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x268430u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_268434:
    // 0x268434: 0x8fab0008  lw          $t3, 0x8($sp)
    ctx->pc = 0x268434u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_268438:
    // 0x268438: 0x8fac000c  lw          $t4, 0xC($sp)
    ctx->pc = 0x268438u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_26843c:
    // 0x26843c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x26843cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_268440:
    // 0x268440: 0xae2a000c  sw          $t2, 0xC($s1)
    ctx->pc = 0x268440u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 10));
label_268444:
    // 0x268444: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x268444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_268448:
    // 0x268448: 0xae2b0010  sw          $t3, 0x10($s1)
    ctx->pc = 0x268448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 11));
label_26844c:
    // 0x26844c: 0xae2c0014  sw          $t4, 0x14($s1)
    ctx->pc = 0x26844cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 12));
label_268450:
    // 0x268450: 0xae2d0018  sw          $t5, 0x18($s1)
    ctx->pc = 0x268450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 13));
label_268454:
    // 0x268454: 0xae2e001c  sw          $t6, 0x1C($s1)
    ctx->pc = 0x268454u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 14));
label_268458:
    // 0x268458: 0xfe2f0000  sd          $t7, 0x0($s1)
    ctx->pc = 0x268458u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 15));
label_26845c:
    // 0x26845c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x26845cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268460:
    // 0x268460: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x268460u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_268464:
    // 0x268464: 0x20d8021  addu        $s0, $s0, $t5
    ctx->pc = 0x268464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
label_268468:
    // 0x268468: 0x8e0f00c4  lw          $t7, 0xC4($s0)
    ctx->pc = 0x268468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
label_26846c:
    // 0x26846c: 0x31ef0005  andi        $t7, $t7, 0x5
    ctx->pc = 0x26846cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)5);
label_268470:
    // 0x268470: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
label_268474:
    if (ctx->pc == 0x268474u) {
        ctx->pc = 0x268474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268470u;
        // 0x268474: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268478u;
        goto label_268478;
    }
    ctx->pc = 0x268470u;
    {
        const bool branch_taken_0x268470 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x268474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268470u;
        // 0x268474: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268470) {
            ctx->pc = 0x2684ACu;
            goto label_2684ac;
        }
    }
    ctx->pc = 0x268478u;
label_268478:
    // 0x268478: 0x8e0d00c0  lw          $t5, 0xC0($s0)
    ctx->pc = 0x268478u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_26847c:
    // 0x26847c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x26847cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_268480:
    // 0x268480: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x268480u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_268484:
    // 0x268484: 0x1c0f809  jalr        $t6
label_268488:
    if (ctx->pc == 0x268488u) {
        ctx->pc = 0x268488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268484u;
        // 0x268488: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26848Cu;
        goto label_26848c;
    }
    ctx->pc = 0x268484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x26848Cu);
        ctx->pc = 0x268488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268484u;
        // 0x268488: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268484u, 0x26848Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26848Cu;
label_26848c:
    // 0x26848c: 0xdfad0028  ld          $t5, 0x28($sp)
    ctx->pc = 0x26848cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_268490:
    // 0x268490: 0xdfae0030  ld          $t6, 0x30($sp)
    ctx->pc = 0x268490u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_268494:
    // 0x268494: 0xdfac0038  ld          $t4, 0x38($sp)
    ctx->pc = 0x268494u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_268498:
    // 0x268498: 0xdfaf0020  ld          $t7, 0x20($sp)
    ctx->pc = 0x268498u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26849c:
    // 0x26849c: 0xfe2d0008  sd          $t5, 0x8($s1)
    ctx->pc = 0x26849cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 13));
label_2684a0:
    // 0x2684a0: 0xfe2f0000  sd          $t7, 0x0($s1)
    ctx->pc = 0x2684a0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 15));
label_2684a4:
    // 0x2684a4: 0xfe2e0010  sd          $t6, 0x10($s1)
    ctx->pc = 0x2684a4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 14));
label_2684a8:
    // 0x2684a8: 0xfe2c0018  sd          $t4, 0x18($s1)
    ctx->pc = 0x2684a8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 12));
label_2684ac:
    // 0x2684ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2684acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2684b0:
    // 0x2684b0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2684b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2684b4:
    // 0x2684b4: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x2684b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2684b8:
    // 0x2684b8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2684b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2684bc:
    // 0x2684bc: 0x3e00008  jr          $ra
label_2684c0:
    if (ctx->pc == 0x2684C0u) {
        ctx->pc = 0x2684C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684BCu;
        // 0x2684c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2684C4u;
        goto label_2684c4;
    }
    ctx->pc = 0x2684BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2684C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684BCu;
        // 0x2684c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2684BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2684C4u;
label_2684c4:
    // 0x2684c4: 0x0  nop
    ctx->pc = 0x2684c4u;
    // NOP
    ctx->pc = 0x2684c8u;
}
