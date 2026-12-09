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

// Function: sub_0012D980
// Address: 0x12d980 - 0x12dac0
void sub_0012D980_0x12d980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D980_0x12d980");
#endif

    switch (ctx->pc) {
        case 0x12d9dcu: goto label_12d9dc;
        case 0x12d9e4u: goto label_12d9e4;
        case 0x12d9ecu: goto label_12d9ec;
        case 0x12da3cu: goto label_12da3c;
        case 0x12da48u: goto label_12da48;
        case 0x12da60u: goto label_12da60;
        case 0x12da6cu: goto label_12da6c;
        case 0x12da78u: goto label_12da78;
        case 0x12daa8u: goto label_12daa8;
        default: break;
    }

    ctx->pc = 0x12d980u;

    // 0x12d980: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x12d980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x12d984: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x12d984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d988: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x12d988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x12d98c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12d98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12d990: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x12d990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x12d994: 0x24a5a3a8  addiu       $a1, $a1, -0x5C58
    ctx->pc = 0x12d994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943656));
    // 0x12d998: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x12d998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x12d99c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12d99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d9a0: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x12d9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x12d9a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12d9a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d9a8: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x12d9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
    // 0x12d9ac: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x12d9acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12d9b0: 0xffb60130  sd          $s6, 0x130($sp)
    ctx->pc = 0x12d9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 22));
    // 0x12d9b4: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x12d9b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x12d9b8: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x12d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
    // 0x12d9bc: 0x3c150038  lui         $s5, 0x38
    ctx->pc = 0x12d9bcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)56 << 16));
    // 0x12d9c0: 0xffbe0140  sd          $fp, 0x140($sp)
    ctx->pc = 0x12d9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 30));
    // 0x12d9c4: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x12d9c4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x12d9c8: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x12d9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x12d9cc: 0x3c170038  lui         $s7, 0x38
    ctx->pc = 0x12d9ccu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)56 << 16));
    // 0x12d9d0: 0xffbf0148  sd          $ra, 0x148($sp)
    ctx->pc = 0x12d9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 31));
    // 0x12d9d4: 0xc08040e  jal         func_201038
    ctx->pc = 0x12D9D4u;
    SET_GPR_U32(ctx, 31, 0x12D9DCu);
    ctx->pc = 0x12D9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D9D4u;
    // 0x12d9d8: 0x241e000e  addiu       $fp, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12D9D4u, 0x12D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D9DCu;
label_12d9dc:
    // 0x12d9dc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12d9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12d9e0: 0x25f4b1f0  addiu       $s4, $t7, -0x4E10
    ctx->pc = 0x12d9e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947312));
label_12d9e4:
    // 0x12d9e4: 0xc041468  jal         func_1051A0
    ctx->pc = 0x12D9E4u;
    SET_GPR_U32(ctx, 31, 0x12D9ECu);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x12D9E4u, 0x12D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D9ECu;
label_12d9ec:
    // 0x12d9ec: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x12d9ecu;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x12d9f0: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x12d9f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12d9f4: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x12d9f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12d9f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x12d9f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d9fc: 0x26c6b1a8  addiu       $a2, $s6, -0x4E58
    ctx->pc = 0x12d9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294947240));
    // 0x12da00: 0x26e5a3b8  addiu       $a1, $s7, -0x5C48
    ctx->pc = 0x12da00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943672));
    // 0x12da04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12da04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12da08: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12DA08u;
    {
        const bool branch_taken_0x12da08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da08) {
            ctx->pc = 0x12DA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12DA08u;
            // 0x12da0c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12DA10u;
            goto label_12da10;
        }
    }
    ctx->pc = 0x12DA10u;
label_12da10:
    // 0x12da10: 0x1012  mflo        $v0
    ctx->pc = 0x12da10u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x12da14: 0x8012  mflo        $s0
    ctx->pc = 0x12da14u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x12da18: 0x284e000d  slti        $t6, $v0, 0xD
    ctx->pc = 0x12da18u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x12da1c: 0x284f000a  slti        $t7, $v0, 0xA
    ctx->pc = 0x12da1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x12da20: 0x1ae600a  movz        $t4, $t5, $t6
    ctx->pc = 0x12da20u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
    // 0x12da24: 0x165e0003  bne         $s2, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x12DA24u;
    {
        const bool branch_taken_0x12da24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 30));
        ctx->pc = 0x12DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA24u;
        // 0x12da28: 0x39ef0000  xori        $t7, $t7, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da24) {
            ctx->pc = 0x12DA34u;
            goto label_12da34;
        }
    }
    ctx->pc = 0x12DA2Cu;
    // 0x12da2c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12da2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12da30: 0x18f800a  movz        $s0, $t4, $t7
    ctx->pc = 0x12da30u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 12));
