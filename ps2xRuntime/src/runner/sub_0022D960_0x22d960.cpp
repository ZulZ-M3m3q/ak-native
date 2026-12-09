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

// Function: sub_0022D960
// Address: 0x22d960 - 0x22db68
void sub_0022D960_0x22d960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D960_0x22d960");
#endif

    switch (ctx->pc) {
        case 0x22d960u: goto label_22d960;
        case 0x22d964u: goto label_22d964;
        case 0x22d968u: goto label_22d968;
        case 0x22d96cu: goto label_22d96c;
        case 0x22d970u: goto label_22d970;
        case 0x22d974u: goto label_22d974;
        case 0x22d978u: goto label_22d978;
        case 0x22d97cu: goto label_22d97c;
        case 0x22d980u: goto label_22d980;
        case 0x22d984u: goto label_22d984;
        case 0x22d988u: goto label_22d988;
        case 0x22d98cu: goto label_22d98c;
        case 0x22d990u: goto label_22d990;
        case 0x22d994u: goto label_22d994;
        case 0x22d998u: goto label_22d998;
        case 0x22d99cu: goto label_22d99c;
        case 0x22d9a0u: goto label_22d9a0;
        case 0x22d9a4u: goto label_22d9a4;
        case 0x22d9a8u: goto label_22d9a8;
        case 0x22d9acu: goto label_22d9ac;
        case 0x22d9b0u: goto label_22d9b0;
        case 0x22d9b4u: goto label_22d9b4;
        case 0x22d9b8u: goto label_22d9b8;
        case 0x22d9bcu: goto label_22d9bc;
        case 0x22d9c0u: goto label_22d9c0;
        case 0x22d9c4u: goto label_22d9c4;
        case 0x22d9c8u: goto label_22d9c8;
        case 0x22d9ccu: goto label_22d9cc;
        case 0x22d9d0u: goto label_22d9d0;
        case 0x22d9d4u: goto label_22d9d4;
        case 0x22d9d8u: goto label_22d9d8;
        case 0x22d9dcu: goto label_22d9dc;
        case 0x22d9e0u: goto label_22d9e0;
        case 0x22d9e4u: goto label_22d9e4;
        case 0x22d9e8u: goto label_22d9e8;
        case 0x22d9ecu: goto label_22d9ec;
        case 0x22d9f0u: goto label_22d9f0;
        case 0x22d9f4u: goto label_22d9f4;
        case 0x22d9f8u: goto label_22d9f8;
        case 0x22d9fcu: goto label_22d9fc;
        case 0x22da00u: goto label_22da00;
        case 0x22da04u: goto label_22da04;
        case 0x22da08u: goto label_22da08;
        case 0x22da0cu: goto label_22da0c;
        case 0x22da10u: goto label_22da10;
        case 0x22da14u: goto label_22da14;
        case 0x22da18u: goto label_22da18;
        case 0x22da1cu: goto label_22da1c;
        case 0x22da20u: goto label_22da20;
        case 0x22da24u: goto label_22da24;
        case 0x22da28u: goto label_22da28;
        case 0x22da2cu: goto label_22da2c;
        case 0x22da30u: goto label_22da30;
        case 0x22da34u: goto label_22da34;
        case 0x22da38u: goto label_22da38;
        case 0x22da3cu: goto label_22da3c;
        case 0x22da40u: goto label_22da40;
        case 0x22da44u: goto label_22da44;
        case 0x22da48u: goto label_22da48;
        case 0x22da4cu: goto label_22da4c;
        case 0x22da50u: goto label_22da50;
        case 0x22da54u: goto label_22da54;
        case 0x22da58u: goto label_22da58;
        case 0x22da5cu: goto label_22da5c;
        case 0x22da60u: goto label_22da60;
        case 0x22da64u: goto label_22da64;
        case 0x22da68u: goto label_22da68;
        case 0x22da6cu: goto label_22da6c;
        case 0x22da70u: goto label_22da70;
        case 0x22da74u: goto label_22da74;
        case 0x22da78u: goto label_22da78;
        case 0x22da7cu: goto label_22da7c;
        case 0x22da80u: goto label_22da80;
        case 0x22da84u: goto label_22da84;
        case 0x22da88u: goto label_22da88;
        case 0x22da8cu: goto label_22da8c;
        case 0x22da90u: goto label_22da90;
        case 0x22da94u: goto label_22da94;
        case 0x22da98u: goto label_22da98;
        case 0x22da9cu: goto label_22da9c;
        case 0x22daa0u: goto label_22daa0;
        case 0x22daa4u: goto label_22daa4;
        case 0x22daa8u: goto label_22daa8;
        case 0x22daacu: goto label_22daac;
        case 0x22dab0u: goto label_22dab0;
        case 0x22dab4u: goto label_22dab4;
        case 0x22dab8u: goto label_22dab8;
        case 0x22dabcu: goto label_22dabc;
        case 0x22dac0u: goto label_22dac0;
        case 0x22dac4u: goto label_22dac4;
        case 0x22dac8u: goto label_22dac8;
        case 0x22daccu: goto label_22dacc;
        case 0x22dad0u: goto label_22dad0;
        case 0x22dad4u: goto label_22dad4;
        case 0x22dad8u: goto label_22dad8;
        case 0x22dadcu: goto label_22dadc;
        case 0x22dae0u: goto label_22dae0;
        case 0x22dae4u: goto label_22dae4;
        case 0x22dae8u: goto label_22dae8;
        case 0x22daecu: goto label_22daec;
        case 0x22daf0u: goto label_22daf0;
        case 0x22daf4u: goto label_22daf4;
        case 0x22daf8u: goto label_22daf8;
        case 0x22dafcu: goto label_22dafc;
        case 0x22db00u: goto label_22db00;
        case 0x22db04u: goto label_22db04;
        case 0x22db08u: goto label_22db08;
        case 0x22db0cu: goto label_22db0c;
        case 0x22db10u: goto label_22db10;
        case 0x22db14u: goto label_22db14;
        case 0x22db18u: goto label_22db18;
        case 0x22db1cu: goto label_22db1c;
        case 0x22db20u: goto label_22db20;
        case 0x22db24u: goto label_22db24;
        case 0x22db28u: goto label_22db28;
        case 0x22db2cu: goto label_22db2c;
        case 0x22db30u: goto label_22db30;
        case 0x22db34u: goto label_22db34;
        case 0x22db38u: goto label_22db38;
        case 0x22db3cu: goto label_22db3c;
        case 0x22db40u: goto label_22db40;
        case 0x22db44u: goto label_22db44;
        case 0x22db48u: goto label_22db48;
        case 0x22db4cu: goto label_22db4c;
        case 0x22db50u: goto label_22db50;
        case 0x22db54u: goto label_22db54;
        case 0x22db58u: goto label_22db58;
        case 0x22db5cu: goto label_22db5c;
        case 0x22db60u: goto label_22db60;
        case 0x22db64u: goto label_22db64;
        default: break;
    }

    ctx->pc = 0x22d960u;

