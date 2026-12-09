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

// Function: sub_0024FC70
// Address: 0x24fc70 - 0x24fda0
void sub_0024FC70_0x24fc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FC70_0x24fc70");
#endif

    switch (ctx->pc) {
        case 0x24fc90u: goto label_24fc90;
        case 0x24fcd4u: goto label_24fcd4;
        case 0x24fce4u: goto label_24fce4;
        case 0x24fd30u: goto label_24fd30;
        case 0x24fd58u: goto label_24fd58;
        case 0x24fd80u: goto label_24fd80;
        default: break;
    }

    ctx->pc = 0x24fc70u;

    // 0x24fc70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fc74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fc78: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x24fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fc80: 0x8ca7fff4  lw          $a3, -0xC($a1)
    ctx->pc = 0x24fc80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x24fc84: 0x8093f24  j           func_24FC90
    ctx->pc = 0x24FC84u;
    ctx->pc = 0x24FC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC84u;
    // 0x24fc88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FC90u;
    goto label_24fc90;
    ctx->pc = 0x24FC8Cu;
    // 0x24fc8c: 0x0  nop
    ctx->pc = 0x24fc8cu;
    // NOP
label_24fc90:
    // 0x24fc90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fc94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24fc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24fc98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24fc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24fc9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24fc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24fca0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24fca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fca4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24fca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24fca8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24fca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fcac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24fcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24fcb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24fcb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fcb4: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x24FCB4u;
    {
        const bool branch_taken_0x24fcb4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCB4u;
        // 0x24fcb8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fcb4) {
            ctx->pc = 0x24FD0Cu;
            goto label_24fd0c;
        }
    }
    ctx->pc = 0x24FCBCu;
    // 0x24fcbc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24fcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24fcc0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24fcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24fcc4: 0xcf782b  sltu        $t7, $a2, $t7
    ctx->pc = 0x24fcc4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24fcc8: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x24FCC8u;
    {
        const bool branch_taken_0x24fcc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCC8u;
        // 0x24fccc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fcc8) {
            ctx->pc = 0x24FD10u;
            goto label_24fd10;
        }
    }
    ctx->pc = 0x24FCD0u;
    // 0x24fcd0: 0x1d07821  addu        $t7, $t6, $s0
    ctx->pc = 0x24fcd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_24fcd4:
    // 0x24fcd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24fcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fcd8: 0x81e50000  lb          $a1, 0x0($t7)
    ctx->pc = 0x24fcd8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24fcdc: 0xc07fee6  jal         func_1FFB98
    ctx->pc = 0x24FCDCu;
    SET_GPR_U32(ctx, 31, 0x24FCE4u);
    ctx->pc = 0x24FCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FCDCu;
    // 0x24fce0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x24FCDCu, 0x24FCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FCE4u;
label_24fce4:
    // 0x24fce4: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x24fce4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fce8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24FCE8u;
    {
        const bool branch_taken_0x24fce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCE8u;
        // 0x24fcec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fce8) {
            ctx->pc = 0x24FD10u;
            goto label_24fd10;
        }
    }
    ctx->pc = 0x24FCF0u;
    // 0x24fcf0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24FCF0u;
    {
        const bool branch_taken_0x24fcf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCF0u;
        // 0x24fcf4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fcf0) {
            ctx->pc = 0x24FD10u;
            goto label_24fd10;
        }
    }
    ctx->pc = 0x24FCF8u;
    // 0x24fcf8: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x24fcf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24fcfc: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24fcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24fd00: 0x20f782b  sltu        $t7, $s0, $t7
    ctx->pc = 0x24fd00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24fd04: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x24FD04u;
    {
        const bool branch_taken_0x24fd04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD04u;
        // 0x24fd08: 0x1d07821  addu        $t7, $t6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd04) {
            ctx->pc = 0x24FCD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fcd4;
        }
    }
    ctx->pc = 0x24FD0Cu;
label_24fd0c:
    // 0x24fd0c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24fd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24fd10:
    // 0x24fd10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24fd10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd14: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x24fd14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24fd18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24fd1c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24fd1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fd20: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24fd20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fd24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24fd24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fd28: 0x3e00008  jr          $ra
    ctx->pc = 0x24FD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD28u;
        // 0x24fd2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FD30u;
label_24fd30:
    // 0x24fd30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24fd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24fd34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24fd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24fd38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24fd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24fd3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24fd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24fd40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24fd40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24fd48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24fd48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24fd4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd50: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24FD50u;
    SET_GPR_U32(ctx, 31, 0x24FD58u);
    ctx->pc = 0x24FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD50u;
    // 0x24fd54: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24FD50u, 0x24FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD58u;
label_24fd58:
    // 0x24fd58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24fd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd5c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24fd5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fd60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24fd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24fd64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24fd68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24fd68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24fd6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24fd70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fd74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24fd74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd78: 0x8093f24  j           func_24FC90
    ctx->pc = 0x24FD78u;
    ctx->pc = 0x24FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD78u;
    // 0x24fd7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FC90u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24fc90;
    ctx->pc = 0x24FD80u;
label_24fd80:
    // 0x24fd80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fd84: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x24fd84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24fd88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fd8c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x24fd8cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x24fd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd94: 0x8093ea6  j           func_24FA98
    ctx->pc = 0x24FD94u;
    ctx->pc = 0x24FD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD94u;
    // 0x24fd98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FA98u, 0x24FD94u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24FD9Cu;
    // 0x24fd9c: 0x0  nop
    ctx->pc = 0x24fd9cu;
    // NOP
    ctx->pc = 0x24fda0u;
}
