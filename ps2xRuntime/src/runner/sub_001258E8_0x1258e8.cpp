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

// Function: sub_001258E8
// Address: 0x1258e8 - 0x125968
void sub_001258E8_0x1258e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001258E8_0x1258e8");
#endif

    switch (ctx->pc) {
        case 0x12590cu: goto label_12590c;
        case 0x125934u: goto label_125934;
        case 0x125960u: goto label_125960;
        default: break;
    }

    ctx->pc = 0x1258e8u;

    // 0x1258e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1258e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1258ec: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x1258ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1258f0: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1258f0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1258f4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1258f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1258f8: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x1258f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1258fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1258fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125900: 0xa08f00b1  sb          $t7, 0xB1($a0)
    ctx->pc = 0x125900u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 177), (uint8_t)GPR_U32(ctx, 15));
    // 0x125904: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x125904u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x125908: 0xa08000cb  sb          $zero, 0xCB($a0)
    ctx->pc = 0x125908u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 203), (uint8_t)GPR_U32(ctx, 0));
label_12590c:
    // 0x12590c: 0x91af0368  lbu         $t7, 0x368($t5)
    ctx->pc = 0x12590cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 872)));
    // 0x125910: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x125910u;
    {
        const bool branch_taken_0x125910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x125910) {
            ctx->pc = 0x125914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125910u;
            // 0x125914: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125940u;
            goto label_125940;
        }
    }
    ctx->pc = 0x125918u;
    // 0x125918: 0x8daf04c8  lw          $t7, 0x4C8($t5)
    ctx->pc = 0x125918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1224)));
    // 0x12591c: 0x11eb0010  beq         $t7, $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x12591Cu;
    {
        const bool branch_taken_0x12591c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        ctx->pc = 0x125920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12591Cu;
        // 0x125920: 0x29ee0008  slti        $t6, $t7, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12591c) {
            ctx->pc = 0x125960u;
            goto label_125960;
        }
    }
    ctx->pc = 0x125924u;
    // 0x125924: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x125924u;
    {
        const bool branch_taken_0x125924 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x125924) {
            ctx->pc = 0x125928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125924u;
            // 0x125928: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125940u;
            goto label_125940;
        }
    }
    ctx->pc = 0x12592Cu;
    // 0x12592c: 0x25effff6  addiu       $t7, $t7, -0xA
    ctx->pc = 0x12592cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967286));
    // 0x125930: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x125930u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_125934:
    // 0x125934: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x125934u;
    {
        const bool branch_taken_0x125934 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125934) {
            ctx->pc = 0x125938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125934u;
            // 0x125938: 0xa08000b1  sb          $zero, 0xB1($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 177), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12593Cu;
            goto label_12593c;
        }
    }
    ctx->pc = 0x12593Cu;
label_12593c:
    // 0x12593c: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x12593cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
label_125940:
    // 0x125940: 0x581fff2  bgez        $t4, . + 4 + (-0xE << 2)
    ctx->pc = 0x125940u;
    {
        const bool branch_taken_0x125940 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x125944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125940u;
        // 0x125944: 0x25ad053c  addiu       $t5, $t5, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125940) {
            ctx->pc = 0x12590Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12590c;
        }
    }
    ctx->pc = 0x125948u;
    // 0x125948: 0x908f00b1  lbu         $t7, 0xB1($a0)
    ctx->pc = 0x125948u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 177)));
    // 0x12594c: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12594Cu;
    {
        const bool branch_taken_0x12594c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12594Cu;
        // 0x125950: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12594c) {
            ctx->pc = 0x125958u;
            goto label_125958;
        }
    }
    ctx->pc = 0x125954u;
    // 0x125954: 0xa08f00cb  sb          $t7, 0xCB($a0)
    ctx->pc = 0x125954u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 203), (uint8_t)GPR_U32(ctx, 15));
label_125958:
    // 0x125958: 0x3e00008  jr          $ra
    ctx->pc = 0x125958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125960u;
label_125960:
    // 0x125960: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x125960u;
    {
        const bool branch_taken_0x125960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125960u;
        // 0x125964: 0x91af056c  lbu         $t7, 0x56C($t5) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125960) {
            ctx->pc = 0x125934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125934;
        }
    }
    ctx->pc = 0x125968u;
}