label_22d960:
    // 0x22d960: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22d960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_22d964:
    // 0x22d964: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22d964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22d968:
    // 0x22d968: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22d968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22d96c:
    // 0x22d96c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22d96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22d970:
    // 0x22d970: 0x24930138  addiu       $s3, $a0, 0x138
    ctx->pc = 0x22d970u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22d974:
    // 0x22d974: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22d974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22d978:
    // 0x22d978: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22d978u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22d97c:
    // 0x22d97c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22d97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22d980:
    // 0x22d980: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x22d980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_22d984:
    // 0x22d984: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22d984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_22d988:
    // 0x22d988: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22d988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22d98c:
    // 0x22d98c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22d98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22d990:
    // 0x22d990: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22d994:
    if (ctx->pc == 0x22D994u) {
        ctx->pc = 0x22D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D990u;
        // 0x22d994: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D998u;
        goto label_22d998;
    }
    ctx->pc = 0x22D990u;
    {
        const bool branch_taken_0x22d990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D990u;
        // 0x22d994: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d990) {
            ctx->pc = 0x22D9A8u;
            goto label_22d9a8;
        }
    }
    ctx->pc = 0x22D998u;
label_22d998:
    // 0x22d998: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d998u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d99c:
    // 0x22d99c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22d99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22d9a0:
    // 0x22d9a0: 0x1e0f809  jalr        $t7
