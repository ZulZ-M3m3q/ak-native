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

// Function: sub_00248CF8
// Address: 0x248cf8 - 0x248db8
void sub_00248CF8_0x248cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248CF8_0x248cf8");
#endif

    switch (ctx->pc) {
        case 0x248cf8u: goto label_248cf8;
        case 0x248cfcu: goto label_248cfc;
        case 0x248d00u: goto label_248d00;
        case 0x248d04u: goto label_248d04;
        case 0x248d08u: goto label_248d08;
        case 0x248d0cu: goto label_248d0c;
        case 0x248d10u: goto label_248d10;
        case 0x248d14u: goto label_248d14;
        case 0x248d18u: goto label_248d18;
        case 0x248d1cu: goto label_248d1c;
        case 0x248d20u: goto label_248d20;
        case 0x248d24u: goto label_248d24;
        case 0x248d28u: goto label_248d28;
        case 0x248d2cu: goto label_248d2c;
        case 0x248d30u: goto label_248d30;
        case 0x248d34u: goto label_248d34;
        case 0x248d38u: goto label_248d38;
        case 0x248d3cu: goto label_248d3c;
        case 0x248d40u: goto label_248d40;
        case 0x248d44u: goto label_248d44;
        case 0x248d48u: goto label_248d48;
        case 0x248d4cu: goto label_248d4c;
        case 0x248d50u: goto label_248d50;
        case 0x248d54u: goto label_248d54;
        case 0x248d58u: goto label_248d58;
        case 0x248d5cu: goto label_248d5c;
        case 0x248d60u: goto label_248d60;
        case 0x248d64u: goto label_248d64;
        case 0x248d68u: goto label_248d68;
        case 0x248d6cu: goto label_248d6c;
        case 0x248d70u: goto label_248d70;
        case 0x248d74u: goto label_248d74;
        case 0x248d78u: goto label_248d78;
        case 0x248d7cu: goto label_248d7c;
        case 0x248d80u: goto label_248d80;
        case 0x248d84u: goto label_248d84;
        case 0x248d88u: goto label_248d88;
        case 0x248d8cu: goto label_248d8c;
        case 0x248d90u: goto label_248d90;
        case 0x248d94u: goto label_248d94;
        case 0x248d98u: goto label_248d98;
        case 0x248d9cu: goto label_248d9c;
        case 0x248da0u: goto label_248da0;
        case 0x248da4u: goto label_248da4;
        case 0x248da8u: goto label_248da8;
        case 0x248dacu: goto label_248dac;
        case 0x248db0u: goto label_248db0;
        case 0x248db4u: goto label_248db4;
        default: break;
    }

    ctx->pc = 0x248cf8u;

label_248cf8:
    // 0x248cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x248cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_248cfc:
    // 0x248cfc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x248cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_248d00:
    // 0x248d00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x248d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_248d04:
    // 0x248d04: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x248d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_248d08:
    // 0x248d08: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x248d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_248d0c:
    // 0x248d0c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x248d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_248d10:
    // 0x248d10: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x248d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_248d14:
    // 0x248d14: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x248d14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_248d18:
    // 0x248d18: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x248d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_248d1c:
    // 0x248d1c: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x248d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_248d20:
    // 0x248d20: 0x40f809  jalr        $v0
label_248d24:
    if (ctx->pc == 0x248D24u) {
        ctx->pc = 0x248D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D20u;
        // 0x248d24: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248D28u;
        goto label_248d28;
    }
    ctx->pc = 0x248D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248D28u);
        ctx->pc = 0x248D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D20u;
        // 0x248d24: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248D20u, 0x248D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248D28u;
label_248d28:
    // 0x248d28: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x248d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_248d2c:
    // 0x248d2c: 0x544f001c  bnel        $v0, $t7, . + 4 + (0x1C << 2)
label_248d30:
    if (ctx->pc == 0x248D30u) {
        ctx->pc = 0x248D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D2Cu;
        // 0x248d30: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248D34u;
        goto label_248d34;
    }
    ctx->pc = 0x248D2Cu;
    {
        const bool branch_taken_0x248d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x248d2c) {
            ctx->pc = 0x248D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248D2Cu;
            // 0x248d30: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248DA0u;
            goto label_248da0;
        }
    }
    ctx->pc = 0x248D34u;
label_248d34:
    // 0x248d34: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
