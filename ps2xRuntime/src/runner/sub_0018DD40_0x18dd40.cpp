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

// Function: sub_0018DD40
// Address: 0x18dd40 - 0x18e060
void sub_0018DD40_0x18dd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DD40_0x18dd40");
#endif

    switch (ctx->pc) {
        case 0x18dde8u: goto label_18dde8;
        case 0x18de28u: goto label_18de28;
        case 0x18de48u: goto label_18de48;
        case 0x18de50u: goto label_18de50;
        case 0x18de90u: goto label_18de90;
        case 0x18deb0u: goto label_18deb0;
        case 0x18df10u: goto label_18df10;
        case 0x18df30u: goto label_18df30;
        case 0x18df50u: goto label_18df50;
        case 0x18df6cu: goto label_18df6c;
        case 0x18df98u: goto label_18df98;
        case 0x18dfa8u: goto label_18dfa8;
        case 0x18dfd8u: goto label_18dfd8;
        case 0x18dff8u: goto label_18dff8;
        case 0x18e00cu: goto label_18e00c;
        default: break;
    }

    ctx->pc = 0x18dd40u;

    // 0x18dd40: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x18dd40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x18dd44: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x18DD44u;
    {
        const bool branch_taken_0x18dd44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD44u;
        // 0x18dd48: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dd44) {
            ctx->pc = 0x18DDACu;
            goto label_18ddac;
        }
    }
    ctx->pc = 0x18DD4Cu;
    // 0x18dd4c: 0x240d0024  addiu       $t5, $zero, 0x24
    ctx->pc = 0x18dd4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18dd50: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x18dd50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18dd54: 0x8d6818  mult        $t5, $a0, $t5
    ctx->pc = 0x18dd54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x18dd58: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18dd58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18dd5c: 0x25efdc98  addiu       $t7, $t7, -0x2368
    ctx->pc = 0x18dd5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958232));
    // 0x18dd60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18dd60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dd64: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x18dd64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x18dd68: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x18dd68u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x18dd6c: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x18dd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x18dd70: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x18dd70u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x18dd74: 0x8cae0008  lw          $t6, 0x8($a1)
    ctx->pc = 0x18dd74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x18dd78: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x18dd78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    // 0x18dd7c: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x18dd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18dd80: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x18dd80u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x18dd84: 0x8cce0004  lw          $t6, 0x4($a2)
    ctx->pc = 0x18dd84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x18dd88: 0xadae0010  sw          $t6, 0x10($t5)
    ctx->pc = 0x18dd88u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    // 0x18dd8c: 0x8ccf0008  lw          $t7, 0x8($a2)
    ctx->pc = 0x18dd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x18dd90: 0xadaf0014  sw          $t7, 0x14($t5)
    ctx->pc = 0x18dd90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 15));
    // 0x18dd94: 0x8cee0000  lw          $t6, 0x0($a3)
    ctx->pc = 0x18dd94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x18dd98: 0xadae0018  sw          $t6, 0x18($t5)
    ctx->pc = 0x18dd98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 14));
    // 0x18dd9c: 0x8cef0004  lw          $t7, 0x4($a3)
    ctx->pc = 0x18dd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x18dda0: 0xadaf001c  sw          $t7, 0x1C($t5)
    ctx->pc = 0x18dda0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 28), GPR_U32(ctx, 15));
    // 0x18dda4: 0x8cee0008  lw          $t6, 0x8($a3)
    ctx->pc = 0x18dda4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x18dda8: 0xadae0020  sw          $t6, 0x20($t5)
    ctx->pc = 0x18dda8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 14));
label_18ddac:
    // 0x18ddac: 0x3e00008  jr          $ra
    ctx->pc = 0x18DDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DDB4u;
    // 0x18ddb4: 0x0  nop
    ctx->pc = 0x18ddb4u;
    // NOP
    // 0x18ddb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18ddb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18ddbc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x18ddbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x18ddc0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x18ddc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x18ddc4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x18ddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x18ddc8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18ddc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ddcc: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x18ddccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x18ddd0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18ddd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ddd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18ddd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18ddd8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x18ddd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dddc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18dddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dde0: 0xc063b8e  jal         func_18EE38
    ctx->pc = 0x18DDE0u;
    SET_GPR_U32(ctx, 31, 0x18DDE8u);
    ctx->pc = 0x18DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DDE0u;
    // 0x18dde4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE38u, 0x18DDE0u, 0x18DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DDE8u;