label_22d9a4:
    if (ctx->pc == 0x22D9A4u) {
        ctx->pc = 0x22D9A8u;
        goto label_22d9a8;
    }
    ctx->pc = 0x22D9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D9A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D9A0u, 0x22D9A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D9A8u;
label_22d9a8:
    // 0x22d9a8: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22d9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22d9ac:
    // 0x22d9ac: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22d9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22d9b0:
    // 0x22d9b0: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x22d9b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22d9b4:
    // 0x22d9b4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d9b8:
    // 0x22d9b8: 0xc08eed0  jal         func_23BB40
label_22d9bc:
    if (ctx->pc == 0x22D9BCu) {
        ctx->pc = 0x22D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9B8u;
        // 0x22d9bc: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D9C0u;
        goto label_22d9c0;
    }
    ctx->pc = 0x22D9B8u;
    SET_GPR_U32(ctx, 31, 0x22D9C0u);
    ctx->pc = 0x22D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D9B8u;
    // 0x22d9bc: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D9B8u, 0x22D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D9C0u;
label_22d9c0:
    // 0x22d9c0: 0xc089a4c  jal         func_226930
label_22d9c4:
    if (ctx->pc == 0x22D9C4u) {
        ctx->pc = 0x22D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9C0u;
        // 0x22d9c4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D9C8u;
        goto label_22d9c8;
    }
    ctx->pc = 0x22D9C0u;
    SET_GPR_U32(ctx, 31, 0x22D9C8u);
    ctx->pc = 0x22D9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D9C0u;
    // 0x22d9c4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22D9C0u, 0x22D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D9C8u;
label_22d9c8:
    // 0x22d9c8: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x22d9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_22d9cc:
    // 0x22d9cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22d9ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22d9d0:
    // 0x22d9d0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22d9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22d9d4:
    // 0x22d9d4: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x22d9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22d9d8:
    // 0x22d9d8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22d9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d9dc:
    // 0x22d9dc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22d9dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22d9e0:
    // 0x22d9e0: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x22d9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_22d9e4:
    // 0x22d9e4: 0x1e0f809  jalr        $t7
label_22d9e8:
    if (ctx->pc == 0x22D9E8u) {
        ctx->pc = 0x22D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9E4u;
        // 0x22d9e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D9ECu;
        goto label_22d9ec;
    }
    ctx->pc = 0x22D9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D9ECu);
        ctx->pc = 0x22D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9E4u;
        // 0x22d9e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D9E4u, 0x22D9ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D9ECu;
label_22d9ec:
    // 0x22d9ec: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x22d9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_22d9f0:
    // 0x22d9f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22d9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22d9f4:
    // 0x22d9f4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x22d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_22d9f8:
    // 0x22d9f8: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x22d9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_22d9fc:
    // 0x22d9fc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x22d9fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22da00:
    // 0x22da00: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x22da00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_22da04:
    // 0x22da04: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22da04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22da08:
    // 0x22da08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22da08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22da0c:
    // 0x22da0c: 0xa24e000c  sb          $t6, 0xC($s2)
    ctx->pc = 0x22da0cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 14));
label_22da10:
    // 0x22da10: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x22da10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22da14:
    // 0x22da14: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x22da14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_22da18:
    // 0x22da18: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x22da18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_22da1c:
    // 0x22da1c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x22da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_22da20:
    // 0x22da20: 0xc08d516  jal         func_235458
