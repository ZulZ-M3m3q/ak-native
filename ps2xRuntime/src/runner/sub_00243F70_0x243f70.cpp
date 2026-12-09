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

// Function: sub_00243F70
// Address: 0x243f70 - 0x244060
void sub_00243F70_0x243f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243F70_0x243f70");
#endif

    switch (ctx->pc) {
        case 0x243f70u: goto label_243f70;
        case 0x243f74u: goto label_243f74;
        case 0x243f78u: goto label_243f78;
        case 0x243f7cu: goto label_243f7c;
        case 0x243f80u: goto label_243f80;
        case 0x243f84u: goto label_243f84;
        case 0x243f88u: goto label_243f88;
        case 0x243f8cu: goto label_243f8c;
        case 0x243f90u: goto label_243f90;
        case 0x243f94u: goto label_243f94;
        case 0x243f98u: goto label_243f98;
        case 0x243f9cu: goto label_243f9c;
        case 0x243fa0u: goto label_243fa0;
        case 0x243fa4u: goto label_243fa4;
        case 0x243fa8u: goto label_243fa8;
        case 0x243facu: goto label_243fac;
        case 0x243fb0u: goto label_243fb0;
        case 0x243fb4u: goto label_243fb4;
        case 0x243fb8u: goto label_243fb8;
        case 0x243fbcu: goto label_243fbc;
        case 0x243fc0u: goto label_243fc0;
        case 0x243fc4u: goto label_243fc4;
        case 0x243fc8u: goto label_243fc8;
        case 0x243fccu: goto label_243fcc;
        case 0x243fd0u: goto label_243fd0;
        case 0x243fd4u: goto label_243fd4;
        case 0x243fd8u: goto label_243fd8;
        case 0x243fdcu: goto label_243fdc;
        case 0x243fe0u: goto label_243fe0;
        case 0x243fe4u: goto label_243fe4;
        case 0x243fe8u: goto label_243fe8;
        case 0x243fecu: goto label_243fec;
        case 0x243ff0u: goto label_243ff0;
        case 0x243ff4u: goto label_243ff4;
        case 0x243ff8u: goto label_243ff8;
        case 0x243ffcu: goto label_243ffc;
        case 0x244000u: goto label_244000;
        case 0x244004u: goto label_244004;
        case 0x244008u: goto label_244008;
        case 0x24400cu: goto label_24400c;
        case 0x244010u: goto label_244010;
        case 0x244014u: goto label_244014;
        case 0x244018u: goto label_244018;
        case 0x24401cu: goto label_24401c;
        case 0x244020u: goto label_244020;
        case 0x244024u: goto label_244024;
        case 0x244028u: goto label_244028;
        case 0x24402cu: goto label_24402c;
        case 0x244030u: goto label_244030;
        case 0x244034u: goto label_244034;
        case 0x244038u: goto label_244038;
        case 0x24403cu: goto label_24403c;
        case 0x244040u: goto label_244040;
        case 0x244044u: goto label_244044;
        case 0x244048u: goto label_244048;
        case 0x24404cu: goto label_24404c;
        case 0x244050u: goto label_244050;
        case 0x244054u: goto label_244054;
        case 0x244058u: goto label_244058;
        case 0x24405cu: goto label_24405c;
        default: break;
    }

    ctx->pc = 0x243f70u;

label_243f70:
    // 0x243f70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x243f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_243f74:
    // 0x243f74: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x243f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_243f78:
    // 0x243f78: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x243f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_243f7c:
    // 0x243f7c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x243f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_243f80:
    // 0x243f80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x243f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_243f84:
    // 0x243f84: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x243f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_243f88:
    // 0x243f88: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x243f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243f8c:
    // 0x243f8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x243f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243f90:
    // 0x243f90: 0x8caf0034  lw          $t7, 0x34($a1)
    ctx->pc = 0x243f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_243f94:
    // 0x243f94: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_243f98:
    if (ctx->pc == 0x243F98u) {
        ctx->pc = 0x243F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F94u;
        // 0x243f98: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243F9Cu;
        goto label_243f9c;
    }
    ctx->pc = 0x243F94u;
    {
        const bool branch_taken_0x243f94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F94u;
        // 0x243f98: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243f94) {
            ctx->pc = 0x243FB8u;
            goto label_243fb8;
        }
    }
    ctx->pc = 0x243F9Cu;
label_243f9c:
    // 0x243f9c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x243f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_243fa0:
    // 0x243fa0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x243fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_243fa4:
    // 0x243fa4: 0x24c68090  addiu       $a2, $a2, -0x7F70
    ctx->pc = 0x243fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934672));
label_243fa8:
    // 0x243fa8: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x243fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_243fac:
    // 0x243fac: 0xc07b2c6  jal         func_1ECB18
label_243fb0:
    if (ctx->pc == 0x243FB0u) {
        ctx->pc = 0x243FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FACu;
        // 0x243fb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243FB4u;
        goto label_243fb4;
    }
    ctx->pc = 0x243FACu;
    SET_GPR_U32(ctx, 31, 0x243FB4u);
    ctx->pc = 0x243FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243FACu;
    // 0x243fb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x243FACu, 0x243FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243FB4u;
label_243fb4:
    // 0x243fb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x243fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243fb8:
    // 0x243fb8: 0x52200022  beql        $s1, $zero, . + 4 + (0x22 << 2)
