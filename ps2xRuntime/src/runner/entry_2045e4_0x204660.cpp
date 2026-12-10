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

// Function: entry_2045e4
// Address: 0x2045e4 - 0x204660
void entry_2045e4_0x204660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_2045e4_0x204660");
#endif

    switch (ctx->pc) {
        case 0x204618u: goto label_204618;
        case 0x20462cu: goto label_20462c;
        default: break;
    }

    ctx->pc = 0x2045e4u;

    // 0x2045e4: 0x82910000  lb          $s1, 0x0($s4)
    ctx->pc = 0x2045e4u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2045e8: 0x240f002a  addiu       $t7, $zero, 0x2A
    ctx->pc = 0x2045e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2045ec: 0x162f000a  bne         $s1, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2045ECu;
    {
        const bool branch_taken_0x2045ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x2045F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045ECu;
        // 0x2045f0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2045ec) {
            ctx->pc = 0x204618u;
            goto label_204618;
        }
    }
    ctx->pc = 0x2045F4u;
    // 0x2045f4: 0x8faf00ac  lw          $t7, 0xAC($sp)
    ctx->pc = 0x2045f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2045f8: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x2045f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2045fc: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x2045fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x204600: 0xafae00ac  sw          $t6, 0xAC($sp)
    ctx->pc = 0x204600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
    // 0x204604: 0x2a0fffff  slti        $t7, $s0, -0x1
    ctx->pc = 0x204604u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x204608: 0x11e0ffe0  beqz        $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x204608u;
    {
        const bool branch_taken_0x204608 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204608u;
        // 0x20460c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204608) {
            ctx->pc = 0x20458Cu;
            return;
        }
    }
    ctx->pc = 0x204610u;
    // 0x204610: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x204610u;
    {
        const bool branch_taken_0x204610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204610u;
        // 0x204614: 0x928d0000  lbu         $t5, 0x0($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204610) {
            ctx->pc = 0x204548u;
            return;
        }
    }
    ctx->pc = 0x204618u;
label_204618:
    // 0x204618: 0x262fffd0  addiu       $t7, $s1, -0x30
    ctx->pc = 0x204618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x20461c: 0x2def000a  sltiu       $t7, $t7, 0xA
    ctx->pc = 0x20461cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x204620: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x204620u;
    {
        const bool branch_taken_0x204620 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204620u;
        // 0x204624: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204620) {
            ctx->pc = 0x20464Cu;
            goto label_20464c;
        }
    }
    ctx->pc = 0x204628u;
    // 0x204628: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x204628u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20462c:
    // 0x20462c: 0x20d7818  mult        $t7, $s0, $t5
    ctx->pc = 0x20462cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x204630: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x204630u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x204634: 0x82910000  lb          $s1, 0x0($s4)
    ctx->pc = 0x204634u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x204638: 0x25f0ffd0  addiu       $s0, $t7, -0x30
    ctx->pc = 0x204638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x20463c: 0x262effd0  addiu       $t6, $s1, -0x30
    ctx->pc = 0x20463cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x204640: 0x2dce000a  sltiu       $t6, $t6, 0xA
    ctx->pc = 0x204640u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x204644: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x204644u;
    {
        const bool branch_taken_0x204644 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x204648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204644u;
        // 0x204648: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204644) {
            ctx->pc = 0x20462Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20462c;
        }
    }
    ctx->pc = 0x20464Cu;
label_20464c:
    // 0x20464c: 0x2a0fffff  slti        $t7, $s0, -0x1
    ctx->pc = 0x20464cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x204650: 0x11e0ffc1  beqz        $t7, . + 4 + (-0x3F << 2)
    ctx->pc = 0x204650u;
    {
        const bool branch_taken_0x204650 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204650u;
        // 0x204654: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204650) {
            ctx->pc = 0x204558u;
            return;
        }
    }
    ctx->pc = 0x204658u;
    // 0x204658: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x204658u;
    {
        const bool branch_taken_0x204658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204658u;
        // 0x20465c: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204658) {
            ctx->pc = 0x204558u;
            return;
        }
    }
    ctx->pc = 0x204660u;
}