label_18dde8:
    // 0x18dde8: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x18dde8u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x18ddec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18ddecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18ddf0: 0x25efb7b0  addiu       $t7, $t7, -0x4850
    ctx->pc = 0x18ddf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948784));
    // 0x18ddf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18ddf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ddf8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18ddf8u;
    { uint32_t bits = FAST_READ32(0x37B7B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ddfc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x18ddfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18de00: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x18DE00u;
    {
        const bool branch_taken_0x18de00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE00u;
        // 0x18de04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18de00) {
            ctx->pc = 0x18DE20u;
            goto label_18de20;
        }
    }
    ctx->pc = 0x18DE08u;
    // 0x18de08: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18de08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18de0c: 0x25efb7b4  addiu       $t7, $t7, -0x484C
    ctx->pc = 0x18de0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948788));
    // 0x18de10: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18de10u;
    { uint32_t bits = FAST_READ32(0x37B7B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18de14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18de14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18de18: 0x45020045  bc1fl       . + 4 + (0x45 << 2)
    ctx->pc = 0x18DE18u;
    {
        const bool branch_taken_0x18de18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18de18) {
            ctx->pc = 0x18DE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DE18u;
            // 0x18de1c: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DF30u;
            goto label_18df30;
        }
    }
    ctx->pc = 0x18DE20u;
label_18de20:
    // 0x18de20: 0xc063b88  jal         func_18EE20
    ctx->pc = 0x18DE20u;
    SET_GPR_U32(ctx, 31, 0x18DE28u);
    ctx->pc = 0x18EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE20u, 0x18DE20u, 0x18DE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE28u;
label_18de28:
    // 0x18de28: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x18de28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18de2c: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x18de2cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x18de30: 0x25acdc80  addiu       $t4, $t5, -0x2380
    ctx->pc = 0x18de30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294958208));
    // 0x18de34: 0xadafdc80  sw          $t7, -0x2380($t5)
    ctx->pc = 0x18de34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC80u, _value); } while (0);
    // 0x18de38: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x18de38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18de3c: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x18de3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x40DC88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC88u, _value); } while (0);
    // 0x18de40: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x18de40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18de44: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x18de44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC84u, _value); } while (0);
label_18de48:
    // 0x18de48: 0xc063b8e  jal         func_18EE38
    ctx->pc = 0x18DE48u;
    SET_GPR_U32(ctx, 31, 0x18DE50u);
    ctx->pc = 0x18DE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE48u;
    // 0x18de4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE38u, 0x18DE48u, 0x18DE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE50u;
label_18de50:
    // 0x18de50: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x18de50u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x18de54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18de54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18de58: 0x25efb7b0  addiu       $t7, $t7, -0x4850
    ctx->pc = 0x18de58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948784));
    // 0x18de5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18de5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de60: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18de60u;
    { uint32_t bits = FAST_READ32(0x37B7B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18de64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x18de64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18de68: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x18DE68u;
    {
        const bool branch_taken_0x18de68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE68u;
        // 0x18de6c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18de68) {
            ctx->pc = 0x18DE88u;
            goto label_18de88;
        }
    }
    ctx->pc = 0x18DE70u;
    // 0x18de70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18de70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18de74: 0x25efb7b4  addiu       $t7, $t7, -0x484C
    ctx->pc = 0x18de74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948788));
    // 0x18de78: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18de78u;
    { uint32_t bits = FAST_READ32(0x37B7B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18de7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18de7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18de80: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x18DE80u;
    {
        const bool branch_taken_0x18de80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18de80) {
            ctx->pc = 0x18DE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DE80u;
            // 0x18de84: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DF10u;
            goto label_18df10;
        }
    }
    ctx->pc = 0x18DE88u;
label_18de88:
    // 0x18de88: 0xc063b88  jal         func_18EE20
    ctx->pc = 0x18DE88u;
    SET_GPR_U32(ctx, 31, 0x18DE90u);
    ctx->pc = 0x18EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE20u, 0x18DE88u, 0x18DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE90u;
label_18de90:
    // 0x18de90: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x18de90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18de94: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x18de94u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x18de98: 0x25acdc8c  addiu       $t4, $t5, -0x2374
    ctx->pc = 0x18de98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294958220));
    // 0x18de9c: 0xadafdc8c  sw          $t7, -0x2374($t5)
    ctx->pc = 0x18de9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC8Cu, _value); } while (0);
    // 0x18dea0: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x18dea0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18dea4: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x18dea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x40DC94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC94u, _value); } while (0);
    // 0x18dea8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x18dea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x18deac: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x18deacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC90u, _value); } while (0);
