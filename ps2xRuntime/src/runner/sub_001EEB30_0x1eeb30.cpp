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

// Function: sub_001EEB30
// Address: 0x1eeb30 - 0x1eebc8
void sub_001EEB30_0x1eeb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEB30_0x1eeb30");
#endif

    switch (ctx->pc) {
        case 0x1eeb60u: goto label_1eeb60;
        case 0x1eeb80u: goto label_1eeb80;
        case 0x1eeb94u: goto label_1eeb94;
        case 0x1eeba8u: goto label_1eeba8;
        case 0x1eebc0u: goto label_1eebc0;
        default: break;
    }

    ctx->pc = 0x1eeb30u;

    // 0x1eeb30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eeb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eeb34: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eeb34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eeb38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1eeb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1eeb3c: 0x25ef9ae8  addiu       $t7, $t7, -0x6518
    ctx->pc = 0x1eeb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941416));
    // 0x1eeb40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eeb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eeb44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eeb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eeb48: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1eeb48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1eeb4c: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1eeb4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eeb50: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEB50u;
    {
        const bool branch_taken_0x1eeb50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB50u;
        // 0x1eeb54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeb50) {
            ctx->pc = 0x1EEB60u;
            goto label_1eeb60;
        }
    }
    ctx->pc = 0x1EEB58u;
    // 0x1eeb58: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x1EEB58u;
    SET_GPR_U32(ctx, 31, 0x1EEB60u);
    ctx->pc = 0x1EEB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB58u;
    // 0x1eeb5c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x1EEB58u, 0x1EEB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB60u;
label_1eeb60:
    // 0x1eeb60: 0x922f000c  lbu         $t7, 0xC($s1)
    ctx->pc = 0x1eeb60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1eeb64: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEB64u;
    {
        const bool branch_taken_0x1eeb64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB64u;
        // 0x1eeb68: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeb64) {
            ctx->pc = 0x1EEB84u;
            goto label_1eeb84;
        }
    }
    ctx->pc = 0x1EEB6Cu;
    // 0x1eeb6c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x1eeb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1eeb70: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EEB70u;
    {
        const bool branch_taken_0x1eeb70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb70) {
            ctx->pc = 0x1EEB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEB70u;
            // 0x1eeb74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEB88u;
            goto label_1eeb88;
        }
    }
    ctx->pc = 0x1EEB78u;
    // 0x1eeb78: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x1EEB78u;
    SET_GPR_U32(ctx, 31, 0x1EEB80u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x1EEB78u, 0x1EEB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB80u;
label_1eeb80:
    // 0x1eeb80: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eeb80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1eeb84:
    // 0x1eeb84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eeb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eeb88:
    // 0x1eeb88: 0x25ef9fd0  addiu       $t7, $t7, -0x6030
    ctx->pc = 0x1eeb88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942672));
    // 0x1eeb8c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EEB8Cu;
    SET_GPR_U32(ctx, 31, 0x1EEB94u);
    ctx->pc = 0x1EEB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB8Cu;
    // 0x1eeb90: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EEB8Cu, 0x1EEB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB94u;
label_1eeb94:
    // 0x1eeb94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eeb94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eeb98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1eeb98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eeb9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eeb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eeba0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBA0u;
        // 0x1eeba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEBA8u;
label_1eeba8:
    // 0x1eeba8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eeba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eebac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eebacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eebb0: 0x25ef9fd0  addiu       $t7, $t7, -0x6030
    ctx->pc = 0x1eebb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942672));
    // 0x1eebb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eebb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eebb8: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EEBB8u;
    SET_GPR_U32(ctx, 31, 0x1EEBC0u);
    ctx->pc = 0x1EEBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEBB8u;
    // 0x1eebbc: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EEBB8u, 0x1EEBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBC0u;
label_1eebc0:
    // 0x1eebc0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EEBC0u;
    SET_GPR_U32(ctx, 31, 0x1EEBC8u);
    ctx->pc = 0x1EEBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEBC0u;
    // 0x1eebc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EEBC0u, 0x1EEBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBC8u;
}