label_22da24:
    if (ctx->pc == 0x22DA24u) {
        ctx->pc = 0x22DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA20u;
        // 0x22da24: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DA28u;
        goto label_22da28;
    }
    ctx->pc = 0x22DA20u;
    SET_GPR_U32(ctx, 31, 0x22DA28u);
    ctx->pc = 0x22DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA20u;
    // 0x22da24: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x22DA20u, 0x22DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA28u;
label_22da28:
    // 0x22da28: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_22da2c:
    if (ctx->pc == 0x22DA2Cu) {
        ctx->pc = 0x22DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA28u;
        // 0x22da2c: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DA30u;
        goto label_22da30;
    }
    ctx->pc = 0x22DA28u;
    {
        const bool branch_taken_0x22da28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA28u;
        // 0x22da2c: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22da28) {
            ctx->pc = 0x22DA40u;
            goto label_22da40;
        }
    }
    ctx->pc = 0x22DA30u;
label_22da30:
    // 0x22da30: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22da30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22da34:
    // 0x22da34: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22da34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22da38:
    // 0x22da38: 0x1e0f809  jalr        $t7
label_22da3c:
    if (ctx->pc == 0x22DA3Cu) {
        ctx->pc = 0x22DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA38u;
        // 0x22da3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DA40u;
        goto label_22da40;
    }
    ctx->pc = 0x22DA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DA40u);
        ctx->pc = 0x22DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA38u;
        // 0x22da3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DA38u, 0x22DA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DA40u;
label_22da40:
    // 0x22da40: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22da40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22da44:
    // 0x22da44: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22da44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22da48:
    // 0x22da48: 0x508f0041  beql        $a0, $t7, . + 4 + (0x41 << 2)
label_22da4c:
    if (ctx->pc == 0x22DA4Cu) {
        ctx->pc = 0x22DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA48u;
        // 0x22da4c: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DA50u;
        goto label_22da50;
    }
    ctx->pc = 0x22DA48u;
    {
        const bool branch_taken_0x22da48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22da48) {
            ctx->pc = 0x22DA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DA48u;
            // 0x22da4c: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DB50u;
            goto label_22db50;
        }
    }
    ctx->pc = 0x22DA50u;
label_22da50:
    // 0x22da50: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22da54:
    if (ctx->pc == 0x22DA54u) {
        ctx->pc = 0x22DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA50u;
        // 0x22da54: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DA58u;
        goto label_22da58;
    }
    ctx->pc = 0x22DA50u;
    {
        const bool branch_taken_0x22da50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA50u;
        // 0x22da54: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22da50) {
            ctx->pc = 0x22DA68u;
            goto label_22da68;
        }
    }
    ctx->pc = 0x22DA58u;
label_22da58:
    // 0x22da58: 0xc089e34  jal         func_2278D0
label_22da5c:
    if (ctx->pc == 0x22DA5Cu) {
        ctx->pc = 0x22DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA58u;
        // 0x22da5c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DA60u;
        goto label_22da60;
    }
    ctx->pc = 0x22DA58u;
    SET_GPR_U32(ctx, 31, 0x22DA60u);
    ctx->pc = 0x22DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA58u;
    // 0x22da5c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22DA58u, 0x22DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA60u;
label_22da60:
    // 0x22da60: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22da60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22da64:
    // 0x22da64: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22da64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22da68:
    // 0x22da68: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x22da68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_22da6c:
    // 0x22da6c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22da6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22da70:
    // 0x22da70: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22da74:
    if (ctx->pc == 0x22DA74u) {
        ctx->pc = 0x22DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA70u;
        // 0x22da74: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DA78u;
        goto label_22da78;
    }
    ctx->pc = 0x22DA70u;
    {
        const bool branch_taken_0x22da70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22da70) {
            ctx->pc = 0x22DA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DA70u;
            // 0x22da74: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DAC8u;
            goto label_22dac8;
        }
    }
    ctx->pc = 0x22DA78u;
label_22da78:
    // 0x22da78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22da78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22da7c:
    // 0x22da7c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22da7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22da80:
    // 0x22da80: 0x1e0f809  jalr        $t7
