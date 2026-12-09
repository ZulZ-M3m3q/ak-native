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

// Function: sub_00117138
// Address: 0x117138 - 0x117220
void sub_00117138_0x117138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117138_0x117138");
#endif

    switch (ctx->pc) {
        case 0x1171c4u: goto label_1171c4;
        case 0x117200u: goto label_117200;
        case 0x117218u: goto label_117218;
        default: break;
    }

    ctx->pc = 0x117138u;

    // 0x117138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x117138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11713c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11713cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117140: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x117140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x117144: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x117144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x117148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11714c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11714cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x117150: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x117150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x117154: 0x15e50030  bne         $t7, $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x117154u;
    {
        const bool branch_taken_0x117154 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x117158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117154u;
        // 0x117158: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117154) {
            ctx->pc = 0x117218u;
            goto label_117218;
        }
    }
    ctx->pc = 0x11715Cu;
    // 0x11715c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11715cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x117160: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x117160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117164: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x117164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x117168: 0x25f200c0  addiu       $s2, $t7, 0xC0
    ctx->pc = 0x117168u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x11716c: 0x924e04ac  lbu         $t6, 0x4AC($s2)
    ctx->pc = 0x11716cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x117170: 0x15c00023  bnez        $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x117170u;
    {
        const bool branch_taken_0x117170 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x117174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117170u;
        // 0x117174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117170) {
            ctx->pc = 0x117200u;
            goto label_117200;
        }
    }
    ctx->pc = 0x117178u;
    // 0x117178: 0x8e4e024c  lw          $t6, 0x24C($s2)
    ctx->pc = 0x117178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
    // 0x11717c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11717cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x117180: 0x51cf0020  beql        $t6, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x117180u;
    {
        const bool branch_taken_0x117180 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x117180) {
            ctx->pc = 0x117184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117180u;
            // 0x117184: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117204u;
            goto label_117204;
        }
    }
    ctx->pc = 0x117188u;
    // 0x117188: 0x8e4e0178  lw          $t6, 0x178($s2)
    ctx->pc = 0x117188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 376)));
    // 0x11718c: 0x25cffffe  addiu       $t7, $t6, -0x2
    ctx->pc = 0x11718cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967294));
    // 0x117190: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x117190u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x117194: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x117194u;
    {
        const bool branch_taken_0x117194 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x117194) {
            ctx->pc = 0x117198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117194u;
            // 0x117198: 0x8e450304  lw          $a1, 0x304($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 772)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1171B0u;
            goto label_1171b0;
        }
    }
    ctx->pc = 0x11719Cu;
    // 0x11719c: 0x25cffff8  addiu       $t7, $t6, -0x8
    ctx->pc = 0x11719cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967288));
    // 0x1171a0: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x1171a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1171a4: 0x51e00017  beql        $t7, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1171A4u;
    {
        const bool branch_taken_0x1171a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1171a4) {
            ctx->pc = 0x1171A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1171A4u;
            // 0x1171a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117204u;
            goto label_117204;
        }
    }
    ctx->pc = 0x1171ACu;
    // 0x1171ac: 0x8e450304  lw          $a1, 0x304($s2)
    ctx->pc = 0x1171acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 772)));
label_1171b0:
    // 0x1171b0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1171b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1171b4: 0x24845f98  addiu       $a0, $a0, 0x5F98
    ctx->pc = 0x1171b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24472));
    // 0x1171b8: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x1171b8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x1171bc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1171BCu;
    SET_GPR_U32(ctx, 31, 0x1171C4u);
    ctx->pc = 0x1171C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171BCu;
    // 0x1171c0: 0x1cf280a  movz        $a1, $t6, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1171BCu, 0x1171C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171C4u;
label_1171c4:
    // 0x1171c4: 0x8e4e0304  lw          $t6, 0x304($s2)
    ctx->pc = 0x1171c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 772)));
    // 0x1171c8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1171c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1171cc: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1171CCu;
    {
        const bool branch_taken_0x1171cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1171D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171CCu;
        // 0x1171d0: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171cc) {
            ctx->pc = 0x1171D8u;
            goto label_1171d8;
        }
    }
    ctx->pc = 0x1171D4u;
    // 0x1171d4: 0x8e4d0178  lw          $t5, 0x178($s2)
    ctx->pc = 0x1171d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 376)));
label_1171d8:
    // 0x1171d8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1171d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1171dc: 0x15af0006  bne         $t5, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1171DCu;
    {
        const bool branch_taken_0x1171dc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1171E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171DCu;
        // 0x1171e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171dc) {
            ctx->pc = 0x1171F8u;
            goto label_1171f8;
        }
    }
    ctx->pc = 0x1171E4u;
    // 0x1171e4: 0x8e4e004c  lw          $t6, 0x4C($s2)
    ctx->pc = 0x1171e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x1171e8: 0x8e4f0234  lw          $t7, 0x234($s2)
    ctx->pc = 0x1171e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 564)));
    // 0x1171ec: 0x11ee0004  beq         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1171ECu;
    {
        const bool branch_taken_0x1171ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1171F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171ECu;
        // 0x1171f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171ec) {
            ctx->pc = 0x117200u;
            goto label_117200;
        }
    }
    ctx->pc = 0x1171F4u;
    // 0x1171f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1171f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1171f8:
    // 0x1171f8: 0xc045cf0  jal         func_1173C0
    ctx->pc = 0x1171F8u;
    SET_GPR_U32(ctx, 31, 0x117200u);
    ctx->pc = 0x1171FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171F8u;
    // 0x1171fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173C0u, 0x1171F8u, 0x117200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117200u;
label_117200:
    // 0x117200: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117200u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117204:
    // 0x117204: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117204u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117208: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x117208u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11720c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11720cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x117210: 0x3e00008  jr          $ra
    ctx->pc = 0x117210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117210u;
        // 0x117214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117218u;
label_117218:
    // 0x117218: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x117218u;
    {
        const bool branch_taken_0x117218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117218u;
        // 0x11721c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117218) {
            ctx->pc = 0x117200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117200;
        }
    }
    ctx->pc = 0x117220u;
}
