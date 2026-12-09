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

// Function: sub_00119208
// Address: 0x119208 - 0x1192e8
void sub_00119208_0x119208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119208_0x119208");
#endif

    switch (ctx->pc) {
        case 0x119244u: goto label_119244;
        case 0x119258u: goto label_119258;
        case 0x11928cu: goto label_11928c;
        case 0x1192d0u: goto label_1192d0;
        case 0x1192d8u: goto label_1192d8;
        case 0x1192e0u: goto label_1192e0;
        default: break;
    }

    ctx->pc = 0x119208u;

    // 0x119208: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x119208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11920c: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x11920cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x119210: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x119210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119214: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x119214u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119218: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x119218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x11921c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x11921cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x119220: 0x11c0002f  beqz        $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x119220u;
    {
        const bool branch_taken_0x119220 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119220u;
        // 0x119224: 0x8ded00c4  lw          $t5, 0xC4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119220) {
            ctx->pc = 0x1192E0u;
            goto label_1192e0;
        }
    }
    ctx->pc = 0x119228u;
    // 0x119228: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x119228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11922c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11922cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x119230: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x119230u;
    {
        const bool branch_taken_0x119230 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x119230) {
            ctx->pc = 0x119234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119230u;
            // 0x119234: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119244u;
            goto label_119244;
        }
    }
    ctx->pc = 0x119238u;
    // 0x119238: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x119238u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11923c: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11923cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x119240: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x119240u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_119244:
    // 0x119244: 0x11c00024  beqz        $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x119244u;
    {
        const bool branch_taken_0x119244 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119244u;
        // 0x119248: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119244) {
            ctx->pc = 0x1192D8u;
            goto label_1192d8;
        }
    }
    ctx->pc = 0x11924Cu;
    // 0x11924c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11924cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119250: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x119250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x119254: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x119254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119258:
    // 0x119258: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x119258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x11925c: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x11925cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x119260: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x119260u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x119264: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x119264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x119268: 0x11a00019  beqz        $t5, . + 4 + (0x19 << 2)
    ctx->pc = 0x119268u;
    {
        const bool branch_taken_0x119268 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119268u;
        // 0x11926c: 0x8dec0094  lw          $t4, 0x94($t7) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119268) {
            ctx->pc = 0x1192D0u;
            goto label_1192d0;
        }
    }
    ctx->pc = 0x119270u;
    // 0x119270: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x119270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x119274: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x119274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x119278: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x119278u;
    {
        const bool branch_taken_0x119278 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119278u;
        // 0x11927c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119278) {
            ctx->pc = 0x11928Cu;
            goto label_11928c;
        }
    }
    ctx->pc = 0x119280u;
    // 0x119280: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x119280u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x119284: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x119284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x119288: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x119288u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11928c:
    // 0x11928c: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11928Cu;
    {
        const bool branch_taken_0x11928c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11928c) {
            ctx->pc = 0x119290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11928Cu;
            // 0x119290: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1192A4u;
            goto label_1192a4;
        }
    }
    ctx->pc = 0x119294u;
    // 0x119294: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x119294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x119298: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x119298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11929c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11929cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1192a0: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x1192a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1192a4:
    // 0x1192a4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x1192a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1192a8: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x1192a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1192ac: 0x16e7018  mult        $t6, $t3, $t6
    ctx->pc = 0x1192acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1192b0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1192b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1192b4: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x1192b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1192b8: 0x8dcd0574  lw          $t5, 0x574($t6)
    ctx->pc = 0x1192b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1396)));
    // 0x1192bc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1192bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1192c0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1192c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1192c4: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1192c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1192c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1192C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1192CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192C8u;
        // 0x1192cc: 0x8de20000  lw          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1192C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1192D0u;
label_1192d0:
    // 0x1192d0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1192D0u;
    {
        const bool branch_taken_0x1192d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1192D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192D0u;
        // 0x1192d4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192d0) {
            ctx->pc = 0x11928Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11928c;
        }
    }
    ctx->pc = 0x1192D8u;
label_1192d8:
    // 0x1192d8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1192D8u;
    {
        const bool branch_taken_0x1192d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1192DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192D8u;
        // 0x1192dc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192d8) {
            ctx->pc = 0x119258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119258;
        }
    }
    ctx->pc = 0x1192E0u;
label_1192e0:
    // 0x1192e0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1192E0u;
    {
        const bool branch_taken_0x1192e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1192E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192E0u;
        // 0x1192e4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192e0) {
            ctx->pc = 0x119244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119244;
        }
    }
    ctx->pc = 0x1192E8u;
}