label_22da84:
    if (ctx->pc == 0x22DA84u) {
        ctx->pc = 0x22DA88u;
        goto label_22da88;
    }
    ctx->pc = 0x22DA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DA88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DA80u, 0x22DA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DA88u;
label_22da88:
    // 0x22da88: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22da88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22da8c:
    // 0x22da8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22da8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22da90:
    // 0x22da90: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22da94:
    // 0x22da94: 0x40f809  jalr        $v0
label_22da98:
    if (ctx->pc == 0x22DA98u) {
        ctx->pc = 0x22DA9Cu;
        goto label_22da9c;
    }
    ctx->pc = 0x22DA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DA9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DA94u, 0x22DA9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DA9Cu;
label_22da9c:
    // 0x22da9c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22daa0:
    if (ctx->pc == 0x22DAA0u) {
        ctx->pc = 0x22DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA9Cu;
        // 0x22daa0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DAA4u;
        goto label_22daa4;
    }
    ctx->pc = 0x22DA9Cu;
    {
        const bool branch_taken_0x22da9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22da9c) {
            ctx->pc = 0x22DAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DA9Cu;
            // 0x22daa0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DAC4u;
            goto label_22dac4;
        }
    }
    ctx->pc = 0x22DAA4u;
label_22daa4:
    // 0x22daa4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22daa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22daa8:
    // 0x22daa8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22daac:
    if (ctx->pc == 0x22DAACu) {
        ctx->pc = 0x22DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DAA8u;
        // 0x22daac: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DAB0u;
        goto label_22dab0;
    }
    ctx->pc = 0x22DAA8u;
    {
        const bool branch_taken_0x22daa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22daa8) {
            ctx->pc = 0x22DAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DAA8u;
            // 0x22daac: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DAC4u;
            goto label_22dac4;
        }
    }
    ctx->pc = 0x22DAB0u;
label_22dab0:
    // 0x22dab0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dab0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dab4:
    // 0x22dab4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22dab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22dab8:
    // 0x22dab8: 0x1e0f809  jalr        $t7
label_22dabc:
    if (ctx->pc == 0x22DABCu) {
        ctx->pc = 0x22DAC0u;
        goto label_22dac0;
    }
    ctx->pc = 0x22DAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DAC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DAB8u, 0x22DAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DAC0u;
label_22dac0:
    // 0x22dac0: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22dac0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22dac4:
    // 0x22dac4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22dac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22dac8:
    // 0x22dac8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x22dac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22dacc:
    // 0x22dacc: 0xc089f48  jal         func_227D20
label_22dad0:
    if (ctx->pc == 0x22DAD0u) {
        ctx->pc = 0x22DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DACCu;
        // 0x22dad0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DAD4u;
        goto label_22dad4;
    }
    ctx->pc = 0x22DACCu;
    SET_GPR_U32(ctx, 31, 0x22DAD4u);
    ctx->pc = 0x22DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DACCu;
    // 0x22dad0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22DACCu, 0x22DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DAD4u;
label_22dad4:
    // 0x22dad4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dad8:
    // 0x22dad8: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22dadc:
    if (ctx->pc == 0x22DADCu) {
        ctx->pc = 0x22DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DAD8u;
        // 0x22dadc: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DAE0u;
        goto label_22dae0;
    }
    ctx->pc = 0x22DAD8u;
    {
        const bool branch_taken_0x22dad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DAD8u;
        // 0x22dadc: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dad8) {
            ctx->pc = 0x22DB30u;
            goto label_22db30;
        }
    }
    ctx->pc = 0x22DAE0u;
label_22dae0:
    // 0x22dae0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dae4:
    // 0x22dae4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22dae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22dae8:
    // 0x22dae8: 0x1e0f809  jalr        $t7
label_22daec:
    if (ctx->pc == 0x22DAECu) {
        ctx->pc = 0x22DAF0u;
        goto label_22daf0;
    }
    ctx->pc = 0x22DAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DAF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DAE8u, 0x22DAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DAF0u;
