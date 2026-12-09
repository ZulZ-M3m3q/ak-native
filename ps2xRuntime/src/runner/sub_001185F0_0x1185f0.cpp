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

// Function: sub_001185F0
// Address: 0x1185f0 - 0x118678
void sub_001185F0_0x1185f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001185F0_0x1185f0");
#endif

    ctx->pc = 0x1185f0u;

    // 0x1185f0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1185f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1185f4: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1185f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1185f8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1185f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1185fc: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x1185fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x118600: 0x8cae0234  lw          $t6, 0x234($a1)
    ctx->pc = 0x118600u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 564)));
    // 0x118604: 0x8cad004c  lw          $t5, 0x4C($a1)
    ctx->pc = 0x118604u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x118608: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x118608u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x11860c: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x11860Cu;
    {
        const bool branch_taken_0x11860c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11860Cu;
        // 0x118610: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11860c) {
            ctx->pc = 0x118670u;
            goto label_118670;
        }
    }
    ctx->pc = 0x118614u;
    // 0x118614: 0x8caf016c  lw          $t7, 0x16C($a1)
    ctx->pc = 0x118614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 364)));
    // 0x118618: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x118618u;
    {
        const bool branch_taken_0x118618 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118618u;
        // 0x11861c: 0x1cf5821  addu        $t3, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118618) {
            ctx->pc = 0x118670u;
            goto label_118670;
        }
    }
    ctx->pc = 0x118620u;
    // 0x118620: 0x8caf0278  lw          $t7, 0x278($a1)
    ctx->pc = 0x118620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x118624: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x118624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x118628: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x118628u;
    {
        const bool branch_taken_0x118628 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118628u;
        // 0x11862c: 0xacab0234  sw          $t3, 0x234($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 564), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118628) {
            ctx->pc = 0x118650u;
            goto label_118650;
        }
    }
    ctx->pc = 0x118630u;
    // 0x118630: 0x8cae0178  lw          $t6, 0x178($a1)
    ctx->pc = 0x118630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 376)));
    // 0x118634: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x118634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x118638: 0x55cf0006  bnel        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x118638u;
    {
        const bool branch_taken_0x118638 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x118638) {
            ctx->pc = 0x11863Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118638u;
            // 0x11863c: 0x8cae0234  lw          $t6, 0x234($a1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 564)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118654u;
            goto label_118654;
        }
    }
    ctx->pc = 0x118640u;
    // 0x118640: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x118640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x118644: 0x8dcf15c4  lw          $t7, 0x15C4($t6)
    ctx->pc = 0x118644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 5572)));
    // 0x118648: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x118648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x11864c: 0xacaf0234  sw          $t7, 0x234($a1)
    ctx->pc = 0x11864cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 564), GPR_U32(ctx, 15));
label_118650:
    // 0x118650: 0x8cae0234  lw          $t6, 0x234($a1)
    ctx->pc = 0x118650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 564)));
label_118654:
    // 0x118654: 0x1ae782a  slt         $t7, $t5, $t6
    ctx->pc = 0x118654u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x118658: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x118658u;
    {
        const bool branch_taken_0x118658 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x118658) {
            ctx->pc = 0x11865Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118658u;
            // 0x11865c: 0xacae0230  sw          $t6, 0x230($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 560), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11866Cu;
            goto label_11866c;
        }
    }
    ctx->pc = 0x118660u;
    // 0x118660: 0xacad0234  sw          $t5, 0x234($a1)
    ctx->pc = 0x118660u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 564), GPR_U32(ctx, 13));
    // 0x118664: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x118664u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118668: 0xacae0230  sw          $t6, 0x230($a1)
    ctx->pc = 0x118668u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 560), GPR_U32(ctx, 14));
label_11866c:
    // 0x11866c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11866cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118670:
    // 0x118670: 0x3e00008  jr          $ra
    ctx->pc = 0x118670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118670u;
        // 0x118674: 0xa0ac027c  sb          $t4, 0x27C($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 636), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118678u;
}
