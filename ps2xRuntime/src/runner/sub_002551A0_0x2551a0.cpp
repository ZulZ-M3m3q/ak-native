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

// Function: sub_002551A0
// Address: 0x2551a0 - 0x255270
void sub_002551A0_0x2551a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002551A0_0x2551a0");
#endif

    switch (ctx->pc) {
        case 0x2551d0u: goto label_2551d0;
        case 0x2551e0u: goto label_2551e0;
        case 0x2551f0u: goto label_2551f0;
        case 0x2551f8u: goto label_2551f8;
        case 0x25520cu: goto label_25520c;
        case 0x255224u: goto label_255224;
        case 0x255234u: goto label_255234;
        case 0x25523cu: goto label_25523c;
        case 0x255244u: goto label_255244;
        case 0x255258u: goto label_255258;
        case 0x255264u: goto label_255264;
        case 0x25526cu: goto label_25526c;
        default: break;
    }

    ctx->pc = 0x2551a0u;

    // 0x2551a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2551a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2551a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2551a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2551a8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2551a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2551ac: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x2551acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x2551b0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2551b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2551b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2551b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2551b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2551b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2551bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2551bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2551c0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2551c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2551c4: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x2551c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2551c8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2551C8u;
    SET_GPR_U32(ctx, 31, 0x2551D0u);
    ctx->pc = 0x2551CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2551C8u;
    // 0x2551cc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2551C8u, 0x2551D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2551D0u;
label_2551d0:
    // 0x2551d0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x2551d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2551d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2551d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2551d8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2551D8u;
    SET_GPR_U32(ctx, 31, 0x2551E0u);
    ctx->pc = 0x2551DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2551D8u;
    // 0x2551dc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2551D8u, 0x2551E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2551E0u;
label_2551e0:
    // 0x2551e0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2551e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2551e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2551e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2551e8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2551E8u;
    SET_GPR_U32(ctx, 31, 0x2551F0u);
    ctx->pc = 0x2551ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2551E8u;
    // 0x2551ec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2551E8u, 0x2551F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2551F0u;
label_2551f0:
    // 0x2551f0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2551F0u;
    SET_GPR_U32(ctx, 31, 0x2551F8u);
    ctx->pc = 0x2551F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2551F0u;
    // 0x2551f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2551F0u, 0x2551F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2551F8u;
label_2551f8:
    // 0x2551f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2551f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2551fc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2551fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x255200: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x255200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255204: 0x3e00008  jr          $ra
    ctx->pc = 0x255204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255204u;
        // 0x255208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25520Cu;
label_25520c:
    // 0x25520c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x25520cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x255210: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x255210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255218: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x255218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x25521c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25521Cu;
    SET_GPR_U32(ctx, 31, 0x255224u);
    ctx->pc = 0x255220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25521Cu;
    // 0x255220: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25521Cu, 0x255224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255224u;
label_255224:
    // 0x255224: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x255224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x255228: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25522c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25522Cu;
    SET_GPR_U32(ctx, 31, 0x255234u);
    ctx->pc = 0x255230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25522Cu;
    // 0x255230: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25522Cu, 0x255234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255234u;
label_255234:
    // 0x255234: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x255234u;
    {
        const bool branch_taken_0x255234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255234) {
            ctx->pc = 0x25525Cu;
            goto label_25525c;
        }
    }
    ctx->pc = 0x25523Cu;
label_25523c:
    // 0x25523c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25523Cu;
    {
        const bool branch_taken_0x25523c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25523c) {
            ctx->pc = 0x255250u;
            goto label_255250;
        }
    }
    ctx->pc = 0x255244u;
label_255244:
    // 0x255244: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x255244u;
    {
        const bool branch_taken_0x255244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255244u;
        // 0x255248: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255244) {
            ctx->pc = 0x255224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255224;
        }
    }
    ctx->pc = 0x25524Cu;
    // 0x25524c: 0x0  nop
    ctx->pc = 0x25524cu;
    // NOP
label_255250:
    // 0x255250: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x255250u;
    SET_GPR_U32(ctx, 31, 0x255258u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x255250u, 0x255258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255258u;
label_255258:
    // 0x255258: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x255258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25525c:
    // 0x25525c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25525Cu;
    SET_GPR_U32(ctx, 31, 0x255264u);
    ctx->pc = 0x255260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25525Cu;
    // 0x255260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25525Cu, 0x255264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255264u;
label_255264:
    // 0x255264: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x255264u;
    SET_GPR_U32(ctx, 31, 0x25526Cu);
    ctx->pc = 0x255268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255264u;
    // 0x255268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x255264u, 0x25526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25526Cu;
label_25526c:
    // 0x25526c: 0x0  nop
    ctx->pc = 0x25526cu;
    // NOP
    ctx->pc = 0x255270u;
}
