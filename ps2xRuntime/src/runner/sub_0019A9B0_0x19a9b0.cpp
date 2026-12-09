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

// Function: sub_0019A9B0
// Address: 0x19a9b0 - 0x19ab50
void sub_0019A9B0_0x19a9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A9B0_0x19a9b0");
#endif

    switch (ctx->pc) {
        case 0x19a9b0u: goto label_19a9b0;
        case 0x19a9b4u: goto label_19a9b4;
        case 0x19a9b8u: goto label_19a9b8;
        case 0x19a9bcu: goto label_19a9bc;
        case 0x19a9c0u: goto label_19a9c0;
        case 0x19a9c4u: goto label_19a9c4;
        case 0x19a9c8u: goto label_19a9c8;
        case 0x19a9ccu: goto label_19a9cc;
        case 0x19a9d0u: goto label_19a9d0;
        case 0x19a9d4u: goto label_19a9d4;
        case 0x19a9d8u: goto label_19a9d8;
        case 0x19a9dcu: goto label_19a9dc;
        case 0x19a9e0u: goto label_19a9e0;
        case 0x19a9e4u: goto label_19a9e4;
        case 0x19a9e8u: goto label_19a9e8;
        case 0x19a9ecu: goto label_19a9ec;
        case 0x19a9f0u: goto label_19a9f0;
        case 0x19a9f4u: goto label_19a9f4;
        case 0x19a9f8u: goto label_19a9f8;
        case 0x19a9fcu: goto label_19a9fc;
        case 0x19aa00u: goto label_19aa00;
        case 0x19aa04u: goto label_19aa04;
        case 0x19aa08u: goto label_19aa08;
        case 0x19aa0cu: goto label_19aa0c;
        case 0x19aa10u: goto label_19aa10;
        case 0x19aa14u: goto label_19aa14;
        case 0x19aa18u: goto label_19aa18;
        case 0x19aa1cu: goto label_19aa1c;
        case 0x19aa20u: goto label_19aa20;
        case 0x19aa24u: goto label_19aa24;
        case 0x19aa28u: goto label_19aa28;
        case 0x19aa2cu: goto label_19aa2c;
        case 0x19aa30u: goto label_19aa30;
        case 0x19aa34u: goto label_19aa34;
        case 0x19aa38u: goto label_19aa38;
        case 0x19aa3cu: goto label_19aa3c;
        case 0x19aa40u: goto label_19aa40;
        case 0x19aa44u: goto label_19aa44;
        case 0x19aa48u: goto label_19aa48;
        case 0x19aa4cu: goto label_19aa4c;
        case 0x19aa50u: goto label_19aa50;
        case 0x19aa54u: goto label_19aa54;
        case 0x19aa58u: goto label_19aa58;
        case 0x19aa5cu: goto label_19aa5c;
        case 0x19aa60u: goto label_19aa60;
        case 0x19aa64u: goto label_19aa64;
        case 0x19aa68u: goto label_19aa68;
        case 0x19aa6cu: goto label_19aa6c;
        case 0x19aa70u: goto label_19aa70;
        case 0x19aa74u: goto label_19aa74;
        case 0x19aa78u: goto label_19aa78;
        case 0x19aa7cu: goto label_19aa7c;
        case 0x19aa80u: goto label_19aa80;
        case 0x19aa84u: goto label_19aa84;
        case 0x19aa88u: goto label_19aa88;
        case 0x19aa8cu: goto label_19aa8c;
        case 0x19aa90u: goto label_19aa90;
        case 0x19aa94u: goto label_19aa94;
        case 0x19aa98u: goto label_19aa98;
        case 0x19aa9cu: goto label_19aa9c;
        case 0x19aaa0u: goto label_19aaa0;
        case 0x19aaa4u: goto label_19aaa4;
        case 0x19aaa8u: goto label_19aaa8;
        case 0x19aaacu: goto label_19aaac;
        case 0x19aab0u: goto label_19aab0;
        case 0x19aab4u: goto label_19aab4;
        case 0x19aab8u: goto label_19aab8;
        case 0x19aabcu: goto label_19aabc;
        case 0x19aac0u: goto label_19aac0;
        case 0x19aac4u: goto label_19aac4;
        case 0x19aac8u: goto label_19aac8;
        case 0x19aaccu: goto label_19aacc;
        case 0x19aad0u: goto label_19aad0;
        case 0x19aad4u: goto label_19aad4;
        case 0x19aad8u: goto label_19aad8;
        case 0x19aadcu: goto label_19aadc;
        case 0x19aae0u: goto label_19aae0;
        case 0x19aae4u: goto label_19aae4;
        case 0x19aae8u: goto label_19aae8;
        case 0x19aaecu: goto label_19aaec;
        case 0x19aaf0u: goto label_19aaf0;
        case 0x19aaf4u: goto label_19aaf4;
        case 0x19aaf8u: goto label_19aaf8;
        case 0x19aafcu: goto label_19aafc;
        case 0x19ab00u: goto label_19ab00;
        case 0x19ab04u: goto label_19ab04;
        case 0x19ab08u: goto label_19ab08;
        case 0x19ab0cu: goto label_19ab0c;
        case 0x19ab10u: goto label_19ab10;
        case 0x19ab14u: goto label_19ab14;
        case 0x19ab18u: goto label_19ab18;
        case 0x19ab1cu: goto label_19ab1c;
        case 0x19ab20u: goto label_19ab20;
        case 0x19ab24u: goto label_19ab24;
        case 0x19ab28u: goto label_19ab28;
        case 0x19ab2cu: goto label_19ab2c;
        case 0x19ab30u: goto label_19ab30;
        case 0x19ab34u: goto label_19ab34;
        case 0x19ab38u: goto label_19ab38;
        case 0x19ab3cu: goto label_19ab3c;
        case 0x19ab40u: goto label_19ab40;
        case 0x19ab44u: goto label_19ab44;
        case 0x19ab48u: goto label_19ab48;
        case 0x19ab4cu: goto label_19ab4c;
        default: break;
    }

    ctx->pc = 0x19a9b0u;

