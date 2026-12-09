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

// Function: sub_001F78F0
// Address: 0x1f78f0 - 0x1f7ae8
void sub_001F78F0_0x1f78f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F78F0_0x1f78f0");
#endif

    switch (ctx->pc) {
        case 0x1f792cu: goto label_1f792c;
        case 0x1f7948u: goto label_1f7948;
        case 0x1f7950u: goto label_1f7950;
        case 0x1f7964u: goto label_1f7964;
        case 0x1f797cu: goto label_1f797c;
        case 0x1f7a58u: goto label_1f7a58;
        case 0x1f7ab0u: goto label_1f7ab0;
        default: break;
    }

    ctx->pc = 0x1f78f0u;

    // 0x1f78f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1f78f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f78f4: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x1f78f4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f78f8: 0x2dcf0002  sltiu       $t7, $t6, 0x2
    ctx->pc = 0x1f78f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f78fc: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F78FCu;
    {
        const bool branch_taken_0x1f78fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78FCu;
        // 0x1f7900: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f78fc) {
            ctx->pc = 0x1F792Cu;
            goto label_1f792c;
        }
    }
    ctx->pc = 0x1F7904u;
    // 0x1f7904: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x1f7904u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f7908: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x1f7908u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f790c: 0x55e00015  bnel        $t7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F790Cu;
    {
        const bool branch_taken_0x1f790c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f790c) {
            ctx->pc = 0x1F7910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F790Cu;
            // 0x1f7910: 0x8c8f0004  lw          $t7, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7964u;
            goto label_1f7964;
        }
    }
    ctx->pc = 0x1F7914u;
    // 0x1f7914: 0x39cf0004  xori        $t7, $t6, 0x4
    ctx->pc = 0x1f7914u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
    // 0x1f7918: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F7918u;
    {
        const bool branch_taken_0x1f7918 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7918u;
        // 0x1f791c: 0x39af0004  xori        $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7918) {
            ctx->pc = 0x1F7950u;
            goto label_1f7950;
        }
    }
    ctx->pc = 0x1F7920u;
    // 0x1f7920: 0x39af0002  xori        $t7, $t5, 0x2
    ctx->pc = 0x1f7920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
    // 0x1f7924: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7924u;
    {
        const bool branch_taken_0x1f7924 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7924u;
        // 0x1f7928: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7924) {
            ctx->pc = 0x1F7948u;
            goto label_1f7948;
        }
    }
    ctx->pc = 0x1F792Cu;
label_1f792c:
    // 0x1f792c: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1f792cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1f7930: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f7930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7934: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1f7934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1f7938: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x1f7938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x1f793c: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1f793cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f7940: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7940u;
        // 0x1f7944: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7948u;
label_1f7948:
    // 0x1f7948: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7948u;
        // 0x1f794c: 0x25e24980  addiu       $v0, $t7, 0x4980 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 18816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7950u;
label_1f7950:
    // 0x1f7950: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F7950u;
    {
        const bool branch_taken_0x1f7950 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7950u;
        // 0x1f7954: 0x39cf0002  xori        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7950) {
            ctx->pc = 0x1F797Cu;
            goto label_1f797c;
        }
    }
    ctx->pc = 0x1F7958u;
    // 0x1f7958: 0x11e0fffb  beqz        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1F7958u;
    {
        const bool branch_taken_0x1f7958 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7958u;
        // 0x1f795c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7958) {
            ctx->pc = 0x1F7948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7948;
        }
    }
    ctx->pc = 0x1F7960u;
    // 0x1f7960: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1f7960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1f7964:
    // 0x1f7964: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1f7964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7968: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1f7968u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1f796c: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x1f796cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x1f7970: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1f7970u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f7974: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7974u;
        // 0x1f7978: 0xad8f0004  sw          $t7, 0x4($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F797Cu;
