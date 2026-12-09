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

// Function: sub_0024DE40
// Address: 0x24de40 - 0x24df58
void sub_0024DE40_0x24de40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DE40_0x24de40");
#endif

    switch (ctx->pc) {
        case 0x24de80u: goto label_24de80;
        case 0x24ded4u: goto label_24ded4;
        case 0x24deecu: goto label_24deec;
        case 0x24df08u: goto label_24df08;
        case 0x24df20u: goto label_24df20;
        case 0x24df24u: goto label_24df24;
        case 0x24df40u: goto label_24df40;
        case 0x24df50u: goto label_24df50;
        default: break;
    }

    ctx->pc = 0x24de40u;

    // 0x24de40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24de40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24de44: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24de44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24de48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24de48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24de4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24de4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24de50: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24de50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24de54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24de54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de58: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24de58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24de5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24de5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24de60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24de64: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x24de64u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x377194u));
    // 0x24de68: 0x1c6702b  sltu        $t6, $t6, $a2
    ctx->pc = 0x24de68u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x24de6c: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x24DE6Cu;
    {
        const bool branch_taken_0x24de6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE6Cu;
        // 0x24de70: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de6c) {
            ctx->pc = 0x24DE80u;
            goto label_24de80;
        }
    }
    ctx->pc = 0x24DE74u;
    // 0x24de74: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24de74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24de78: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24DE78u;
    SET_GPR_U32(ctx, 31, 0x24DE80u);
    ctx->pc = 0x24DE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE78u;
    // 0x24de7c: 0x24843758  addiu       $a0, $a0, 0x3758 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24DE78u, 0x24DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE80u;
label_24de80:
    // 0x24de80: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x24de80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x24de84: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x24de84u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de88: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x24de88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x24de8c: 0x1de0000b  bgtz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x24DE8Cu;
    {
        const bool branch_taken_0x24de8c = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x24DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE8Cu;
        // 0x24de90: 0x1c0902d  daddu       $s2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24de8c) {
            ctx->pc = 0x24DEBCu;
            goto label_24debc;
        }
    }
    ctx->pc = 0x24DE94u;
    // 0x24de94: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24de94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24de98: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24de98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24de9c: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x24DE9Cu;
    {
        const bool branch_taken_0x24de9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24de9c) {
            ctx->pc = 0x24DEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24DE9Cu;
            // 0x24dea0: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24DEC0u;
            goto label_24dec0;
        }
    }
    ctx->pc = 0x24DEA4u;
    // 0x24dea4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24dea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24dea8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x24dea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x24deac: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x24deacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24deb0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24deb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24deb4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DEB4u;
    {
        const bool branch_taken_0x24deb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DEB4u;
        // 0x24deb8: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24deb4) {
            ctx->pc = 0x24DEC4u;
            goto label_24dec4;
        }
    }
    ctx->pc = 0x24DEBCu;
label_24debc:
    // 0x24debc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x24debcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24dec0:
    // 0x24dec0: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x24dec0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_24dec4:
    // 0x24dec4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x24DEC4u;
    {
        const bool branch_taken_0x24dec4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DEC4u;
        // 0x24dec8: 0x2326823  subu        $t5, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dec4) {
            ctx->pc = 0x24DF08u;
            goto label_24df08;
        }
    }
    ctx->pc = 0x24DECCu;
    // 0x24decc: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24DECCu;
    SET_GPR_U32(ctx, 31, 0x24DED4u);
    ctx->pc = 0x24DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DECCu;
    // 0x24ded0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24DECCu, 0x24DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DED4u;
label_24ded4:
    // 0x24ded4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24ded4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ded8: 0x2304021  addu        $t0, $s1, $s0
    ctx->pc = 0x24ded8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24dedc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24dedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dee0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24dee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dee4: 0xc09444e  jal         func_251138
    ctx->pc = 0x24DEE4u;
    SET_GPR_U32(ctx, 31, 0x24DEECu);
    ctx->pc = 0x24DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DEE4u;
    // 0x24dee8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24DEE4u, 0x24DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DEECu;
label_24deec:
    // 0x24deec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24deecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24def0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24def0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24def4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24def4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24def8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24def8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24defc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24defcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24df00: 0x3e00008  jr          $ra
    ctx->pc = 0x24DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF00u;
        // 0x24df04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DF08u;
label_24df08:
    // 0x24df08: 0x1b0782b  sltu        $t7, $t5, $s0
    ctx->pc = 0x24df08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24df0c: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x24DF0Cu;
    {
        const bool branch_taken_0x24df0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF0Cu;
        // 0x24df10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df0c) {
            ctx->pc = 0x24DF40u;
            goto label_24df40;
        }
    }
    ctx->pc = 0x24DF14u;
    // 0x24df14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24df14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df18: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24DF18u;
    SET_GPR_U32(ctx, 31, 0x24DF20u);
    ctx->pc = 0x24DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF18u;
    // 0x24df1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24DF18u, 0x24DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF20u;
label_24df20:
    // 0x24df20: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x24df20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24df24:
    // 0x24df24: 0xadd0fff4  sw          $s0, -0xC($t6)
    ctx->pc = 0x24df24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967284), GPR_U32(ctx, 16));
    // 0x24df28: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24df28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24df2c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x24df2cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x24df30: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x24df30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df34: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x24df34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x24df38: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x24DF38u;
    {
        const bool branch_taken_0x24df38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF38u;
        // 0x24df3c: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df38) {
            ctx->pc = 0x24DEECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24deec;
        }
    }
    ctx->pc = 0x24DF40u;
label_24df40:
    // 0x24df40: 0x11a0fff8  beqz        $t5, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24DF40u;
    {
        const bool branch_taken_0x24df40 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF40u;
        // 0x24df44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df40) {
            ctx->pc = 0x24DF24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24df24;
        }
    }
    ctx->pc = 0x24DF48u;
    // 0x24df48: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x24DF48u;
    SET_GPR_U32(ctx, 31, 0x24DF50u);
    ctx->pc = 0x24DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF48u;
    // 0x24df4c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x24DF48u, 0x24DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF50u;
label_24df50:
    // 0x24df50: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x24DF50u;
    {
        const bool branch_taken_0x24df50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF50u;
        // 0x24df54: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df50) {
            ctx->pc = 0x24DF24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24df24;
        }
    }
    ctx->pc = 0x24DF58u;
}