label_12da34:
    // 0x12da34: 0xc08040e  jal         func_201038
    ctx->pc = 0x12DA34u;
    SET_GPR_U32(ctx, 31, 0x12DA3Cu);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12DA34u, 0x12DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DA3Cu;
label_12da3c:
    // 0x12da3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12da3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12da40: 0xc080998  jal         func_202660
    ctx->pc = 0x12DA40u;
    SET_GPR_U32(ctx, 31, 0x12DA48u);
    ctx->pc = 0x12DA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DA40u;
    // 0x12da44: 0x26a5a3b0  addiu       $a1, $s5, -0x5C50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x12DA40u, 0x12DA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DA48u;
label_12da48:
    // 0x12da48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12da48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12da4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12DA4Cu;
    {
        const bool branch_taken_0x12da4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA4Cu;
        // 0x12da50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da4c) {
            ctx->pc = 0x12DA60u;
            goto label_12da60;
        }
    }
    ctx->pc = 0x12DA54u;
    // 0x12da54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x12da54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12da58: 0xc08040e  jal         func_201038
    ctx->pc = 0x12DA58u;
    SET_GPR_U32(ctx, 31, 0x12DA60u);
    ctx->pc = 0x12DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DA58u;
    // 0x12da5c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12DA58u, 0x12DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DA60u;
label_12da60:
    // 0x12da60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12da60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12da64: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x12DA64u;
    SET_GPR_U32(ctx, 31, 0x12DA6Cu);
    ctx->pc = 0x12DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DA64u;
    // 0x12da68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x12DA64u, 0x12DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DA6Cu;
label_12da6c:
    // 0x12da6c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12DA6Cu;
    {
        const bool branch_taken_0x12da6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA6Cu;
        // 0x12da70: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da6c) {
            ctx->pc = 0x12DAA8u;
            goto label_12daa8;
        }
    }
    ctx->pc = 0x12DA74u;
    // 0x12da74: 0x8e820040  lw          $v0, 0x40($s4)
    ctx->pc = 0x12da74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
label_12da78:
    // 0x12da78: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x12da78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x12da7c: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x12da7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x12da80: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x12da80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x12da84: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x12da84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x12da88: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x12da88u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x12da8c: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x12da8cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x12da90: 0xdfb60130  ld          $s6, 0x130($sp)
    ctx->pc = 0x12da90u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x12da94: 0xdfb70138  ld          $s7, 0x138($sp)
    ctx->pc = 0x12da94u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x12da98: 0xdfbe0140  ld          $fp, 0x140($sp)
    ctx->pc = 0x12da98u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x12da9c: 0xdfbf0148  ld          $ra, 0x148($sp)
    ctx->pc = 0x12da9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x12daa0: 0x3e00008  jr          $ra
    ctx->pc = 0x12DAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DAA0u;
        // 0x12daa4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DAA8u;
label_12daa8:
    // 0x12daa8: 0x2a4f001f  slti        $t7, $s2, 0x1F
    ctx->pc = 0x12daa8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x12daac: 0x15e0ffcd  bnez        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x12DAACu;
    {
        const bool branch_taken_0x12daac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DAACu;
        // 0x12dab0: 0x26940044  addiu       $s4, $s4, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12daac) {
            ctx->pc = 0x12D9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d9e4;
        }
    }
    ctx->pc = 0x12DAB4u;
    // 0x12dab4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x12DAB4u;
    {
        const bool branch_taken_0x12dab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DAB4u;
        // 0x12dab8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dab4) {
            ctx->pc = 0x12DA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12da78;
        }
    }
    ctx->pc = 0x12DABCu;
    // 0x12dabc: 0x0  nop
    ctx->pc = 0x12dabcu;
    // NOP
    ctx->pc = 0x12dac0u;
}
