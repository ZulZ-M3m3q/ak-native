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

// Function: sub_0025FD10
// Address: 0x25fd10 - 0x25fdb0
void sub_0025FD10_0x25fd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FD10_0x25fd10");
#endif

    switch (ctx->pc) {
        case 0x25fd58u: goto label_25fd58;
        default: break;
    }

    ctx->pc = 0x25fd10u;

    // 0x25fd10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25fd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25fd14: 0x5683c  dsll32      $t5, $a1, 0
    ctx->pc = 0x25fd14u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) << (32 + 0));
    // 0x25fd18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25fd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25fd1c: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x25fd1cu;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x25fd20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25fd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25fd24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25fd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25fd28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25fd28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fd2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25fd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25fd30: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25fd30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fd34: 0x8c8f002c  lw          $t7, 0x2C($a0)
    ctx->pc = 0x25fd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x25fd38: 0x31ee0010  andi        $t6, $t7, 0x10
    ctx->pc = 0x25fd38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x25fd3c: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x25fd3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x25fd40: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FD40u;
    {
        const bool branch_taken_0x25fd40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD40u;
        // 0x25fd44: 0xe882b  sltu        $s1, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd40) {
            ctx->pc = 0x25FD58u;
            goto label_25fd58;
        }
    }
    ctx->pc = 0x25FD48u;
    // 0x25fd48: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x25fd48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25fd4c: 0xad3821  addu        $a3, $a1, $t5
    ctx->pc = 0x25fd4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x25fd50: 0xc097e90  jal         func_25FA40
    ctx->pc = 0x25FD50u;
    SET_GPR_U32(ctx, 31, 0x25FD58u);
    ctx->pc = 0x25FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD50u;
    // 0x25fd54: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA40u, 0x25FD50u, 0x25FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD58u;
label_25fd58:
    // 0x25fd58: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x25FD58u;
    {
        const bool branch_taken_0x25fd58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD58u;
        // 0x25fd5c: 0x12783c  dsll32      $t7, $s2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd58) {
            ctx->pc = 0x25FD98u;
            goto label_25fd98;
        }
    }
    ctx->pc = 0x25FD60u;
    // 0x25fd60: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x25fd60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25fd64: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x25fd64u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x25fd68: 0x8e0d002c  lw          $t5, 0x2C($s0)
    ctx->pc = 0x25fd68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x25fd6c: 0x1cf2821  addu        $a1, $t6, $t7
    ctx->pc = 0x25fd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x25fd70: 0xae0e0024  sw          $t6, 0x24($s0)
    ctx->pc = 0x25fd70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 14));
    // 0x25fd74: 0xae0e0020  sw          $t6, 0x20($s0)
    ctx->pc = 0x25fd74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 14));
    // 0x25fd78: 0x31af0010  andi        $t7, $t5, 0x10
    ctx->pc = 0x25fd78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x25fd7c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FD7Cu;
    {
        const bool branch_taken_0x25fd7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD7Cu;
        // 0x25fd80: 0xae050028  sw          $a1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd7c) {
            ctx->pc = 0x25FD98u;
            goto label_25fd98;
        }
    }
    ctx->pc = 0x25FD84u;
    // 0x25fd84: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FD84u;
    {
        const bool branch_taken_0x25fd84 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fd84) {
            ctx->pc = 0x25FD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FD84u;
            // 0x25fd88: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FD9Cu;
            goto label_25fd9c;
        }
    }
    ctx->pc = 0x25FD8Cu;
    // 0x25fd8c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x25FD8Cu;
    {
        const bool branch_taken_0x25fd8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD8Cu;
        // 0x25fd90: 0x35af0010  ori         $t7, $t5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd8c) {
            ctx->pc = 0x25FD98u;
            goto label_25fd98;
        }
    }
    ctx->pc = 0x25FD94u;
    // 0x25fd94: 0xae0f002c  sw          $t7, 0x2C($s0)
    ctx->pc = 0x25fd94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 15));
label_25fd98:
    // 0x25fd98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25fd98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25fd9c:
    // 0x25fd9c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25fd9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25fda0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25fda0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fda4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25fda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25fda8: 0x3e00008  jr          $ra
    ctx->pc = 0x25FDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDA8u;
        // 0x25fdac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FDB0u;
}
