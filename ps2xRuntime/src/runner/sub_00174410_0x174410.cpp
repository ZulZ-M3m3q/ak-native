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

// Function: sub_00174410
// Address: 0x174410 - 0x174548
void sub_00174410_0x174410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174410_0x174410");
#endif

    switch (ctx->pc) {
        case 0x174460u: goto label_174460;
        case 0x1744a0u: goto label_1744a0;
        case 0x1744e4u: goto label_1744e4;
        case 0x174524u: goto label_174524;
        default: break;
    }

    ctx->pc = 0x174410u;

    // 0x174410: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x174410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x174414: 0x248b0008  addiu       $t3, $a0, 0x8
    ctx->pc = 0x174414u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x174418: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x174418u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x17441c: 0x248a0014  addiu       $t2, $a0, 0x14
    ctx->pc = 0x17441cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x174420: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x174420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x174424: 0xad600004  sw          $zero, 0x4($t3)
    ctx->pc = 0x174424u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
    // 0x174428: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x174428u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
    // 0x17442c: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x17442cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x174430: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x174430u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x174434: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x174434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x174438: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x174438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x17443c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x17443cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x174440: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x174440u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x174444: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x174444u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x174448: 0x8dc90010  lw          $t1, 0x10($t6)
    ctx->pc = 0x174448u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x17444c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x17444cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x174450: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x174450u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x174454: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x174454u;
    {
        const bool branch_taken_0x174454 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x174458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174454u;
        // 0x174458: 0x1ac6821  addu        $t5, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174454) {
            ctx->pc = 0x17447Cu;
            goto label_17447c;
        }
    }
    ctx->pc = 0x17445Cu;
    // 0x17445c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x17445cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_174460:
    // 0x174460: 0x0  nop
    ctx->pc = 0x174460u;
    // NOP
    // 0x174464: 0x0  nop
    ctx->pc = 0x174464u;
    // NOP
    // 0x174468: 0x0  nop
    ctx->pc = 0x174468u;
    // NOP
    // 0x17446c: 0x0  nop
    ctx->pc = 0x17446cu;
    // NOP
    // 0x174470: 0x0  nop
    ctx->pc = 0x174470u;
    // NOP
    // 0x174474: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174474u;
    {
        const bool branch_taken_0x174474 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x174478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174474u;
        // 0x174478: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174474) {
            ctx->pc = 0x174460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174460;
        }
    }
    ctx->pc = 0x17447Cu;
label_17447c:
    // 0x17447c: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x17447cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x174480: 0x978c0  sll         $t7, $t1, 3
    ctx->pc = 0x174480u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x174484: 0xad690008  sw          $t1, 0x8($t3)
    ctx->pc = 0x174484u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 9));
    // 0x174488: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x174488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x17448c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17448cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x174490: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x174490u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174494: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x174494u;
    {
        const bool branch_taken_0x174494 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174494u;
        // 0x174498: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174494) {
            ctx->pc = 0x1744BCu;
            goto label_1744bc;
        }
    }
    ctx->pc = 0x17449Cu;
    // 0x17449c: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x17449cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_1744a0:
    // 0x1744a0: 0x0  nop
    ctx->pc = 0x1744a0u;
    // NOP
    // 0x1744a4: 0x0  nop
    ctx->pc = 0x1744a4u;
    // NOP
    // 0x1744a8: 0x0  nop
    ctx->pc = 0x1744a8u;
    // NOP
    // 0x1744ac: 0x0  nop
    ctx->pc = 0x1744acu;
    // NOP
    // 0x1744b0: 0x0  nop
    ctx->pc = 0x1744b0u;
    // NOP
    // 0x1744b4: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1744B4u;
    {
        const bool branch_taken_0x1744b4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1744B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744B4u;
        // 0x1744b8: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744b4) {
            ctx->pc = 0x1744A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1744a0;
        }
    }
    ctx->pc = 0x1744BCu;
label_1744bc:
    // 0x1744bc: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1744bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1744c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1744c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1744c4: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x1744c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1744c8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1744c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1744cc: 0x8dcb0008  lw          $t3, 0x8($t6)
    ctx->pc = 0x1744ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1744d0: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x1744d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1744d4: 0x8d4e0004  lw          $t6, 0x4($t2)
    ctx->pc = 0x1744d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1744d8: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1744D8u;
    {
        const bool branch_taken_0x1744d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1744DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744D8u;
        // 0x1744dc: 0x1ac6821  addu        $t5, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744d8) {
            ctx->pc = 0x174500u;
            goto label_174500;
        }
    }
    ctx->pc = 0x1744E0u;
    // 0x1744e0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1744e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1744e4:
    // 0x1744e4: 0x0  nop
    ctx->pc = 0x1744e4u;
    // NOP
    // 0x1744e8: 0x0  nop
    ctx->pc = 0x1744e8u;
    // NOP
    // 0x1744ec: 0x0  nop
    ctx->pc = 0x1744ecu;
    // NOP
    // 0x1744f0: 0x0  nop
    ctx->pc = 0x1744f0u;
    // NOP
    // 0x1744f4: 0x0  nop
    ctx->pc = 0x1744f4u;
    // NOP
    // 0x1744f8: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1744F8u;
    {
        const bool branch_taken_0x1744f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1744FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744F8u;
        // 0x1744fc: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744f8) {
            ctx->pc = 0x1744E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1744e4;
        }
    }
    ctx->pc = 0x174500u;
label_174500:
    // 0x174500: 0xad4d0000  sw          $t5, 0x0($t2)
    ctx->pc = 0x174500u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 13));
    // 0x174504: 0xb78c0  sll         $t7, $t3, 3
    ctx->pc = 0x174504u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x174508: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x174508u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x17450c: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x17450cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x174510: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x174510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x174514: 0x8d782b  sltu        $t7, $a0, $t5
    ctx->pc = 0x174514u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174518: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x174518u;
    {
        const bool branch_taken_0x174518 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174518u;
        // 0x17451c: 0xad440004  sw          $a0, 0x4($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174518) {
            ctx->pc = 0x174540u;
            goto label_174540;
        }
    }
    ctx->pc = 0x174520u;
    // 0x174520: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x174520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_174524:
    // 0x174524: 0x0  nop
    ctx->pc = 0x174524u;
    // NOP
    // 0x174528: 0x0  nop
    ctx->pc = 0x174528u;
    // NOP
    // 0x17452c: 0x0  nop
    ctx->pc = 0x17452cu;
    // NOP
    // 0x174530: 0x0  nop
    ctx->pc = 0x174530u;
    // NOP
    // 0x174534: 0x0  nop
    ctx->pc = 0x174534u;
    // NOP
    // 0x174538: 0x548dfffa  bnel        $a0, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174538u;
    {
        const bool branch_taken_0x174538 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 13));
        if (branch_taken_0x174538) {
            ctx->pc = 0x17453Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174538u;
            // 0x17453c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174524;
        }
    }
    ctx->pc = 0x174540u;
label_174540:
    // 0x174540: 0x3e00008  jr          $ra
    ctx->pc = 0x174540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174548u;
}