label_18deb0:
    // 0x18deb0: 0x8e4c0000  lw          $t4, 0x0($s2)
    ctx->pc = 0x18deb0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18deb4: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18deb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x18deb8: 0x25cddc68  addiu       $t5, $t6, -0x2398
    ctx->pc = 0x18deb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958184));
    // 0x18debc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x18debcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18dec0: 0xadccdc68  sw          $t4, -0x2398($t6)
    ctx->pc = 0x18dec0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x40DC68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC68u, _value); } while (0);
    // 0x18dec4: 0x25ab000c  addiu       $t3, $t5, 0xC
    ctx->pc = 0x18dec4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x18dec8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x18dec8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18decc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18deccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ded0: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x18ded0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x18ded4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18ded4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ded8: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x18ded8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC6Cu, _value); } while (0);
    // 0x18dedc: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x18dedcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18dee0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18dee0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18dee4: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x18dee4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x40DC70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC70u, _value); } while (0);
    // 0x18dee8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x18dee8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18deec: 0x8e6c0000  lw          $t4, 0x0($s3)
    ctx->pc = 0x18deecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18def0: 0xadecdc74  sw          $t4, -0x238C($t7)
    ctx->pc = 0x18def0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x40DC74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC74u, _value); } while (0);
    // 0x18def4: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x18def4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x18def8: 0xad6e0004  sw          $t6, 0x4($t3)
    ctx->pc = 0x18def8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x40DC78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC78u, _value); } while (0);
    // 0x18defc: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x18defcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x18df00: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x18df00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18df04: 0xad6f0008  sw          $t7, 0x8($t3)
    ctx->pc = 0x18df04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC7Cu, _value); } while (0);
    // 0x18df08: 0x3e00008  jr          $ra
    ctx->pc = 0x18DF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF08u;
        // 0x18df0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DF10u;
label_18df10:
    // 0x18df10: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18df10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x18df14: 0x25ccdc8c  addiu       $t4, $t6, -0x2374
    ctx->pc = 0x18df14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958220));
    // 0x18df18: 0xadcddc8c  sw          $t5, -0x2374($t6)
    ctx->pc = 0x18df18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x40DC8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC8Cu, _value); } while (0);
    // 0x18df1c: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x18df1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x18df20: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x18df20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC90u, _value); } while (0);
    // 0x18df24: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x18df24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x18df28: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x18DF28u;
    {
        const bool branch_taken_0x18df28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF28u;
        // 0x18df2c: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df28) {
            ctx->pc = 0x18DEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18deb0;
        }
    }
    ctx->pc = 0x18DF30u;
label_18df30:
    // 0x18df30: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18df30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x18df34: 0x25ccdc80  addiu       $t4, $t6, -0x2380
    ctx->pc = 0x18df34u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958208));
    // 0x18df38: 0xadcddc80  sw          $t5, -0x2380($t6)
    ctx->pc = 0x18df38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x40DC80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC80u, _value); } while (0);
    // 0x18df3c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x18df3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18df40: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x18df40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x40DC84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40DC84u, _value); } while (0);
    // 0x18df44: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x18df44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x18df48: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x18DF48u;
    {
        const bool branch_taken_0x18df48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF48u;
        // 0x18df4c: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df48) {
            ctx->pc = 0x18DE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18de48;
        }
    }
    ctx->pc = 0x18DF50u;
label_18df50:
    // 0x18df50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18df50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18df54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18df54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18df58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18df58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18df5c: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x18df5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x18df60: 0x2610dc48  addiu       $s0, $s0, -0x23B8
    ctx->pc = 0x18df60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958152));
    // 0x18df64: 0xc06391c  jal         func_18E470
    ctx->pc = 0x18DF64u;
    SET_GPR_U32(ctx, 31, 0x18DF6Cu);
    ctx->pc = 0x18DF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF64u;
    // 0x18df68: 0xe60c000c  swc1        $f12, 0xC($s0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E470u, 0x18DF64u, 0x18DF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF6Cu;
