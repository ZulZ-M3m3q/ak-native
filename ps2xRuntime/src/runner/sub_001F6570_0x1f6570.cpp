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

// Function: sub_001F6570
// Address: 0x1f6570 - 0x1f6638
void sub_001F6570_0x1f6570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6570_0x1f6570");
#endif

    switch (ctx->pc) {
        case 0x1f65c0u: goto label_1f65c0;
        case 0x1f65ccu: goto label_1f65cc;
        case 0x1f65dcu: goto label_1f65dc;
        case 0x1f65f4u: goto label_1f65f4;
        case 0x1f660cu: goto label_1f660c;
        case 0x1f6618u: goto label_1f6618;
        case 0x1f6620u: goto label_1f6620;
        default: break;
    }

    ctx->pc = 0x1f6570u;

    // 0x1f6570: 0x240ff800  addiu       $t7, $zero, -0x800
    ctx->pc = 0x1f6570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x1f6574: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f6574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f6578: 0xf7afa  dsrl        $t7, $t7, 11
    ctx->pc = 0x1f6578u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 11);
    // 0x1f657c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f657cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f6580: 0x240ef800  addiu       $t6, $zero, -0x800
    ctx->pc = 0x1f6580u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x1f6584: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f6584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f6588: 0x8f782d  daddu       $t7, $a0, $t7
    ctx->pc = 0x1f6588u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 15));
    // 0x1f658c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f658cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f6590: 0xe72ba  dsrl        $t6, $t6, 10
    ctx->pc = 0x1f6590u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 10);
    // 0x1f6594: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1f6594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1f6598: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x1f6598u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f659c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f659cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65a0: 0x308d07ff  andi        $t5, $a0, 0x7FF
    ctx->pc = 0x1f65a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2047);
    // 0x1f65a4: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F65A4u;
    {
        const bool branch_taken_0x1f65a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F65A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65A4u;
        // 0x1f65a8: 0x348f0800  ori         $t7, $a0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f65a4) {
            ctx->pc = 0x1F65B0u;
            goto label_1f65b0;
        }
    }
    ctx->pc = 0x1F65ACu;
    // 0x1f65ac: 0x1ed900b  movn        $s2, $t7, $t5
    ctx->pc = 0x1f65acu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
label_1f65b0:
    // 0x1f65b0: 0x12203f  dsra32      $a0, $s2, 0
    ctx->pc = 0x1f65b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1f65b4: 0x2410040f  addiu       $s0, $zero, 0x40F
    ctx->pc = 0x1f65b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
    // 0x1f65b8: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x1F65B8u;
    SET_GPR_U32(ctx, 31, 0x1F65C0u);
    ctx->pc = 0x1F65BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65B8u;
    // 0x1f65bc: 0x10853c  dsll32      $s0, $s0, 20 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x1F65B8u, 0x1F65C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65C0u;
label_1f65c0:
    // 0x1f65c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f65c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65c4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F65C4u;
    SET_GPR_U32(ctx, 31, 0x1F65CCu);
    ctx->pc = 0x1F65C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65C4u;
    // 0x1f65c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F65C4u, 0x1F65CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65CCu;
label_1f65cc:
    // 0x1f65cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f65ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f65d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65d4: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F65D4u;
    SET_GPR_U32(ctx, 31, 0x1F65DCu);
    ctx->pc = 0x1F65D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65D4u;
    // 0x1f65d8: 0x12803c  dsll32      $s0, $s2, 0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F65D4u, 0x1F65DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65DCu;
label_1f65dc:
    // 0x1f65dc: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x1f65dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x1f65e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f65e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65e4: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1f65e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1f65e8: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1f65e8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1f65ec: 0xc07df22  jal         func_1F7C88
    ctx->pc = 0x1F65ECu;
    SET_GPR_U32(ctx, 31, 0x1F65F4u);
    ctx->pc = 0x1F65F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F65ECu;
    // 0x1f65f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C88u, 0x1F65ECu, 0x1F65F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F65F4u;
label_1f65f4:
    // 0x1f65f4: 0x2405041f  addiu       $a1, $zero, 0x41F
    ctx->pc = 0x1f65f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1055));
    // 0x1f65f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f65f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65fc: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F65FCu;
    {
        const bool branch_taken_0x1f65fc = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1F6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65FCu;
        // 0x1f6600: 0x52d3c  dsll32      $a1, $a1, 20 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f65fc) {
            ctx->pc = 0x1F660Cu;
            goto label_1f660c;
        }
    }
    ctx->pc = 0x1F6604u;
    // 0x1f6604: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F6604u;
    SET_GPR_U32(ctx, 31, 0x1F660Cu);
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F6604u, 0x1F660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F660Cu;
label_1f660c:
    // 0x1f660c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f660cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6610: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F6610u;
    SET_GPR_U32(ctx, 31, 0x1F6618u);
    ctx->pc = 0x1F6614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6610u;
    // 0x1f6614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F6610u, 0x1F6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6618u;
label_1f6618:
    // 0x1f6618: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x1F6618u;
    SET_GPR_U32(ctx, 31, 0x1F6620u);
    ctx->pc = 0x1F661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6618u;
    // 0x1f661c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x1F6618u, 0x1F6620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6620u;
label_1f6620:
    // 0x1f6620: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f6620u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6624: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f6624u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f6628: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f6628u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f662c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1f662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f6630: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6630u;
        // 0x1f6634: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6638u;
}