label_1f797c:
    // 0x1f797c: 0x11e0ffeb  beqz        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1F797Cu;
    {
        const bool branch_taken_0x1f797c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F797Cu;
        // 0x1f7980: 0x39af0002  xori        $t7, $t5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f797c) {
            ctx->pc = 0x1F792Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f792c;
        }
    }
    ctx->pc = 0x1F7984u;
    // 0x1f7984: 0x51e0fff7  beql        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F7984u;
    {
        const bool branch_taken_0x1f7984 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7984) {
            ctx->pc = 0x1F7988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7984u;
            // 0x1f7988: 0x8c8f0004  lw          $t7, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7964;
        }
    }
    ctx->pc = 0x1F798Cu;
    // 0x1f798c: 0xdc8d0010  ld          $t5, 0x10($a0)
    ctx->pc = 0x1f798cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f7990: 0xdcae0010  ld          $t6, 0x10($a1)
    ctx->pc = 0x1f7990u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1f7994: 0xd303f  dsra32      $a2, $t5, 0
    ctx->pc = 0x1f7994u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x1f7998: 0x8d870008  lw          $a3, 0x8($t4)
    ctx->pc = 0x1f7998u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1f799c: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1f799cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1f79a0: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x1f79a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1f79a4: 0xe403f  dsra32      $t0, $t6, 0
    ctx->pc = 0x1f79a4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1f79a8: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1f79a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1f79ac: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x1f79acu;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x1f79b0: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x1f79b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1f79b4: 0x10d0019  multu       $t0, $t5
    ctx->pc = 0x1f79b4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 8) * (uint64_t)GPR_U32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f79b8: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f79b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f79bc: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1f79bcu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1f79c0: 0x1274821  addu        $t1, $t1, $a3
    ctx->pc = 0x1f79c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1f79c4: 0x1455026  xor         $t2, $t2, $a1
    ctx->pc = 0x1f79c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 5));
    // 0x1f79c8: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1f79c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1f79cc: 0xa502b  sltu        $t2, $zero, $t2
    ctx->pc = 0x1f79ccu;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f79d0: 0xac490008  sw          $t1, 0x8($v0)
    ctx->pc = 0x1f79d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 9));
    // 0x1f79d4: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1f79d4u;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1f79d8: 0x20582d  daddu       $t3, $at, $zero
    ctx->pc = 0x1f79d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79dc: 0x1c60019  multu       $t6, $a2
    ctx->pc = 0x1f79dcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 14) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f79e0: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1f79e0u;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1f79e4: 0x20782d  daddu       $t7, $at, $zero
    ctx->pc = 0x1f79e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79e8: 0x1cd0019  multu       $t6, $t5
    ctx->pc = 0x1f79e8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 14) * (uint64_t)GPR_U32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f79ec: 0x16f782d  daddu       $t7, $t3, $t7
    ctx->pc = 0x1f79ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 15));
    // 0x1f79f0: 0x1eb602b  sltu        $t4, $t7, $t3
    ctx->pc = 0x1f79f0u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f79f4: 0xf583c  dsll32      $t3, $t7, 0
    ctx->pc = 0x1f79f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f79f8: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x1f79f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1f79fc: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1f79fcu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1f7a00: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f7a00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f7a04: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1f7a04u;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1f7a08: 0x20702d  daddu       $t6, $at, $zero
    ctx->pc = 0x1f7a08u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a0c: 0x1060019  multu       $t0, $a2
    ctx->pc = 0x1f7a0cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 8) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f7a10: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x1f7a10u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1f7a14: 0x1cb682d  daddu       $t5, $t6, $t3
    ctx->pc = 0x1f7a14u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 11));
    // 0x1f7a18: 0x1ae702b  sltu        $t6, $t5, $t6
    ctx->pc = 0x1f7a18u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f7a1c: 0x18e602d  daddu       $t4, $t4, $t6
    ctx->pc = 0x1f7a1cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 14));
    // 0x1f7a20: 0x70000830  pmfhl.lw    $at
    ctx->pc = 0x1f7a20u;
    SET_GPR_VEC(ctx, 1, PS2_PMFHL_LW(ctx));
    // 0x1f7a24: 0x20402d  daddu       $t0, $at, $zero
    ctx->pc = 0x1f7a24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 1) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a28: 0x1e8782d  daddu       $t7, $t7, $t0
    ctx->pc = 0x1f7a28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 8));
    // 0x1f7a2c: 0x18f602d  daddu       $t4, $t4, $t7
    ctx->pc = 0x1f7a2cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 15));
    // 0x1f7a30: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1f7a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1f7a34: 0xf78fa  dsrl        $t7, $t7, 3
    ctx->pc = 0x1f7a34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 3);
    // 0x1f7a38: 0x1ec782b  sltu        $t7, $t7, $t4
    ctx->pc = 0x1f7a38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1f7a3c: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F7A3Cu;
    {
        const bool branch_taken_0x1f7a3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A3Cu;
        // 0x1f7a40: 0xac4a0004  sw          $t2, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a3c) {
            ctx->pc = 0x1F7A88u;
            goto label_1f7a88;
        }
    }
    ctx->pc = 0x1F7A44u;
    // 0x1f7a44: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1f7a44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f7a48: 0x240afff8  addiu       $t2, $zero, -0x8
    ctx->pc = 0x1f7a48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1f7a4c: 0x94ffc  dsll32      $t1, $t1, 31
    ctx->pc = 0x1f7a4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 31));
    // 0x1f7a50: 0xa50fa  dsrl        $t2, $t2, 3
    ctx->pc = 0x1f7a50u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> 3);
    // 0x1f7a54: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x1f7a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1f7a58:
    // 0x1f7a58: 0x318e0001  andi        $t6, $t4, 0x1
    ctx->pc = 0x1f7a58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1f7a5c: 0xc607a  dsrl        $t4, $t4, 1
    ctx->pc = 0x1f7a5cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> 1);
    // 0x1f7a60: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f7a60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f7a64: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1f7a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1f7a68: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1f7a68u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1f7a6c: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x1f7a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x1f7a70: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7A70u;
    {
        const bool branch_taken_0x1f7a70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A70u;
        // 0x1f7a74: 0x14c582b  sltu        $t3, $t2, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a70) {
            ctx->pc = 0x1F7A80u;
            goto label_1f7a80;
        }
    }
    ctx->pc = 0x1F7A78u;
    // 0x1f7a78: 0xd687a  dsrl        $t5, $t5, 1
    ctx->pc = 0x1f7a78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> 1);
    // 0x1f7a7c: 0x1a96825  or          $t5, $t5, $t1
    ctx->pc = 0x1f7a7cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 9));
