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

// Function: sub_001FECA0
// Address: 0x1feca0 - 0x1fedb8
void sub_001FECA0_0x1feca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FECA0_0x1feca0");
#endif

    switch (ctx->pc) {
        case 0x1feca0u: goto label_1feca0;
        case 0x1feca4u: goto label_1feca4;
        case 0x1feca8u: goto label_1feca8;
        case 0x1fecacu: goto label_1fecac;
        case 0x1fecb0u: goto label_1fecb0;
        case 0x1fecb4u: goto label_1fecb4;
        case 0x1fecb8u: goto label_1fecb8;
        case 0x1fecbcu: goto label_1fecbc;
        case 0x1fecc0u: goto label_1fecc0;
        case 0x1fecc4u: goto label_1fecc4;
        case 0x1fecc8u: goto label_1fecc8;
        case 0x1fecccu: goto label_1feccc;
        case 0x1fecd0u: goto label_1fecd0;
        case 0x1fecd4u: goto label_1fecd4;
        case 0x1fecd8u: goto label_1fecd8;
        case 0x1fecdcu: goto label_1fecdc;
        case 0x1fece0u: goto label_1fece0;
        case 0x1fece4u: goto label_1fece4;
        case 0x1fece8u: goto label_1fece8;
        case 0x1fececu: goto label_1fecec;
        case 0x1fecf0u: goto label_1fecf0;
        case 0x1fecf4u: goto label_1fecf4;
        case 0x1fecf8u: goto label_1fecf8;
        case 0x1fecfcu: goto label_1fecfc;
        case 0x1fed00u: goto label_1fed00;
        case 0x1fed04u: goto label_1fed04;
        case 0x1fed08u: goto label_1fed08;
        case 0x1fed0cu: goto label_1fed0c;
        case 0x1fed10u: goto label_1fed10;
        case 0x1fed14u: goto label_1fed14;
        case 0x1fed18u: goto label_1fed18;
        case 0x1fed1cu: goto label_1fed1c;
        case 0x1fed20u: goto label_1fed20;
        case 0x1fed24u: goto label_1fed24;
        case 0x1fed28u: goto label_1fed28;
        case 0x1fed2cu: goto label_1fed2c;
        case 0x1fed30u: goto label_1fed30;
        case 0x1fed34u: goto label_1fed34;
        case 0x1fed38u: goto label_1fed38;
        case 0x1fed3cu: goto label_1fed3c;
        case 0x1fed40u: goto label_1fed40;
        case 0x1fed44u: goto label_1fed44;
        case 0x1fed48u: goto label_1fed48;
        case 0x1fed4cu: goto label_1fed4c;
        case 0x1fed50u: goto label_1fed50;
        case 0x1fed54u: goto label_1fed54;
        case 0x1fed58u: goto label_1fed58;
        case 0x1fed5cu: goto label_1fed5c;
        case 0x1fed60u: goto label_1fed60;
        case 0x1fed64u: goto label_1fed64;
        case 0x1fed68u: goto label_1fed68;
        case 0x1fed6cu: goto label_1fed6c;
        case 0x1fed70u: goto label_1fed70;
        case 0x1fed74u: goto label_1fed74;
        case 0x1fed78u: goto label_1fed78;
        case 0x1fed7cu: goto label_1fed7c;
        case 0x1fed80u: goto label_1fed80;
        case 0x1fed84u: goto label_1fed84;
        case 0x1fed88u: goto label_1fed88;
        case 0x1fed8cu: goto label_1fed8c;
        case 0x1fed90u: goto label_1fed90;
        case 0x1fed94u: goto label_1fed94;
        case 0x1fed98u: goto label_1fed98;
        case 0x1fed9cu: goto label_1fed9c;
        case 0x1feda0u: goto label_1feda0;
        case 0x1feda4u: goto label_1feda4;
        case 0x1feda8u: goto label_1feda8;
        case 0x1fedacu: goto label_1fedac;
        case 0x1fedb0u: goto label_1fedb0;
        case 0x1fedb4u: goto label_1fedb4;
        default: break;
    }

    ctx->pc = 0x1feca0u;

label_1feca0:
    // 0x1feca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1feca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1feca4:
    // 0x1feca4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1feca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1feca8:
    // 0x1feca8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1feca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1fecac:
    // 0x1fecac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fecacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1fecb0:
    // 0x1fecb0: 0x249201d8  addiu       $s2, $a0, 0x1D8
    ctx->pc = 0x1fecb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 472));