label_18df6c:
    // 0x18df6c: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x18df6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x18df70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18df70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18df74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18df78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18df78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18df7c: 0x3e00008  jr          $ra
    ctx->pc = 0x18DF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF7Cu;
        // 0x18df80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DF84u;
    // 0x18df84: 0x0  nop
    ctx->pc = 0x18df84u;
    // NOP
    // 0x18df88: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18df88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18df8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18df8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df90: 0x3e00008  jr          $ra
    ctx->pc = 0x18DF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF90u;
        // 0x18df94: 0xe5ecdc58  swc1        $f12, -0x23A8($t7) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4294958168), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DF98u;
label_18df98:
    // 0x18df98: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18df98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18df9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18df9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x18DFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFA0u;
        // 0x18dfa4: 0xe5ecdc50  swc1        $f12, -0x23B0($t7) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4294958160), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DFA8u;
label_18dfa8:
    // 0x18dfa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18dfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18dfac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18dfacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18dfb0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18dfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18dfb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18dfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18dfb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18dfb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfbc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x18dfbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18dfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18dfc4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x18dfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x18dfc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18dfc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfcc: 0x24a5b7b8  addiu       $a1, $a1, -0x4848
    ctx->pc = 0x18dfccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948792));
    // 0x18dfd0: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x18DFD0u;
    SET_GPR_U32(ctx, 31, 0x18DFD8u);
    ctx->pc = 0x18DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DFD0u;
    // 0x18dfd4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x18DFD0u, 0x18DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFD8u;
label_18dfd8:
    // 0x18dfd8: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18dfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18dfdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18dfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18dfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfe4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18dfe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfe8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18DFE8u;
    {
        const bool branch_taken_0x18dfe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFE8u;
        // 0x18dfec: 0x35ef0028  ori         $t7, $t7, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)40);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfe8) {
            ctx->pc = 0x18E010u;
            goto label_18e010;
        }
    }
    ctx->pc = 0x18DFF0u;
    // 0x18dff0: 0xc06145e  jal         func_185178
    ctx->pc = 0x18DFF0u;
    SET_GPR_U32(ctx, 31, 0x18DFF8u);
    ctx->pc = 0x185178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185178u, 0x18DFF0u, 0x18DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFF8u;
label_18dff8:
    // 0x18dff8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18dff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18dffc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DFFCu;
    {
        const bool branch_taken_0x18dffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFFCu;
        // 0x18e000: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dffc) {
            ctx->pc = 0x18E010u;
            goto label_18e010;
        }
    }
    ctx->pc = 0x18E004u;
    // 0x18e004: 0xc0615e4  jal         func_185790
    ctx->pc = 0x18E004u;
    SET_GPR_U32(ctx, 31, 0x18E00Cu);
    ctx->pc = 0x18E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E004u;
    // 0x18e008: 0x96440000  lhu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185790u, 0x18E004u, 0x18E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E00Cu;
label_18e00c:
    // 0x18e00c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18e00cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18e010:
    // 0x18e010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18e010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e014: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18e014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e018: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18e018u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18e01c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18e01cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e020: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18e020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18e024: 0x3e00008  jr          $ra
    ctx->pc = 0x18E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E024u;
        // 0x18e028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E02Cu;
    // 0x18e02c: 0x0  nop
    ctx->pc = 0x18e02cu;
    // NOP
    // 0x18e030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18e030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18e034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e03c: 0x80614aa  j           func_1852A8
    ctx->pc = 0x18E03Cu;
    ctx->pc = 0x18E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E03Cu;
    // 0x18e040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1852A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1852A8u, 0x18E03Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18E044u;
    // 0x18e044: 0x0  nop
    ctx->pc = 0x18e044u;
    // NOP
    // 0x18e048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18e048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18e04c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18e04cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18e050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e058: 0x80614c2  j           func_185308
    ctx->pc = 0x18E058u;
    ctx->pc = 0x18E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E058u;
    // 0x18e05c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185308u;
    sub_00185308_0x185308(rdram, ctx, runtime); return;
    ctx->pc = 0x18E060u;
}