label_19a9b0:
    // 0x19a9b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19a9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_19a9b4:
    // 0x19a9b4: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x19a9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_19a9b8:
    // 0x19a9b8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a9bc:
    // 0x19a9bc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19a9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_19a9c0:
    // 0x19a9c0: 0x24910400  addiu       $s1, $a0, 0x400
    ctx->pc = 0x19a9c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
label_19a9c4:
    // 0x19a9c4: 0x24840410  addiu       $a0, $a0, 0x410
    ctx->pc = 0x19a9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a9c8:
    // 0x19a9c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19a9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19a9cc:
    // 0x19a9cc: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x19a9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_19a9d0:
    // 0x19a9d0: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x19a9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_19a9d4:
    // 0x19a9d4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a9d8:
    // 0x19a9d8: 0x11e40019  beq         $t7, $a0, . + 4 + (0x19 << 2)
label_19a9dc:
    if (ctx->pc == 0x19A9DCu) {
        ctx->pc = 0x19A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9D8u;
        // 0x19a9dc: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A9E0u;
        goto label_19a9e0;
    }
    ctx->pc = 0x19A9D8u;
    {
        const bool branch_taken_0x19a9d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x19A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9D8u;
        // 0x19a9dc: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a9d8) {
            ctx->pc = 0x19AA40u;
            goto label_19aa40;
        }
    }
    ctx->pc = 0x19A9E0u;
label_19a9e0:
    // 0x19a9e0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x19a9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19a9e4:
    // 0x19a9e4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x19a9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_19a9e8:
    // 0x19a9e8: 0x55f00012  bnel        $t7, $s0, . + 4 + (0x12 << 2)
label_19a9ec:
    if (ctx->pc == 0x19A9ECu) {
        ctx->pc = 0x19A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A9E8u;
        // 0x19a9ec: 0x8dce0004  lw          $t6, 0x4($t6) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A9F0u;
        goto label_19a9f0;
    }
    ctx->pc = 0x19A9E8u;
    {
        const bool branch_taken_0x19a9e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        if (branch_taken_0x19a9e8) {
            ctx->pc = 0x19A9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A9E8u;
            // 0x19a9ec: 0x8dce0004  lw          $t6, 0x4($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AA34u;
            goto label_19aa34;
        }
    }
    ctx->pc = 0x19A9F0u;
