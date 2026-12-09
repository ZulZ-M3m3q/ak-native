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

// Function: sub_0023C678
// Address: 0x23c678 - 0x23c740
void sub_0023C678_0x23c678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C678_0x23c678");
#endif

    switch (ctx->pc) {
        case 0x23c6b8u: goto label_23c6b8;
        case 0x23c6dcu: goto label_23c6dc;
        case 0x23c6f4u: goto label_23c6f4;
        case 0x23c720u: goto label_23c720;
        default: break;
    }

    ctx->pc = 0x23c678u;

    // 0x23c678: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23c678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23c67c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x23c67cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x23c680: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x23c680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x23c684: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x23c684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x23c688: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x23c688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23c68c: 0x24930008  addiu       $s3, $a0, 0x8
    ctx->pc = 0x23c68cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x23c690: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x23c690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x23c694: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x23c694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x23c698: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23c698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c69c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x23c69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x23c6a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23c6a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6a4: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x23c6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x23c6a8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x23c6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x23c6ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23c6acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23c6b0: 0xc05af22  jal         func_16BC88
    ctx->pc = 0x23C6B0u;
    SET_GPR_U32(ctx, 31, 0x23C6B8u);
    ctx->pc = 0x23C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C6B0u;
    // 0x23c6b4: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x23C6B0u, 0x23C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C6B8u;
label_23c6b8:
    // 0x23c6b8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x23c6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x23c6bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23c6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6c0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23c6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c6c4: 0x144f0016  bne         $v0, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x23C6C4u;
    {
        const bool branch_taken_0x23c6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x23C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6C4u;
        // 0x23c6c8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6c4) {
            ctx->pc = 0x23C720u;
            goto label_23c720;
        }
    }
    ctx->pc = 0x23C6CCu;
    // 0x23c6cc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x23c6ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23c6d0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x23c6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23c6d4: 0xc08d2a2  jal         func_234A88
    ctx->pc = 0x23C6D4u;
    SET_GPR_U32(ctx, 31, 0x23C6DCu);
    ctx->pc = 0x23C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C6D4u;
    // 0x23c6d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x23C6D4u, 0x23C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C6DCu;
label_23c6dc:
    // 0x23c6dc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x23c6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x23c6e0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23c6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23c6e4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x23c6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23c6e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23c6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6ec: 0xc08d2bc  jal         func_234AF0
    ctx->pc = 0x23C6ECu;
    SET_GPR_U32(ctx, 31, 0x23C6F4u);
    ctx->pc = 0x23C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C6ECu;
    // 0x23c6f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x23C6ECu, 0x23C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C6F4u;
label_23c6f4:
    // 0x23c6f4: 0x8fac0040  lw          $t4, 0x40($sp)
    ctx->pc = 0x23c6f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c6f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23c6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6fc: 0x93ad0044  lbu         $t5, 0x44($sp)
    ctx->pc = 0x23c6fcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x23c700: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23c700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c704: 0x258e0010  addiu       $t6, $t4, 0x10
    ctx->pc = 0x23c704u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x23c708: 0xae6e0004  sw          $t6, 0x4($s3)
    ctx->pc = 0x23c708u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 14));
    // 0x23c70c: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x23c70cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x23c710: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x23c710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x23c714: 0xa3ad0034  sb          $t5, 0x34($sp)
    ctx->pc = 0x23c714u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 13));
    // 0x23c718: 0xc08f056  jal         func_23C158
    ctx->pc = 0x23C718u;
    SET_GPR_U32(ctx, 31, 0x23C720u);
    ctx->pc = 0x23C71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C718u;
    // 0x23c71c: 0xafac0030  sw          $t4, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x23C718u, 0x23C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C720u;
label_23c720:
    // 0x23c720: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x23c720u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c724: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x23c724u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x23c728: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x23c728u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23c72c: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x23c72cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x23c730: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x23c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23c734: 0x3e00008  jr          $ra
    ctx->pc = 0x23C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C734u;
        // 0x23c738: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C73Cu;
    // 0x23c73c: 0x0  nop
    ctx->pc = 0x23c73cu;
    // NOP
    ctx->pc = 0x23c740u;
}
