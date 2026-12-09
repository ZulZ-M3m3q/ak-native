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

// Function: sub_0019B1B8
// Address: 0x19b1b8 - 0x19b2b8
void sub_0019B1B8_0x19b1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B1B8_0x19b1b8");
#endif

    switch (ctx->pc) {
        case 0x19b1e0u: goto label_19b1e0;
        case 0x19b200u: goto label_19b200;
        case 0x19b220u: goto label_19b220;
        case 0x19b248u: goto label_19b248;
        case 0x19b270u: goto label_19b270;
        case 0x19b280u: goto label_19b280;
        case 0x19b2a8u: goto label_19b2a8;
        default: break;
    }

    ctx->pc = 0x19b1b8u;

    // 0x19b1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b1bc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x19b1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x19b1c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19b1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19b1c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19b1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19b1c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19b1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19b1cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19b1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x19b1d0: 0x8dee7380  lw          $t6, 0x7380($t7)
    ctx->pc = 0x19b1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2C7380u));
    // 0x19b1d4: 0x11c00016  beqz        $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x19B1D4u;
    {
        const bool branch_taken_0x19b1d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1D4u;
        // 0x19b1d8: 0x25f27380  addiu       $s2, $t7, 0x7380 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 29568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b1d4) {
            ctx->pc = 0x19B230u;
            goto label_19b230;
        }
    }
    ctx->pc = 0x19B1DCu;
    // 0x19b1dc: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x19b1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_19b1e0:
    // 0x19b1e0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x19b1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19b1e4: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x19b1e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x19b1e8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x19b1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x19b1ec: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x19b1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19b1f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19b1f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1f4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19b1f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1f8: 0xc066b4e  jal         func_19AD38
    ctx->pc = 0x19B1F8u;
    SET_GPR_U32(ctx, 31, 0x19B200u);
    ctx->pc = 0x19B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B1F8u;
    // 0x19b1fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AD38u, 0x19B1F8u, 0x19B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B200u;
label_19b200:
    // 0x19b200: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x19b200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19b204: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19b204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b208: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x19b208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x19b20c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19b20cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b210: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x19b210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19b214: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x19b214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x19b218: 0xc066b4e  jal         func_19AD38
    ctx->pc = 0x19B218u;
    SET_GPR_U32(ctx, 31, 0x19B220u);
    ctx->pc = 0x19B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B218u;
    // 0x19b21c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AD38u, 0x19B218u, 0x19B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B220u;
label_19b220:
    // 0x19b220: 0x2652003c  addiu       $s2, $s2, 0x3C
    ctx->pc = 0x19b220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x19b224: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x19b224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19b228: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x19B228u;
    {
        const bool branch_taken_0x19b228 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B228u;
        // 0x19b22c: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b228) {
            ctx->pc = 0x19B1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b1e0;
        }
    }
    ctx->pc = 0x19B230u;
label_19b230:
    // 0x19b230: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19b230u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b234: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19b234u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19b238: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19b238u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b23c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19b23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19b240: 0x3e00008  jr          $ra
    ctx->pc = 0x19B240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B240u;
        // 0x19b244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B248u;
label_19b248:
    // 0x19b248: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x19b248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x19b24c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b24cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b250: 0x24a57b00  addiu       $a1, $a1, 0x7B00
    ctx->pc = 0x19b250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31488));
    // 0x19b254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b258: 0x24af0008  addiu       $t7, $a1, 0x8
    ctx->pc = 0x19b258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x19b25c: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x19b25cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x19b260: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x19b260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x19b264: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19b264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b268: 0xc066cc0  jal         func_19B300
    ctx->pc = 0x19B268u;
    SET_GPR_U32(ctx, 31, 0x19B270u);
    ctx->pc = 0x19B26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B268u;
    // 0x19b26c: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B300u, 0x19B268u, 0x19B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B270u;
label_19b270:
    // 0x19b270: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b274: 0x3e00008  jr          $ra
    ctx->pc = 0x19B274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B274u;
        // 0x19b278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B27Cu;
    // 0x19b27c: 0x0  nop
    ctx->pc = 0x19b27cu;
    // NOP
label_19b280:
    // 0x19b280: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x19b280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x19b284: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b284u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b288: 0x24a57b00  addiu       $a1, $a1, 0x7B00
    ctx->pc = 0x19b288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31488));
    // 0x19b28c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b290: 0x24af0008  addiu       $t7, $a1, 0x8
    ctx->pc = 0x19b290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x19b294: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x19b294u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x19b298: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x19b298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x19b29c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19b29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2a0: 0xc066cae  jal         func_19B2B8
    ctx->pc = 0x19B2A0u;
    SET_GPR_U32(ctx, 31, 0x19B2A8u);
    ctx->pc = 0x19B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2A0u;
    // 0x19b2a4: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B2B8u, 0x19B2A0u, 0x19B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B2A8u;
label_19b2a8:
    // 0x19b2a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x19B2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2ACu;
        // 0x19b2b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B2B4u;
    // 0x19b2b4: 0x0  nop
    ctx->pc = 0x19b2b4u;
    // NOP
    ctx->pc = 0x19b2b8u;
}