label_19a9f0:
    // 0x19a9f0: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x19a9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_19a9f4:
    // 0x19a9f4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x19a9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_19a9f8:
    // 0x19a9f8: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a9fc:
    // 0x19a9fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x19a9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_19aa00:
    // 0x19aa00: 0xc092d1c  jal         func_24B470
label_19aa04:
    if (ctx->pc == 0x19AA04u) {
        ctx->pc = 0x19AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA00u;
        // 0x19aa04: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA08u;
        goto label_19aa08;
    }
    ctx->pc = 0x19AA00u;
    SET_GPR_U32(ctx, 31, 0x19AA08u);
    ctx->pc = 0x19AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA00u;
    // 0x19aa04: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B470u, 0x19AA00u, 0x19AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA08u;
label_19aa08:
    // 0x19aa08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19aa08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19aa0c:
    // 0x19aa0c: 0xc092d06  jal         func_24B418
label_19aa10:
    if (ctx->pc == 0x19AA10u) {
        ctx->pc = 0x19AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA0Cu;
        // 0x19aa10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA14u;
        goto label_19aa14;
    }
    ctx->pc = 0x19AA0Cu;
    SET_GPR_U32(ctx, 31, 0x19AA14u);
    ctx->pc = 0x19AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA0Cu;
    // 0x19aa10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B418u, 0x19AA0Cu, 0x19AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA14u;
label_19aa14:
    // 0x19aa14: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19aa14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19aa18:
    // 0x19aa18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19aa18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19aa1c:
    // 0x19aa1c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19aa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19aa20:
    // 0x19aa20: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19aa20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19aa24:
    // 0x19aa24: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x19aa24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19aa28:
    // 0x19aa28: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19aa28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_19aa2c:
    // 0x19aa2c: 0x3e00008  jr          $ra
label_19aa30:
    if (ctx->pc == 0x19AA30u) {
        ctx->pc = 0x19AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA2Cu;
        // 0x19aa30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA34u;
        goto label_19aa34;
    }
    ctx->pc = 0x19AA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA2Cu;
        // 0x19aa30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AA34u;
label_19aa34:
    // 0x19aa34: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19aa34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19aa38:
    // 0x19aa38: 0x15cfffe9  bne         $t6, $t7, . + 4 + (-0x17 << 2)
label_19aa3c:
    if (ctx->pc == 0x19AA3Cu) {
        ctx->pc = 0x19AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA38u;
        // 0x19aa3c: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA40u;
        goto label_19aa40;
    }
    ctx->pc = 0x19AA38u;
    {
        const bool branch_taken_0x19aa38 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA38u;
        // 0x19aa3c: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa38) {
            ctx->pc = 0x19A9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a9e0;
        }
    }
    ctx->pc = 0x19AA40u;
label_19aa40:
    // 0x19aa40: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_19aa44:
    if (ctx->pc == 0x19AA44u) {
        ctx->pc = 0x19AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA40u;
        // 0x19aa44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA48u;
        goto label_19aa48;
    }
    ctx->pc = 0x19AA40u;
    {
        const bool branch_taken_0x19aa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA40u;
        // 0x19aa44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa40) {
            ctx->pc = 0x19AA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19aa20;
        }
    }
    ctx->pc = 0x19AA48u;
label_19aa48:
    // 0x19aa48: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19aa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_19aa4c:
    // 0x19aa4c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x19aa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_19aa50:
    // 0x19aa50: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x19aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_19aa54:
    // 0x19aa54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19aa54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19aa58:
    // 0x19aa58: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x19aa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_19aa5c:
    // 0x19aa5c: 0x24940400  addiu       $s4, $a0, 0x400
    ctx->pc = 0x19aa5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
