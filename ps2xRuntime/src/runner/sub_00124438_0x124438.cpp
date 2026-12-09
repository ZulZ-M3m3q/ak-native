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

// Function: sub_00124438
// Address: 0x124438 - 0x1244b0
void sub_00124438_0x124438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124438_0x124438");
#endif

    switch (ctx->pc) {
        case 0x124478u: goto label_124478;
        default: break;
    }

    ctx->pc = 0x124438u;

    // 0x124438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12443c: 0x8f8e86b8  lw          $t6, -0x7948($gp)
    ctx->pc = 0x12443cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124440: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x124440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x124444: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x124444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x124448: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12444c: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x12444Cu;
    {
        const bool branch_taken_0x12444c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x124450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12444Cu;
        // 0x124450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12444c) {
            ctx->pc = 0x124498u;
            goto label_124498;
        }
    }
    ctx->pc = 0x124454u;
    // 0x124454: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x124454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x124458: 0x148f0003  bne         $a0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x124458u;
    {
        const bool branch_taken_0x124458 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x12445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124458u;
        // 0x12445c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124458) {
            ctx->pc = 0x124468u;
            goto label_124468;
        }
    }
    ctx->pc = 0x124460u;
    // 0x124460: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x124460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x124464: 0xa1e000a9  sb          $zero, 0xA9($t7)
    ctx->pc = 0x124464u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 169), (uint8_t)GPR_U32(ctx, 0));
label_124468:
    // 0x124468: 0x16110006  bne         $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x124468u;
    {
        const bool branch_taken_0x124468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x124468) {
            ctx->pc = 0x124484u;
            goto label_124484;
        }
    }
    ctx->pc = 0x124470u;
    // 0x124470: 0xc050858  jal         func_142160
    ctx->pc = 0x124470u;
    SET_GPR_U32(ctx, 31, 0x124478u);
    ctx->pc = 0x124474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124470u;
    // 0x124474: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142160u, 0x124470u, 0x124478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124478u;
label_124478:
    // 0x124478: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x124478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x12447c: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12447cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x124480: 0xa1d100aa  sb          $s1, 0xAA($t6)
    ctx->pc = 0x124480u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 170), (uint8_t)GPR_U32(ctx, 17));
label_124484:
    // 0x124484: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x124484u;
    {
        const bool branch_taken_0x124484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x124488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124484u;
        // 0x124488: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124484) {
            ctx->pc = 0x12449Cu;
            goto label_12449c;
        }
    }
    ctx->pc = 0x12448Cu;
    // 0x12448c: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x12448cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124490: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x124490u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x124494: 0xa1d100ab  sb          $s1, 0xAB($t6)
    ctx->pc = 0x124494u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 171), (uint8_t)GPR_U32(ctx, 17));
label_124498:
    // 0x124498: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x124498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12449c:
    // 0x12449c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12449cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1244a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1244a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1244a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1244A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1244A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244A4u;
        // 0x1244a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1244A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1244ACu;
    // 0x1244ac: 0x0  nop
    ctx->pc = 0x1244acu;
    // NOP
    ctx->pc = 0x1244b0u;
}