label_248d38:
    if (ctx->pc == 0x248D38u) {
        ctx->pc = 0x248D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D34u;
        // 0x248d38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248D3Cu;
        goto label_248d3c;
    }
    ctx->pc = 0x248D34u;
    {
        const bool branch_taken_0x248d34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x248D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D34u;
        // 0x248d38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248d34) {
            ctx->pc = 0x248D88u;
            goto label_248d88;
        }
    }
    ctx->pc = 0x248D3Cu;
label_248d3c:
    // 0x248d3c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x248d3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_248d40:
    // 0x248d40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_248d44:
    // 0x248d44: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x248d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_248d48:
    // 0x248d48: 0x8dee0064  lw          $t6, 0x64($t7)
    ctx->pc = 0x248d48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
label_248d4c:
    // 0x248d4c: 0x1c0f809  jalr        $t6
label_248d50:
    if (ctx->pc == 0x248D50u) {
        ctx->pc = 0x248D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D4Cu;
        // 0x248d50: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248D54u;
        goto label_248d54;
    }
    ctx->pc = 0x248D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x248D54u);
        ctx->pc = 0x248D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D4Cu;
        // 0x248d50: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248D4Cu, 0x248D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248D54u;
label_248d54:
    // 0x248d54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x248d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_248d58:
    // 0x248d58: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x248d58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248d5c:
    // 0x248d5c: 0x91eebdb4  lbu         $t6, -0x424C($t7)
    ctx->pc = 0x248d5cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_248d60:
    // 0x248d60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_248d64:
    // 0x248d64: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x248d64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_248d68:
    // 0x248d68: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x248d68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_248d6c:
    // 0x248d6c: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x248d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
label_248d70:
    // 0x248d70: 0xc05b4ce  jal         func_16D338
label_248d74:
    if (ctx->pc == 0x248D74u) {
        ctx->pc = 0x248D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D70u;
        // 0x248d74: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248D78u;
        goto label_248d78;
    }
    ctx->pc = 0x248D70u;
    SET_GPR_U32(ctx, 31, 0x248D78u);
    ctx->pc = 0x248D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D70u;
    // 0x248d74: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D338u, 0x248D70u, 0x248D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D78u;
label_248d78:
    // 0x248d78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248d78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_248d7c:
    // 0x248d7c: 0xc08f056  jal         func_23C158
label_248d80:
    if (ctx->pc == 0x248D80u) {
        ctx->pc = 0x248D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D7Cu;
        // 0x248d80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248D84u;
        goto label_248d84;
    }
    ctx->pc = 0x248D7Cu;
    SET_GPR_U32(ctx, 31, 0x248D84u);
    ctx->pc = 0x248D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248D7Cu;
    // 0x248d80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x248D7Cu, 0x248D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248D84u;
label_248d84:
    // 0x248d84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x248d84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_248d88:
    // 0x248d88: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x248d88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_248d8c:
    // 0x248d8c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x248d8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_248d90:
    // 0x248d90: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x248d90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_248d94:
    // 0x248d94: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x248d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_248d98:
    // 0x248d98: 0x3e00008  jr          $ra
label_248d9c:
    if (ctx->pc == 0x248D9Cu) {
        ctx->pc = 0x248D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D98u;
        // 0x248d9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248DA0u;
        goto label_248da0;
    }
    ctx->pc = 0x248D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248D98u;
        // 0x248d9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248DA0u;
label_248da0:
    // 0x248da0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x248da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_248da4:
    // 0x248da4: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x248da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_248da8:
    // 0x248da8: 0x40f809  jalr        $v0
label_248dac:
    if (ctx->pc == 0x248DACu) {
        ctx->pc = 0x248DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DA8u;
        // 0x248dac: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248DB0u;
        goto label_248db0;
    }
    ctx->pc = 0x248DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248DB0u);
        ctx->pc = 0x248DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DA8u;
        // 0x248dac: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248DA8u, 0x248DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248DB0u;
label_248db0:
    // 0x248db0: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_248db4:
    if (ctx->pc == 0x248DB4u) {
        ctx->pc = 0x248DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DB0u;
        // 0x248db4: 0x2451ffff  addiu       $s1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248DB8u;
        goto label_fallthrough_0x248db0;
    }
    ctx->pc = 0x248DB0u;
    {
        const bool branch_taken_0x248db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DB0u;
        // 0x248db4: 0x2451ffff  addiu       $s1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248db0) {
            ctx->pc = 0x248D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248d84;
        }
    }
label_fallthrough_0x248db0:
    ctx->pc = 0x248DB8u;
}