label_1fecb4:
    // 0x1fecb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fecb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fecb8:
    // 0x1fecb8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fecb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fecbc:
    // 0x1fecbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fecbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fecc0:
    // 0x1fecc0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fecc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1fecc4:
    // 0x1fecc4: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_1fecc8:
    if (ctx->pc == 0x1FECC8u) {
        ctx->pc = 0x1FECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECC4u;
        // 0x1fecc8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FECCCu;
        goto label_1feccc;
    }
    ctx->pc = 0x1FECC4u;
    {
        const bool branch_taken_0x1fecc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECC4u;
        // 0x1fecc8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecc4) {
            ctx->pc = 0x1FED0Cu;
            goto label_1fed0c;
        }
    }
    ctx->pc = 0x1FECCCu;
label_1feccc:
    // 0x1feccc: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x1fecccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1fecd0:
    // 0x1fecd0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1fecd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1fecd4:
    // 0x1fecd4: 0x620000a  bltz        $s1, . + 4 + (0xA << 2)
label_1fecd8:
    if (ctx->pc == 0x1FECD8u) {
        ctx->pc = 0x1FECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECD4u;
        // 0x1fecd8: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FECDCu;
        goto label_1fecdc;
    }
    ctx->pc = 0x1FECD4u;
    {
        const bool branch_taken_0x1fecd4 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1FECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECD4u;
        // 0x1fecd8: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecd4) {
            ctx->pc = 0x1FED00u;
            goto label_1fed00;
        }
    }
    ctx->pc = 0x1FECDCu;
label_1fecdc:
    // 0x1fecdc: 0x860f000c  lh          $t7, 0xC($s0)
    ctx->pc = 0x1fecdcu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fece0:
    // 0x1fece0: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_1fece4:
    if (ctx->pc == 0x1FECE4u) {
        ctx->pc = 0x1FECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECE0u;
        // 0x1fece4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FECE8u;
        goto label_1fece8;
    }
    ctx->pc = 0x1FECE0u;
    {
        const bool branch_taken_0x1fece0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fece0) {
            ctx->pc = 0x1FECE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FECE0u;
            // 0x1fece4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FECF8u;
            goto label_1fecf8;
        }
    }
    ctx->pc = 0x1FECE8u;
label_1fece8:
    // 0x1fece8: 0x280f809  jalr        $s4
label_1fecec:
    if (ctx->pc == 0x1FECECu) {
        ctx->pc = 0x1FECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECE8u;
        // 0x1fecec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FECF0u;
        goto label_1fecf0;
    }
    ctx->pc = 0x1FECE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1FECF0u);
        ctx->pc = 0x1FECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECE8u;
        // 0x1fecec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FECE8u, 0x1FECF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FECF0u;
label_1fecf0:
    // 0x1fecf0: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1fecf0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1fecf4:
    // 0x1fecf4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1fecf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1fecf8:
    // 0x1fecf8: 0x621fff8  bgez        $s1, . + 4 + (-0x8 << 2)
label_1fecfc:
    if (ctx->pc == 0x1FECFCu) {
        ctx->pc = 0x1FECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECF8u;
        // 0x1fecfc: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FED00u;
        goto label_1fed00;
    }
    ctx->pc = 0x1FECF8u;
    {
        const bool branch_taken_0x1fecf8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1FECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECF8u;
        // 0x1fecfc: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecf8) {
            ctx->pc = 0x1FECDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fecdc;
        }
    }
    ctx->pc = 0x1FED00u;
label_1fed00:
    // 0x1fed00: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x1fed00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1fed04:
    // 0x1fed04: 0x5640fff2  bnel        $s2, $zero, . + 4 + (-0xE << 2)
label_1fed08:
    if (ctx->pc == 0x1FED08u) {
        ctx->pc = 0x1FED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED04u;
        // 0x1fed08: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FED0Cu;
        goto label_1fed0c;
    }
    ctx->pc = 0x1FED04u;
    {
        const bool branch_taken_0x1fed04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fed04) {
            ctx->pc = 0x1FED08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FED04u;
            // 0x1fed08: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FECD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fecd0;
        }
    }
    ctx->pc = 0x1FED0Cu;
label_1fed0c:
    // 0x1fed0c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1fed0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fed10:
    // 0x1fed10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fed10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fed14:
    // 0x1fed14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fed14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fed18:
    // 0x1fed18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fed18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fed1c:
    // 0x1fed1c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fed1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1fed20:
    // 0x1fed20: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fed20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fed24:
    // 0x1fed24: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fed24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1fed28:
    // 0x1fed28: 0x3e00008  jr          $ra