label_19aa60:
    // 0x19aa60: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x19aa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_19aa64:
    // 0x19aa64: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x19aa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_19aa68:
    // 0x19aa68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19aa68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_19aa6c:
    // 0x19aa6c: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x19aa6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_19aa70:
    // 0x19aa70: 0x2484bed8  addiu       $a0, $a0, -0x4128
    ctx->pc = 0x19aa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950616));
label_19aa74:
    // 0x19aa74: 0x26300410  addiu       $s0, $s1, 0x410
    ctx->pc = 0x19aa74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1040));
label_19aa78:
    // 0x19aa78: 0xc0833b4  jal         func_20CED0
label_19aa7c:
    if (ctx->pc == 0x19AA7Cu) {
        ctx->pc = 0x19AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA78u;
        // 0x19aa7c: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA80u;
        goto label_19aa80;
    }
    ctx->pc = 0x19AA78u;
    SET_GPR_U32(ctx, 31, 0x19AA80u);
    ctx->pc = 0x19AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA78u;
    // 0x19aa7c: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19AA78u, 0x19AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA80u;
label_19aa80:
    // 0x19aa80: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x19aa80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_19aa84:
    // 0x19aa84: 0x8e8e0014  lw          $t6, 0x14($s4)
    ctx->pc = 0x19aa84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_19aa88:
    // 0x19aa88: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19aa88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19aa8c:
    // 0x19aa8c: 0x25ef8cb8  addiu       $t7, $t7, -0x7348
    ctx->pc = 0x19aa8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937784));
label_19aa90:
    // 0x19aa90: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x19aa90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
label_19aa94:
    // 0x19aa94: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19aa94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19aa98:
    // 0x19aa98: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x19aa98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_19aa9c:
    // 0x19aa9c: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x19aa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_19aaa0:
    // 0x19aaa0: 0x11d0000c  beq         $t6, $s0, . + 4 + (0xC << 2)
label_19aaa4:
    if (ctx->pc == 0x19AAA4u) {
        ctx->pc = 0x19AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAA0u;
        // 0x19aaa4: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AAA8u;
        goto label_19aaa8;
    }
    ctx->pc = 0x19AAA0u;
    {
        const bool branch_taken_0x19aaa0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 16));
        ctx->pc = 0x19AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAA0u;
        // 0x19aaa4: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aaa0) {
            ctx->pc = 0x19AAD4u;
            goto label_19aad4;
        }
    }
    ctx->pc = 0x19AAA8u;
label_19aaa8:
    // 0x19aaa8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19aaa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19aaac:
    // 0x19aaac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19aaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19aab0:
    // 0x19aab0: 0x8e4d0000  lw          $t5, 0x0($s2)
    ctx->pc = 0x19aab0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19aab4:
    // 0x19aab4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19aab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19aab8:
    // 0x19aab8: 0x1c0f809  jalr        $t6
label_19aabc:
    if (ctx->pc == 0x19AABCu) {
        ctx->pc = 0x19AABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAB8u;
        // 0x19aabc: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AAC0u;
        goto label_19aac0;
    }
    ctx->pc = 0x19AAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19AAC0u);
        ctx->pc = 0x19AABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAB8u;
        // 0x19aabc: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AAB8u, 0x19AAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19AAC0u;
label_19aac0:
    // 0x19aac0: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19aac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19aac4:
    // 0x19aac4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19aac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19aac8:
    // 0x19aac8: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19aac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19aacc:
    // 0x19aacc: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19aad0:
    if (ctx->pc == 0x19AAD0u) {
        ctx->pc = 0x19AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AACCu;
        // 0x19aad0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AAD4u;
        goto label_19aad4;
    }
    ctx->pc = 0x19AACCu;
    {
        const bool branch_taken_0x19aacc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AACCu;
        // 0x19aad0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aacc) {
            ctx->pc = 0x19AAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19aaa8;
        }
    }
    ctx->pc = 0x19AAD4u;
label_19aad4:
    // 0x19aad4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_19aad8:
    // 0x19aad8: 0xc0833b4  jal         func_20CED0