label_243fbc:
    if (ctx->pc == 0x243FBCu) {
        ctx->pc = 0x243FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FB8u;
        // 0x243fbc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243FC0u;
        goto label_243fc0;
    }
    ctx->pc = 0x243FB8u;
    {
        const bool branch_taken_0x243fb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x243fb8) {
            ctx->pc = 0x243FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243FB8u;
            // 0x243fbc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244044u;
            goto label_244044;
        }
    }
    ctx->pc = 0x243FC0u;
label_243fc0:
    // 0x243fc0: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x243fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_243fc4:
    // 0x243fc4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x243fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243fc8:
    // 0x243fc8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x243fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_243fcc:
    // 0x243fcc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x243fccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_243fd0:
    // 0x243fd0: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x243fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_243fd4:
    // 0x243fd4: 0x1e0f809  jalr        $t7
label_243fd8:
    if (ctx->pc == 0x243FD8u) {
        ctx->pc = 0x243FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FD4u;
        // 0x243fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243FDCu;
        goto label_243fdc;
    }
    ctx->pc = 0x243FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x243FDCu);
        ctx->pc = 0x243FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FD4u;
        // 0x243fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243FD4u, 0x243FDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243FDCu;
label_243fdc:
    // 0x243fdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_243fe0:
    // 0x243fe0: 0xc08f2d2  jal         func_23CB48
label_243fe4:
    if (ctx->pc == 0x243FE4u) {
        ctx->pc = 0x243FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FE0u;
        // 0x243fe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243FE8u;
        goto label_243fe8;
    }
    ctx->pc = 0x243FE0u;
    SET_GPR_U32(ctx, 31, 0x243FE8u);
    ctx->pc = 0x243FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243FE0u;
    // 0x243fe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x243FE0u, 0x243FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243FE8u;
label_243fe8:
    // 0x243fe8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x243fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_243fec:
    // 0x243fec: 0x262d0024  addiu       $t5, $s1, 0x24
    ctx->pc = 0x243fecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_243ff0:
    // 0x243ff0: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x243ff0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243ff4:
    // 0x243ff4: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x243ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_243ff8:
    // 0x243ff8: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x243ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_243ffc:
    // 0x243ffc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x243ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_244000:
    // 0x244000: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x244000u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
label_244004:
    // 0x244004: 0x93af000c  lbu         $t7, 0xC($sp)
    ctx->pc = 0x244004u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 12)));
label_244008:
    // 0x244008: 0xa1af000c  sb          $t7, 0xC($t5)
    ctx->pc = 0x244008u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 12), (uint8_t)GPR_U32(ctx, 15));
label_24400c:
    // 0x24400c: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x24400cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244010:
    // 0x244010: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x244010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_244014:
    // 0x244014: 0xae2e0034  sw          $t6, 0x34($s1)
    ctx->pc = 0x244014u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 14));
label_244018:
    // 0x244018: 0xae2f0038  sw          $t7, 0x38($s1)
    ctx->pc = 0x244018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 15));
label_24401c:
    // 0x24401c: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x24401cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_244020:
    // 0x244020: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x244020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_244024:
    // 0x244024: 0xae2e003c  sw          $t6, 0x3C($s1)
    ctx->pc = 0x244024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 14));
label_244028:
    // 0x244028: 0xc08d4f0  jal         func_2353C0
label_24402c:
    if (ctx->pc == 0x24402Cu) {
        ctx->pc = 0x24402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244028u;
        // 0x24402c: 0xae2f0040  sw          $t7, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244030u;
        goto label_244030;
    }
    ctx->pc = 0x244028u;
    SET_GPR_U32(ctx, 31, 0x244030u);
    ctx->pc = 0x24402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244028u;
    // 0x24402c: 0xae2f0040  sw          $t7, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2353C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353C0u, 0x244028u, 0x244030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244030u;
label_244030:
    // 0x244030: 0xc08f760  jal         func_23DD80
label_244034:
    if (ctx->pc == 0x244034u) {
        ctx->pc = 0x244034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244030u;
        // 0x244034: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244038u;
        goto label_244038;
    }
    ctx->pc = 0x244030u;
    SET_GPR_U32(ctx, 31, 0x244038u);
    ctx->pc = 0x244034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244030u;
    // 0x244034: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD80u, 0x244030u, 0x244038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244038u;
label_244038:
    // 0x244038: 0xc08f056  jal         func_23C158
label_24403c:
    if (ctx->pc == 0x24403Cu) {
        ctx->pc = 0x24403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244038u;
        // 0x24403c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244040u;
        goto label_244040;
    }
    ctx->pc = 0x244038u;
    SET_GPR_U32(ctx, 31, 0x244040u);
    ctx->pc = 0x24403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244038u;
    // 0x24403c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x244038u, 0x244040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244040u;
label_244040:
    // 0x244040: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x244040u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_244044:
    // 0x244044: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x244044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_244048:
    // 0x244048: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x244048u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_24404c:
    // 0x24404c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x24404cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_244050:
    // 0x244050: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x244050u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_244054:
    // 0x244054: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x244054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_244058:
    // 0x244058: 0x3e00008  jr          $ra
label_24405c:
    if (ctx->pc == 0x24405Cu) {
        ctx->pc = 0x24405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244058u;
        // 0x24405c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244060u;
        goto label_fallthrough_0x244058;
    }
    ctx->pc = 0x244058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244058u;
        // 0x24405c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x244058:
    ctx->pc = 0x244060u;
}