label_1fed2c:
    if (ctx->pc == 0x1FED2Cu) {
        ctx->pc = 0x1FED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED28u;
        // 0x1fed2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FED30u;
        goto label_1fed30;
    }
    ctx->pc = 0x1FED28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED28u;
        // 0x1fed2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FED28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FED30u;
label_1fed30:
    // 0x1fed30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fed30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1fed34:
    // 0x1fed34: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1fed34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1fed38:
    // 0x1fed38: 0x27af0010  addiu       $t7, $sp, 0x10
    ctx->pc = 0x1fed38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1fed3c:
    // 0x1fed3c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1fed3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_1fed40:
    // 0x1fed40: 0xc58818  mult        $s1, $a2, $a1
    ctx->pc = 0x1fed40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_1fed44:
    // 0x1fed44: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1fed44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1fed48:
    // 0x1fed48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fed48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fed4c:
    // 0x1fed4c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1fed4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1fed50:
    // 0x1fed50: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1fed50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_1fed54:
    // 0x1fed54: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fed54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fed58:
    // 0x1fed58: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1fed58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_1fed5c:
    // 0x1fed5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fed5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fed60:
    // 0x1fed60: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1fed60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1fed64:
    // 0x1fed64: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1fed64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1fed68:
    // 0x1fed68: 0xafb10014  sw          $s1, 0x14($sp)
    ctx->pc = 0x1fed68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
label_1fed6c:
    // 0x1fed6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1fed6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1fed70:
    // 0x1fed70: 0xc07fa36  jal         func_1FE8D8
label_1fed74:
    if (ctx->pc == 0x1FED74u) {
        ctx->pc = 0x1FED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED70u;
        // 0x1fed74: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FED78u;
        goto label_1fed78;
    }
    ctx->pc = 0x1FED70u;
    SET_GPR_U32(ctx, 31, 0x1FED78u);
    ctx->pc = 0x1FED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FED70u;
    // 0x1fed74: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE8D8u, 0x1FED70u, 0x1FED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FED78u;
label_1fed78:
    // 0x1fed78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1fed7c:
    if (ctx->pc == 0x1FED7Cu) {
        ctx->pc = 0x1FED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED78u;
        // 0x1fed7c: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FED80u;
        goto label_1fed80;
    }
    ctx->pc = 0x1FED78u;
    {
        const bool branch_taken_0x1fed78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED78u;
        // 0x1fed7c: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed78) {
            ctx->pc = 0x1FED98u;
            goto label_1fed98;
        }
    }
    ctx->pc = 0x1FED80u;
label_1fed80:
    // 0x1fed80: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
label_1fed84:
    if (ctx->pc == 0x1FED84u) {
        ctx->pc = 0x1FED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED80u;
        // 0x1fed84: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FED88u;
        goto label_1fed88;
    }
    ctx->pc = 0x1FED80u;
    {
        const bool branch_taken_0x1fed80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed80) {
            ctx->pc = 0x1FED84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FED80u;
            // 0x1fed84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FED88u;
            goto label_1fed88;
        }
    }
    ctx->pc = 0x1FED88u;
label_1fed88:
    // 0x1fed88: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x1fed88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1fed8c:
    // 0x1fed8c: 0x22f7823  subu        $t7, $s1, $t7
    ctx->pc = 0x1fed8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_1fed90:
    // 0x1fed90: 0x1f2001b  divu        $zero, $t7, $s2
    ctx->pc = 0x1fed90u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
label_1fed94:
    // 0x1fed94: 0x7812  mflo        $t7
    ctx->pc = 0x1fed94u;
    SET_GPR_U64(ctx, 15, ctx->lo);
label_1fed98:
    // 0x1fed98: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1fed98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fed9c:
    // 0x1fed9c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1fed9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1feda0:
    // 0x1feda0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1feda0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1feda4:
    // 0x1feda4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1feda4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1feda8:
    // 0x1feda8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1feda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1fedac:
    // 0x1fedac: 0x3e00008  jr          $ra
label_1fedb0:
    if (ctx->pc == 0x1FEDB0u) {
        ctx->pc = 0x1FEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDACu;
        // 0x1fedb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEDB4u;
        goto label_1fedb4;
    }
    ctx->pc = 0x1FEDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDACu;
        // 0x1fedb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEDB4u;
label_1fedb4:
    // 0x1fedb4: 0x0  nop
    ctx->pc = 0x1fedb4u;
    // NOP
    ctx->pc = 0x1fedb8u;
}