label_22daf0:
    // 0x22daf0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22daf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22daf4:
    // 0x22daf4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22daf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22daf8:
    // 0x22daf8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22daf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22dafc:
    // 0x22dafc: 0x40f809  jalr        $v0
label_22db00:
    if (ctx->pc == 0x22DB00u) {
        ctx->pc = 0x22DB04u;
        goto label_22db04;
    }
    ctx->pc = 0x22DAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DB04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DAFCu, 0x22DB04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DB04u;
label_22db04:
    // 0x22db04: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22db08:
    if (ctx->pc == 0x22DB08u) {
        ctx->pc = 0x22DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB04u;
        // 0x22db08: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DB0Cu;
        goto label_22db0c;
    }
    ctx->pc = 0x22DB04u;
    {
        const bool branch_taken_0x22db04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22db04) {
            ctx->pc = 0x22DB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DB04u;
            // 0x22db08: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DB2Cu;
            goto label_22db2c;
        }
    }
    ctx->pc = 0x22DB0Cu;
label_22db0c:
    // 0x22db0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22db0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22db10:
    // 0x22db10: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22db14:
    if (ctx->pc == 0x22DB14u) {
        ctx->pc = 0x22DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB10u;
        // 0x22db14: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DB18u;
        goto label_22db18;
    }
    ctx->pc = 0x22DB10u;
    {
        const bool branch_taken_0x22db10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22db10) {
            ctx->pc = 0x22DB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DB10u;
            // 0x22db14: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DB2Cu;
            goto label_22db2c;
        }
    }
    ctx->pc = 0x22DB18u;
label_22db18:
    // 0x22db18: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22db18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22db1c:
    // 0x22db1c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22db1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22db20:
    // 0x22db20: 0x1e0f809  jalr        $t7
label_22db24:
    if (ctx->pc == 0x22DB24u) {
        ctx->pc = 0x22DB28u;
        goto label_22db28;
    }
    ctx->pc = 0x22DB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DB28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DB20u, 0x22DB28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DB28u;
label_22db28:
    // 0x22db28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22db28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22db2c:
    // 0x22db2c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22db2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22db30:
    // 0x22db30: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22db30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22db34:
    // 0x22db34: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22db34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22db38:
    // 0x22db38: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22db38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22db3c:
    // 0x22db3c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22db3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22db40:
    // 0x22db40: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x22db40u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22db44:
    // 0x22db44: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22db44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22db48:
    // 0x22db48: 0x3e00008  jr          $ra
label_22db4c:
    if (ctx->pc == 0x22DB4Cu) {
        ctx->pc = 0x22DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB48u;
        // 0x22db4c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DB50u;
        goto label_22db50;
    }
    ctx->pc = 0x22DB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB48u;
        // 0x22db4c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DB50u;
label_22db50:
    // 0x22db50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22db50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22db54:
    // 0x22db54: 0xc08d52c  jal         func_2354B0
label_22db58:
    if (ctx->pc == 0x22DB58u) {
        ctx->pc = 0x22DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB54u;
        // 0x22db58: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DB5Cu;
        goto label_22db5c;
    }
    ctx->pc = 0x22DB54u;
    SET_GPR_U32(ctx, 31, 0x22DB5Cu);
    ctx->pc = 0x22DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DB54u;
    // 0x22db58: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22DB54u, 0x22DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DB5Cu;
label_22db5c:
    // 0x22db5c: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_22db60:
    if (ctx->pc == 0x22DB60u) {
        ctx->pc = 0x22DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB5Cu;
        // 0x22db60: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DB64u;
        goto label_22db64;
    }
    ctx->pc = 0x22DB5Cu;
    {
        const bool branch_taken_0x22db5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB5Cu;
        // 0x22db60: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22db5c) {
            ctx->pc = 0x22DA70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22da70;
        }
    }
    ctx->pc = 0x22DB64u;
label_22db64:
    // 0x22db64: 0x0  nop
    ctx->pc = 0x22db64u;
    // NOP
    ctx->pc = 0x22db68u;
}