label_1f7a80:
    // 0x1f7a80: 0x5560fff5  bnel        $t3, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F7A80u;
    {
        const bool branch_taken_0x1f7a80 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7a80) {
            ctx->pc = 0x1F7A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7A80u;
            // 0x1f7a84: 0x8c4f0008  lw          $t7, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7a58;
        }
    }
    ctx->pc = 0x1F7A88u;
label_1f7a88:
    // 0x1f7a88: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1f7a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1f7a8c: 0xf793a  dsrl        $t7, $t7, 4
    ctx->pc = 0x1f7a8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 4);
    // 0x1f7a90: 0x1ec782b  sltu        $t7, $t7, $t4
    ctx->pc = 0x1f7a90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1f7a94: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F7A94u;
    {
        const bool branch_taken_0x1f7a94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A94u;
        // 0x1f7a98: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a94) {
            ctx->pc = 0x1F7AD8u;
            goto label_1f7ad8;
        }
    }
    ctx->pc = 0x1F7A9Cu;
    // 0x1f7a9c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1f7a9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f7aa0: 0x8c4b0008  lw          $t3, 0x8($v0)
    ctx->pc = 0x1f7aa0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1f7aa4: 0x240afff0  addiu       $t2, $zero, -0x10
    ctx->pc = 0x1f7aa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1f7aa8: 0x94ffc  dsll32      $t1, $t1, 31
    ctx->pc = 0x1f7aa8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 31));
    // 0x1f7aac: 0xa513a  dsrl        $t2, $t2, 4
    ctx->pc = 0x1f7aacu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> 4);
label_1f7ab0:
    // 0x1f7ab0: 0xc6078  dsll        $t4, $t4, 1
    ctx->pc = 0x1f7ab0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 1);
    // 0x1f7ab4: 0x1a97024  and         $t6, $t5, $t1
    ctx->pc = 0x1f7ab4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 9));
    // 0x1f7ab8: 0x358f0001  ori         $t7, $t4, 0x1
    ctx->pc = 0x1f7ab8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)1);
    // 0x1f7abc: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1f7abcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1f7ac0: 0x1ee600b  movn        $t4, $t7, $t6
    ctx->pc = 0x1f7ac0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 15));
    // 0x1f7ac4: 0x14c782b  sltu        $t7, $t2, $t4
    ctx->pc = 0x1f7ac4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1f7ac8: 0x11e0fff9  beqz        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F7AC8u;
    {
        const bool branch_taken_0x1f7ac8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7AC8u;
        // 0x1f7acc: 0xd6878  dsll        $t5, $t5, 1 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ac8) {
            ctx->pc = 0x1F7AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7ab0;
        }
    }
    ctx->pc = 0x1F7AD0u;
    // 0x1f7ad0: 0xac4b0008  sw          $t3, 0x8($v0)
    ctx->pc = 0x1f7ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 11));
    // 0x1f7ad4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1f7ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1f7ad8:
    // 0x1f7ad8: 0xfc4c0010  sd          $t4, 0x10($v0)
    ctx->pc = 0x1f7ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 12));
    // 0x1f7adc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7ADCu;
        // 0x1f7ae0: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7AE4u;
    // 0x1f7ae4: 0x0  nop
    ctx->pc = 0x1f7ae4u;
    // NOP
    ctx->pc = 0x1f7ae8u;
}
