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

// Function: sub_001B7718
// Address: 0x1b7718 - 0x1b77e0
void sub_001B7718_0x1b7718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7718_0x1b7718");
#endif

    switch (ctx->pc) {
        case 0x1b7750u: goto label_1b7750;
        case 0x1b7784u: goto label_1b7784;
        case 0x1b778cu: goto label_1b778c;
        case 0x1b77acu: goto label_1b77ac;
        case 0x1b77c8u: goto label_1b77c8;
        case 0x1b77d4u: goto label_1b77d4;
        default: break;
    }

    ctx->pc = 0x1b7718u;

    // 0x1b7718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b771c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b771cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b7720: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7724: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b7728: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b7728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b772c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b772cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b7730: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b7730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7734: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b7734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7738: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1b7738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b773c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1b773cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1b7740: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1b7740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7744: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1b7744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1b7748: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1B7748u;
    SET_GPR_U32(ctx, 31, 0x1B7750u);
    ctx->pc = 0x1B774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7748u;
    // 0x1b774c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1B7748u, 0x1B7750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7750u;
label_1b7750:
    // 0x1b7750: 0x960e0008  lhu         $t6, 0x8($s0)
    ctx->pc = 0x1b7750u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b7754: 0x960a000a  lhu         $t2, 0xA($s0)
    ctx->pc = 0x1b7754u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1b7758: 0x960b000c  lhu         $t3, 0xC($s0)
    ctx->pc = 0x1b7758u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b775c: 0x2dcf003b  sltiu       $t7, $t6, 0x3B
    ctx->pc = 0x1b775cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1b7760: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B7760u;
    {
        const bool branch_taken_0x1b7760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7760u;
        // 0x1b7764: 0x31c7ffff  andi        $a3, $t6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7760) {
            ctx->pc = 0x1B77D4u;
            goto label_1b77d4;
        }
    }
    ctx->pc = 0x1B7768u;
    // 0x1b7768: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1b7768u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1b776c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b776cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1b7770: 0x25cedc70  addiu       $t6, $t6, -0x2390
    ctx->pc = 0x1b7770u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958192));
    // 0x1b7774: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b7774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b7778: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b7778u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b777c: 0x1a00008  jr          $t5
    ctx->pc = 0x1B777Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B7784u: goto label_1b7784;
            case 0x1B77C8u: goto label_1b77c8;
            case 0x1B77D4u: goto label_1b77d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B777Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B7784u;
label_1b7784:
    // 0x1b7784: 0x254f003f  addiu       $t7, $t2, 0x3F
    ctx->pc = 0x1b7784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 63));
    // 0x1b7788: 0xf3182  srl         $a2, $t7, 6
    ctx->pc = 0x1b7788u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
label_1b778c:
    // 0x1b778c: 0x96250018  lhu         $a1, 0x18($s1)
    ctx->pc = 0x1b778cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1b7790: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b7790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7794: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1b7794u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b7798: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x1b7798u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1b779c: 0x316bffff  andi        $t3, $t3, 0xFFFF
    ctx->pc = 0x1b779cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x1b77a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b77a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b77a4: 0xc06fc50  jal         func_1BF140
    ctx->pc = 0x1B77A4u;
    SET_GPR_U32(ctx, 31, 0x1B77ACu);
    ctx->pc = 0x1B77A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B77A4u;
    // 0x1b77a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF140u, 0x1B77A4u, 0x1B77ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77ACu;
label_1b77ac:
    // 0x1b77ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b77acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b77b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b77b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b77b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b77b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b77b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b77b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b77bc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b77bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b77c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B77C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B77C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77C0u;
        // 0x1b77c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B77C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B77C8u;
label_1b77c8:
    // 0x1b77c8: 0x254f007f  addiu       $t7, $t2, 0x7F
    ctx->pc = 0x1b77c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 127));
    // 0x1b77cc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B77CCu;
    {
        const bool branch_taken_0x1b77cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77CCu;
        // 0x1b77d0: 0xf31c2  srl         $a2, $t7, 7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77cc) {
            ctx->pc = 0x1B778Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b778c;
        }
    }
    ctx->pc = 0x1B77D4u;
label_1b77d4:
    // 0x1b77d4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B77D4u;
    {
        const bool branch_taken_0x1b77d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77D4u;
        // 0x1b77d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77d4) {
            ctx->pc = 0x1B778Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b778c;
        }
    }
    ctx->pc = 0x1B77DCu;
    // 0x1b77dc: 0x0  nop
    ctx->pc = 0x1b77dcu;
    // NOP
    ctx->pc = 0x1b77e0u;
}
