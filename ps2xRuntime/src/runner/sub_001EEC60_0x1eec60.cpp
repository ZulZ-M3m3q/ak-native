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

// Function: sub_001EEC60
// Address: 0x1eec60 - 0x1eed00
void sub_001EEC60_0x1eec60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEC60_0x1eec60");
#endif

    switch (ctx->pc) {
        case 0x1eec90u: goto label_1eec90;
        case 0x1eecb0u: goto label_1eecb0;
        case 0x1eecc4u: goto label_1eecc4;
        case 0x1eecdcu: goto label_1eecdc;
        case 0x1eecf4u: goto label_1eecf4;
        case 0x1eecfcu: goto label_1eecfc;
        default: break;
    }

    ctx->pc = 0x1eec60u;

    // 0x1eec60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eec64: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eec64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eec68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1eec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1eec6c: 0x25ef9ae8  addiu       $t7, $t7, -0x6518
    ctx->pc = 0x1eec6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941416));
    // 0x1eec70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eec74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eec74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eec78: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1eec78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1eec7c: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1eec7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eec80: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEC80u;
    {
        const bool branch_taken_0x1eec80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC80u;
        // 0x1eec84: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec80) {
            ctx->pc = 0x1EEC90u;
            goto label_1eec90;
        }
    }
    ctx->pc = 0x1EEC88u;
    // 0x1eec88: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x1EEC88u;
    SET_GPR_U32(ctx, 31, 0x1EEC90u);
    ctx->pc = 0x1EEC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC88u;
    // 0x1eec8c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x1EEC88u, 0x1EEC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC90u;
label_1eec90:
    // 0x1eec90: 0x922f000c  lbu         $t7, 0xC($s1)
    ctx->pc = 0x1eec90u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1eec94: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEC94u;
    {
        const bool branch_taken_0x1eec94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC94u;
        // 0x1eec98: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec94) {
            ctx->pc = 0x1EECB4u;
            goto label_1eecb4;
        }
    }
    ctx->pc = 0x1EEC9Cu;
    // 0x1eec9c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x1eec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1eeca0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EECA0u;
    {
        const bool branch_taken_0x1eeca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeca0) {
            ctx->pc = 0x1EECA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EECA0u;
            // 0x1eeca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EECB8u;
            goto label_1eecb8;
        }
    }
    ctx->pc = 0x1EECA8u;
    // 0x1eeca8: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x1EECA8u;
    SET_GPR_U32(ctx, 31, 0x1EECB0u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x1EECA8u, 0x1EECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECB0u;
label_1eecb0:
    // 0x1eecb0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eecb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1eecb4:
    // 0x1eecb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eecb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eecb8:
    // 0x1eecb8: 0x25ef9fd0  addiu       $t7, $t7, -0x6030
    ctx->pc = 0x1eecb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942672));
    // 0x1eecbc: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EECBCu;
    SET_GPR_U32(ctx, 31, 0x1EECC4u);
    ctx->pc = 0x1EECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECBCu;
    // 0x1eecc0: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EECBCu, 0x1EECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECC4u;
label_1eecc4:
    // 0x1eecc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eecc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eecc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eeccc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1eecccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eecd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eecd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eecd4: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1EECD4u;
    ctx->pc = 0x1EECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECD4u;
    // 0x1eecd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1EECDCu;
label_1eecdc:
    // 0x1eecdc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eecdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eece0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eece0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eece4: 0x25ef9fd0  addiu       $t7, $t7, -0x6030
    ctx->pc = 0x1eece4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942672));
    // 0x1eece8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eecec: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EECECu;
    SET_GPR_U32(ctx, 31, 0x1EECF4u);
    ctx->pc = 0x1EECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECECu;
    // 0x1eecf0: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EECECu, 0x1EECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECF4u;
label_1eecf4:
    // 0x1eecf4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EECF4u;
    SET_GPR_U32(ctx, 31, 0x1EECFCu);
    ctx->pc = 0x1EECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECF4u;
    // 0x1eecf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EECF4u, 0x1EECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECFCu;
label_1eecfc:
    // 0x1eecfc: 0x0  nop
    ctx->pc = 0x1eecfcu;
    // NOP
    ctx->pc = 0x1eed00u;
}
