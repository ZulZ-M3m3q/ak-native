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

// Function: sub_002261E8
// Address: 0x2261e8 - 0x2262c8
void sub_002261E8_0x2261e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002261E8_0x2261e8");
#endif

    switch (ctx->pc) {
        case 0x226208u: goto label_226208;
        case 0x2262c0u: goto label_2262c0;
        default: break;
    }

    ctx->pc = 0x2261e8u;

    // 0x2261e8: 0xa46823  subu        $t5, $a1, $a0
    ctx->pc = 0x2261e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2261ec: 0x3c0f38e3  lui         $t7, 0x38E3
    ctx->pc = 0x2261ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14563 << 16));
    // 0x2261f0: 0xd7083  sra         $t6, $t5, 2
    ctx->pc = 0x2261f0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 13), 2));
    // 0x2261f4: 0x35ef8e39  ori         $t7, $t7, 0x8E39
    ctx->pc = 0x2261f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)36409);
    // 0x2261f8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x2261f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x2261fc: 0xe7083  sra         $t6, $t6, 2
    ctx->pc = 0x2261fcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 2));
    // 0x226200: 0x19c00014  blez        $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x226200u;
    {
        const bool branch_taken_0x226200 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x226204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226200u;
        // 0x226204: 0x3c0f38e3  lui         $t7, 0x38E3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226200) {
            ctx->pc = 0x226254u;
            goto label_226254;
        }
    }
    ctx->pc = 0x226208u;
label_226208:
    // 0x226208: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x226208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22620c: 0x11e6002c  beq         $t7, $a2, . + 4 + (0x2C << 2)
    ctx->pc = 0x22620Cu;
    {
        const bool branch_taken_0x22620c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        if (branch_taken_0x22620c) {
            ctx->pc = 0x2262C0u;
            goto label_2262c0;
        }
    }
    ctx->pc = 0x226214u;
    // 0x226214: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x226214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x226218: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x226218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22621c: 0x11e60028  beq         $t7, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x22621Cu;
    {
        const bool branch_taken_0x22621c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        if (branch_taken_0x22621c) {
            ctx->pc = 0x2262C0u;
            goto label_2262c0;
        }
    }
    ctx->pc = 0x226224u;
    // 0x226224: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x226224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x226228: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x226228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22622c: 0x11e60024  beq         $t7, $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x22622Cu;
    {
        const bool branch_taken_0x22622c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        if (branch_taken_0x22622c) {
            ctx->pc = 0x2262C0u;
            goto label_2262c0;
        }
    }
    ctx->pc = 0x226234u;
    // 0x226234: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x226234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x226238: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x226238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22623c: 0x11e60020  beq         $t7, $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x22623Cu;
    {
        const bool branch_taken_0x22623c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x226240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22623Cu;
        // 0x226240: 0x25ceffff  addiu       $t6, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22623c) {
            ctx->pc = 0x2262C0u;
            goto label_2262c0;
        }
    }
    ctx->pc = 0x226244u;
    // 0x226244: 0x1dc0fff0  bgtz        $t6, . + 4 + (-0x10 << 2)
    ctx->pc = 0x226244u;
    {
        const bool branch_taken_0x226244 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x226248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226244u;
        // 0x226248: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226244) {
            ctx->pc = 0x226208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226208;
        }
    }
    ctx->pc = 0x22624Cu;
    // 0x22624c: 0xa46823  subu        $t5, $a1, $a0
    ctx->pc = 0x22624cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x226250: 0x3c0f38e3  lui         $t7, 0x38E3
    ctx->pc = 0x226250u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14563 << 16));
label_226254:
    // 0x226254: 0xd6883  sra         $t5, $t5, 2
    ctx->pc = 0x226254u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 2));
    // 0x226258: 0x35ef8e39  ori         $t7, $t7, 0x8E39
    ctx->pc = 0x226258u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)36409);
    // 0x22625c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x22625cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226260: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x226260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x226264: 0x11ae0010  beq         $t5, $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x226264u;
    {
        const bool branch_taken_0x226264 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x226268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226264u;
        // 0x226268: 0x29af0002  slti        $t7, $t5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226264) {
            ctx->pc = 0x2262A8u;
            goto label_2262a8;
        }
    }
    ctx->pc = 0x22626Cu;
    // 0x22626c: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x22626Cu;
    {
        const bool branch_taken_0x22626c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22626Cu;
        // 0x226270: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22626c) {
            ctx->pc = 0x2262B8u;
            goto label_2262b8;
        }
    }
    ctx->pc = 0x226274u;
    // 0x226274: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x226274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226278: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x226278u;
    {
        const bool branch_taken_0x226278 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x22627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226278u;
        // 0x22627c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226278) {
            ctx->pc = 0x226298u;
            goto label_226298;
        }
    }
    ctx->pc = 0x226280u;
    // 0x226280: 0x15af000d  bne         $t5, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x226280u;
    {
        const bool branch_taken_0x226280 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x226280) {
            ctx->pc = 0x2262B8u;
            goto label_2262b8;
        }
    }
    ctx->pc = 0x226288u;
    // 0x226288: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x226288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22628c: 0x11e6000a  beq         $t7, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x22628Cu;
    {
        const bool branch_taken_0x22628c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x226290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22628Cu;
        // 0x226290: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22628c) {
            ctx->pc = 0x2262B8u;
            goto label_2262b8;
        }
    }
    ctx->pc = 0x226294u;
    // 0x226294: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x226294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_226298:
    // 0x226298: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x226298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22629c: 0x11e60006  beq         $t7, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x22629Cu;
    {
        const bool branch_taken_0x22629c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x2262A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22629Cu;
        // 0x2262a0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22629c) {
            ctx->pc = 0x2262B8u;
            goto label_2262b8;
        }
    }
    ctx->pc = 0x2262A4u;
    // 0x2262a4: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2262a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_2262a8:
    // 0x2262a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2262a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2262ac: 0x11e60002  beq         $t7, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2262ACu;
    {
        const bool branch_taken_0x2262ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x2262B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2262ACu;
        // 0x2262b0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2262ac) {
            ctx->pc = 0x2262B8u;
            goto label_2262b8;
        }
    }
    ctx->pc = 0x2262B4u;
    // 0x2262b4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2262b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2262b8:
    // 0x2262b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2262B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2262B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2262C0u;
label_2262c0:
    // 0x2262c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2262C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2262C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2262C0u;
        // 0x2262c4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2262C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2262C8u;
}