label_19aadc:
    if (ctx->pc == 0x19AADCu) {
        ctx->pc = 0x19AADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAD8u;
        // 0x19aadc: 0x2484bee8  addiu       $a0, $a0, -0x4118 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AAE0u;
        goto label_19aae0;
    }
    ctx->pc = 0x19AAD8u;
    SET_GPR_U32(ctx, 31, 0x19AAE0u);
    ctx->pc = 0x19AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AAD8u;
    // 0x19aadc: 0x2484bee8  addiu       $a0, $a0, -0x4118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19AAD8u, 0x19AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAE0u;
label_19aae0:
    // 0x19aae0: 0x8e8e0014  lw          $t6, 0x14($s4)
    ctx->pc = 0x19aae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_19aae4:
    // 0x19aae4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19aae4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19aae8:
    // 0x19aae8: 0x25ef8ca8  addiu       $t7, $t7, -0x7358
    ctx->pc = 0x19aae8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937768));
label_19aaec:
    // 0x19aaec: 0xafb10014  sw          $s1, 0x14($sp)
    ctx->pc = 0x19aaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
label_19aaf0:
    // 0x19aaf0: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x19aaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_19aaf4:
    // 0x19aaf4: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x19aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_19aaf8:
    // 0x19aaf8: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x19aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
label_19aafc:
    // 0x19aafc: 0x11d0000c  beq         $t6, $s0, . + 4 + (0xC << 2)
label_19ab00:
    if (ctx->pc == 0x19AB00u) {
        ctx->pc = 0x19AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAFCu;
        // 0x19ab00: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AB04u;
        goto label_19ab04;
    }
    ctx->pc = 0x19AAFCu;
    {
        const bool branch_taken_0x19aafc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 16));
        ctx->pc = 0x19AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAFCu;
        // 0x19ab00: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aafc) {
            ctx->pc = 0x19AB30u;
            goto label_19ab30;
        }
    }
    ctx->pc = 0x19AB04u;
label_19ab04:
    // 0x19ab04: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x19ab04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_19ab08:
    // 0x19ab08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19ab08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19ab0c:
    // 0x19ab0c: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x19ab0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_19ab10:
    // 0x19ab10: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19ab10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19ab14:
    // 0x19ab14: 0x1c0f809  jalr        $t6
label_19ab18:
    if (ctx->pc == 0x19AB18u) {
        ctx->pc = 0x19AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB14u;
        // 0x19ab18: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AB1Cu;
        goto label_19ab1c;
    }
    ctx->pc = 0x19AB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19AB1Cu);
        ctx->pc = 0x19AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB14u;
        // 0x19ab18: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AB14u, 0x19AB1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19AB1Cu;
label_19ab1c:
    // 0x19ab1c: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x19ab1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_19ab20:
    // 0x19ab20: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19ab20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19ab24:
    // 0x19ab24: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x19ab24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_19ab28:
    // 0x19ab28: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19ab2c:
    if (ctx->pc == 0x19AB2Cu) {
        ctx->pc = 0x19AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB28u;
        // 0x19ab2c: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AB30u;
        goto label_19ab30;
    }
    ctx->pc = 0x19AB28u;
    {
        const bool branch_taken_0x19ab28 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB28u;
        // 0x19ab2c: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab28) {
            ctx->pc = 0x19AB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ab04;
        }
    }
    ctx->pc = 0x19AB30u;
label_19ab30:
    // 0x19ab30: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x19ab30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_19ab34:
    // 0x19ab34: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x19ab34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_19ab38:
    // 0x19ab38: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x19ab38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_19ab3c:
    // 0x19ab3c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x19ab3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_19ab40:
    // 0x19ab40: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x19ab40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_19ab44:
    // 0x19ab44: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x19ab44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_19ab48:
    // 0x19ab48: 0x3e00008  jr          $ra
label_19ab4c:
    if (ctx->pc == 0x19AB4Cu) {
        ctx->pc = 0x19AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB48u;
        // 0x19ab4c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AB50u;
        goto label_fallthrough_0x19ab48;
    }
    ctx->pc = 0x19AB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB48u;
        // 0x19ab4c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19ab48:
    ctx->pc = 0x19AB50u;
}
