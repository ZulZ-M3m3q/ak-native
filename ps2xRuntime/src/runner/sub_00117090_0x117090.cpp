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

// Function: sub_00117090
// Address: 0x117090 - 0x117138
void sub_00117090_0x117090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117090_0x117090");
#endif

    switch (ctx->pc) {
        case 0x1170dcu: goto label_1170dc;
        case 0x1170f0u: goto label_1170f0;
        case 0x117118u: goto label_117118;
        default: break;
    }

    ctx->pc = 0x117090u;

    // 0x117090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x117090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x117094: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117098: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x117098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11709c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11709cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1170a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1170a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1170a4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1170a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1170a8: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x1170a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1170ac: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1170ACu;
    {
        const bool branch_taken_0x1170ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1170B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170ACu;
        // 0x1170b0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1170ac) {
            ctx->pc = 0x117118u;
            goto label_117118;
        }
    }
    ctx->pc = 0x1170B4u;
    // 0x1170b4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1170b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1170b8: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1170b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1170bc: 0x1e49021  addu        $s2, $t7, $a0
    ctx->pc = 0x1170bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1170c0: 0x8e4e030c  lw          $t6, 0x30C($s2)
    ctx->pc = 0x1170c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 780)));
    // 0x1170c4: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1170c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1170c8: 0x29ce0003  slti        $t6, $t6, 0x3
    ctx->pc = 0x1170c8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1170cc: 0x51c00013  beql        $t6, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1170CCu;
    {
        const bool branch_taken_0x1170cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1170cc) {
            ctx->pc = 0x1170D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1170CCu;
            // 0x1170d0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11711Cu;
            goto label_11711c;
        }
    }
    ctx->pc = 0x1170D4u;
    // 0x1170d4: 0xc045836  jal         func_1160D8
    ctx->pc = 0x1170D4u;
    SET_GPR_U32(ctx, 31, 0x1170DCu);
    ctx->pc = 0x1160D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1160D8u, 0x1170D4u, 0x1170DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1170DCu;
label_1170dc:
    // 0x1170dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1170dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1170e0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1170E0u;
    {
        const bool branch_taken_0x1170e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1170E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170E0u;
        // 0x1170e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1170e0) {
            ctx->pc = 0x117118u;
            goto label_117118;
        }
    }
    ctx->pc = 0x1170E8u;
    // 0x1170e8: 0xc045a86  jal         func_116A18
    ctx->pc = 0x1170E8u;
    SET_GPR_U32(ctx, 31, 0x1170F0u);
    ctx->pc = 0x1170ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1170E8u;
    // 0x1170ec: 0x8e46030c  lw          $a2, 0x30C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A18u, 0x1170E8u, 0x1170F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1170F0u;
label_1170f0:
    // 0x1170f0: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1170f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1170f4: 0x144f0009  bne         $v0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1170F4u;
    {
        const bool branch_taken_0x1170f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1170F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170F4u;
        // 0x1170f8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1170f4) {
            ctx->pc = 0x11711Cu;
            goto label_11711c;
        }
    }
    ctx->pc = 0x1170FCu;
    // 0x1170fc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1170fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x117100: 0x8e4500dc  lw          $a1, 0xDC($s2)
    ctx->pc = 0x117100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
    // 0x117104: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117104u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117108: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x117108u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11710c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11710cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x117110: 0x8085e44  j           func_217910
    ctx->pc = 0x117110u;
    ctx->pc = 0x117114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117110u;
    // 0x117114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217910u, 0x117110u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x117118u;
label_117118:
    // 0x117118: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117118u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11711c:
    // 0x11711c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11711cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x117120: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117120u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117124: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x117124u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117128: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x117128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11712c: 0x3e00008  jr          $ra
    ctx->pc = 0x11712Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11712Cu;
        // 0x117130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11712Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117134u;
    // 0x117134: 0x0  nop
    ctx->pc = 0x117134u;
    // NOP
    ctx->pc = 0x117138u;
}
