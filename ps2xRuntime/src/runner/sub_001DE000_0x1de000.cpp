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

// Function: sub_001DE000
// Address: 0x1de000 - 0x1de1c8
void sub_001DE000_0x1de000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE000_0x1de000");
#endif

    switch (ctx->pc) {
        case 0x1de000u: goto label_1de000;
        case 0x1de004u: goto label_1de004;
        case 0x1de008u: goto label_1de008;
        case 0x1de00cu: goto label_1de00c;
        case 0x1de010u: goto label_1de010;
        case 0x1de014u: goto label_1de014;
        case 0x1de018u: goto label_1de018;
        case 0x1de01cu: goto label_1de01c;
        case 0x1de020u: goto label_1de020;
        case 0x1de024u: goto label_1de024;
        case 0x1de028u: goto label_1de028;
        case 0x1de02cu: goto label_1de02c;
        case 0x1de030u: goto label_1de030;
        case 0x1de034u: goto label_1de034;
        case 0x1de038u: goto label_1de038;
        case 0x1de03cu: goto label_1de03c;
        case 0x1de040u: goto label_1de040;
        case 0x1de044u: goto label_1de044;
        case 0x1de048u: goto label_1de048;
        case 0x1de04cu: goto label_1de04c;
        case 0x1de050u: goto label_1de050;
        case 0x1de054u: goto label_1de054;
        case 0x1de058u: goto label_1de058;
        case 0x1de05cu: goto label_1de05c;
        case 0x1de060u: goto label_1de060;
        case 0x1de064u: goto label_1de064;
        case 0x1de068u: goto label_1de068;
        case 0x1de06cu: goto label_1de06c;
        case 0x1de070u: goto label_1de070;
        case 0x1de074u: goto label_1de074;
        case 0x1de078u: goto label_1de078;
        case 0x1de07cu: goto label_1de07c;
        case 0x1de080u: goto label_1de080;
        case 0x1de084u: goto label_1de084;
        case 0x1de088u: goto label_1de088;
        case 0x1de08cu: goto label_1de08c;
        case 0x1de090u: goto label_1de090;
        case 0x1de094u: goto label_1de094;
        case 0x1de098u: goto label_1de098;
        case 0x1de09cu: goto label_1de09c;
        case 0x1de0a0u: goto label_1de0a0;
        case 0x1de0a4u: goto label_1de0a4;
        case 0x1de0a8u: goto label_1de0a8;
        case 0x1de0acu: goto label_1de0ac;
        case 0x1de0b0u: goto label_1de0b0;
        case 0x1de0b4u: goto label_1de0b4;
        case 0x1de0b8u: goto label_1de0b8;
        case 0x1de0bcu: goto label_1de0bc;
        case 0x1de0c0u: goto label_1de0c0;
        case 0x1de0c4u: goto label_1de0c4;
        case 0x1de0c8u: goto label_1de0c8;
        case 0x1de0ccu: goto label_1de0cc;
        case 0x1de0d0u: goto label_1de0d0;
        case 0x1de0d4u: goto label_1de0d4;
        case 0x1de0d8u: goto label_1de0d8;
        case 0x1de0dcu: goto label_1de0dc;
        case 0x1de0e0u: goto label_1de0e0;
        case 0x1de0e4u: goto label_1de0e4;
        case 0x1de0e8u: goto label_1de0e8;
        case 0x1de0ecu: goto label_1de0ec;
        case 0x1de0f0u: goto label_1de0f0;
        case 0x1de0f4u: goto label_1de0f4;
        case 0x1de0f8u: goto label_1de0f8;
        case 0x1de0fcu: goto label_1de0fc;
        case 0x1de100u: goto label_1de100;
        case 0x1de104u: goto label_1de104;
        case 0x1de108u: goto label_1de108;
        case 0x1de10cu: goto label_1de10c;
        case 0x1de110u: goto label_1de110;
        case 0x1de114u: goto label_1de114;
        case 0x1de118u: goto label_1de118;
        case 0x1de11cu: goto label_1de11c;
        case 0x1de120u: goto label_1de120;
        case 0x1de124u: goto label_1de124;
        case 0x1de128u: goto label_1de128;
        case 0x1de12cu: goto label_1de12c;
        case 0x1de130u: goto label_1de130;
        case 0x1de134u: goto label_1de134;
        case 0x1de138u: goto label_1de138;
        case 0x1de13cu: goto label_1de13c;
        case 0x1de140u: goto label_1de140;
        case 0x1de144u: goto label_1de144;
        case 0x1de148u: goto label_1de148;
        case 0x1de14cu: goto label_1de14c;
        case 0x1de150u: goto label_1de150;
        case 0x1de154u: goto label_1de154;
        case 0x1de158u: goto label_1de158;
        case 0x1de15cu: goto label_1de15c;
        case 0x1de160u: goto label_1de160;
        case 0x1de164u: goto label_1de164;
        case 0x1de168u: goto label_1de168;
        case 0x1de16cu: goto label_1de16c;
        case 0x1de170u: goto label_1de170;
        case 0x1de174u: goto label_1de174;
        case 0x1de178u: goto label_1de178;
        case 0x1de17cu: goto label_1de17c;
        case 0x1de180u: goto label_1de180;
        case 0x1de184u: goto label_1de184;
        case 0x1de188u: goto label_1de188;
        case 0x1de18cu: goto label_1de18c;
        case 0x1de190u: goto label_1de190;
        case 0x1de194u: goto label_1de194;
        case 0x1de198u: goto label_1de198;
        case 0x1de19cu: goto label_1de19c;
        case 0x1de1a0u: goto label_1de1a0;
        case 0x1de1a4u: goto label_1de1a4;
        case 0x1de1a8u: goto label_1de1a8;
        case 0x1de1acu: goto label_1de1ac;
        case 0x1de1b0u: goto label_1de1b0;
        case 0x1de1b4u: goto label_1de1b4;
        case 0x1de1b8u: goto label_1de1b8;
        case 0x1de1bcu: goto label_1de1bc;
        case 0x1de1c0u: goto label_1de1c0;
        case 0x1de1c4u: goto label_1de1c4;
        default: break;
    }

    ctx->pc = 0x1de000u;

label_1de000:
    // 0x1de000: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1de000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1de004:
    // 0x1de004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1de004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1de008:
    // 0x1de008: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1de008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_1de00c:
    // 0x1de00c: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1de00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_1de010:
    // 0x1de010: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1de010u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de014:
    // 0x1de014: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1de014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_1de018:
    // 0x1de018: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1de018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1de01c:
    // 0x1de01c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x1de01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_1de020:
    // 0x1de020: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1de020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_1de024:
    // 0x1de024: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1de024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1de028:
    // 0x1de028: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x1de028u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_1de02c:
    // 0x1de02c: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_1de030:
    if (ctx->pc == 0x1DE030u) {
        ctx->pc = 0x1DE030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE02Cu;
        // 0x1de030: 0xae000130  sw          $zero, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE034u;
        goto label_1de034;
    }
    ctx->pc = 0x1DE02Cu;
    {
        const bool branch_taken_0x1de02c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE02Cu;
        // 0x1de030: 0xae000130  sw          $zero, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de02c) {
            ctx->pc = 0x1DE040u;
            goto label_1de040;
        }
    }
    ctx->pc = 0x1DE034u;
label_1de034:
    // 0x1de034: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x1de034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_1de038:
    // 0x1de038: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_1de03c:
    if (ctx->pc == 0x1DE03Cu) {
        ctx->pc = 0x1DE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE038u;
        // 0x1de03c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE040u;
        goto label_1de040;
    }
    ctx->pc = 0x1DE038u;
    {
        const bool branch_taken_0x1de038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de038) {
            ctx->pc = 0x1DE03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE038u;
            // 0x1de03c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE048u;
            goto label_1de048;
        }
    }
    ctx->pc = 0x1DE040u;
label_1de040:
    // 0x1de040: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1de040u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de044:
    // 0x1de044: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1de044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1de048:
    // 0x1de048: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1de04c:
    if (ctx->pc == 0x1DE04Cu) {
        ctx->pc = 0x1DE04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE048u;
        // 0x1de04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE050u;
        goto label_1de050;
    }
    ctx->pc = 0x1DE048u;
    {
        const bool branch_taken_0x1de048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE048u;
        // 0x1de04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de048) {
            ctx->pc = 0x1DE05Cu;
            goto label_1de05c;
        }
    }
    ctx->pc = 0x1DE050u;
label_1de050:
    // 0x1de050: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1de050u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_1de054:
    // 0x1de054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de058:
    // 0x1de058: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1de058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_1de05c:
    // 0x1de05c: 0xc0776f6  jal         func_1DDBD8
label_1de060:
    if (ctx->pc == 0x1DE060u) {
        ctx->pc = 0x1DE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE05Cu;
        // 0x1de060: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE064u;
        goto label_1de064;
    }
    ctx->pc = 0x1DE05Cu;
    SET_GPR_U32(ctx, 31, 0x1DE064u);
    ctx->pc = 0x1DE060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE05Cu;
    // 0x1de060: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBD8u, 0x1DE05Cu, 0x1DE064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE064u;
label_1de064:
    // 0x1de064: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1de068:
    if (ctx->pc == 0x1DE068u) {
        ctx->pc = 0x1DE068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE064u;
        // 0x1de068: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE06Cu;
        goto label_1de06c;
    }
    ctx->pc = 0x1DE064u;
    {
        const bool branch_taken_0x1de064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de064) {
            ctx->pc = 0x1DE068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE064u;
            // 0x1de068: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE080u;
            goto label_1de080;
        }
    }
    ctx->pc = 0x1DE06Cu;
label_1de06c:
    // 0x1de06c: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
label_1de070:
    if (ctx->pc == 0x1DE070u) {
        ctx->pc = 0x1DE070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE06Cu;
        // 0x1de070: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE074u;
        goto label_1de074;
    }
    ctx->pc = 0x1DE06Cu;
    {
        const bool branch_taken_0x1de06c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de06c) {
            ctx->pc = 0x1DE070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE06Cu;
            // 0x1de070: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE080u;
            goto label_1de080;
        }
    }
    ctx->pc = 0x1DE074u;
label_1de074:
    // 0x1de074: 0xc0779d0  jal         func_1DE740
label_1de078:
    if (ctx->pc == 0x1DE078u) {
        ctx->pc = 0x1DE078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE074u;
        // 0x1de078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE07Cu;
        goto label_1de07c;
    }
    ctx->pc = 0x1DE074u;
    SET_GPR_U32(ctx, 31, 0x1DE07Cu);
    ctx->pc = 0x1DE078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE074u;
    // 0x1de078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE740u, 0x1DE074u, 0x1DE07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE07Cu;
label_1de07c:
    // 0x1de07c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1de07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_1de080:
    // 0x1de080: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
label_1de084:
    if (ctx->pc == 0x1DE084u) {
        ctx->pc = 0x1DE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE080u;
        // 0x1de084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE088u;
        goto label_1de088;
    }
    ctx->pc = 0x1DE080u;
    {
        const bool branch_taken_0x1de080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE080u;
        // 0x1de084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de080) {
            ctx->pc = 0x1DE1A4u;
            goto label_1de1a4;
        }
    }
    ctx->pc = 0x1DE088u;
label_1de088:
    // 0x1de088: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1de088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de08c:
    // 0x1de08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de090:
    // 0x1de090: 0xc07922a  jal         func_1E48A8
label_1de094:
    if (ctx->pc == 0x1DE094u) {
        ctx->pc = 0x1DE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE090u;
        // 0x1de094: 0xae120130  sw          $s2, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE098u;
        goto label_1de098;
    }
    ctx->pc = 0x1DE090u;
    SET_GPR_U32(ctx, 31, 0x1DE098u);
    ctx->pc = 0x1DE094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE090u;
    // 0x1de094: 0xae120130  sw          $s2, 0x130($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A8u, 0x1DE090u, 0x1DE098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE098u;
label_1de098:
    // 0x1de098: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_1de09c:
    if (ctx->pc == 0x1DE09Cu) {
        ctx->pc = 0x1DE09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE098u;
        // 0x1de09c: 0x8e0200e8  lw          $v0, 0xE8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0A0u;
        goto label_1de0a0;
    }
    ctx->pc = 0x1DE098u;
    {
        const bool branch_taken_0x1de098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de098) {
            ctx->pc = 0x1DE09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE098u;
            // 0x1de09c: 0x8e0200e8  lw          $v0, 0xE8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE0B4u;
            goto label_1de0b4;
        }
    }
    ctx->pc = 0x1DE0A0u;
label_1de0a0:
    // 0x1de0a0: 0xc077ca4  jal         func_1DF290
label_1de0a4:
    if (ctx->pc == 0x1DE0A4u) {
        ctx->pc = 0x1DE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0A0u;
        // 0x1de0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0A8u;
        goto label_1de0a8;
    }
    ctx->pc = 0x1DE0A0u;
    SET_GPR_U32(ctx, 31, 0x1DE0A8u);
    ctx->pc = 0x1DE0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0A0u;
    // 0x1de0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF290u, 0x1DE0A0u, 0x1DE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0A8u;
label_1de0a8:
    // 0x1de0a8: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x1de0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_1de0ac:
    // 0x1de0ac: 0x1000003d  b           . + 4 + (0x3D << 2)
label_1de0b0:
    if (ctx->pc == 0x1DE0B0u) {
        ctx->pc = 0x1DE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0ACu;
        // 0x1de0b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0B4u;
        goto label_1de0b4;
    }
    ctx->pc = 0x1DE0ACu;
    {
        const bool branch_taken_0x1de0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0ACu;
        // 0x1de0b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de0ac) {
            ctx->pc = 0x1DE1A4u;
            goto label_1de1a4;
        }
    }
    ctx->pc = 0x1DE0B4u;
label_1de0b4:
    // 0x1de0b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1de0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1de0b8:
    // 0x1de0b8: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x1de0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_1de0bc:
    // 0x1de0bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1de0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1de0c0:
    // 0x1de0c0: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x1de0c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_1de0c4:
    // 0x1de0c4: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
label_1de0c8:
    if (ctx->pc == 0x1DE0C8u) {
        ctx->pc = 0x1DE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0C4u;
        // 0x1de0c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0CCu;
        goto label_1de0cc;
    }
    ctx->pc = 0x1DE0C4u;
    {
        const bool branch_taken_0x1de0c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0C4u;
        // 0x1de0c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de0c4) {
            ctx->pc = 0x1DE1A4u;
            goto label_1de1a4;
        }
    }
    ctx->pc = 0x1DE0CCu;
label_1de0cc:
    // 0x1de0cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de0d0:
    // 0x1de0d0: 0xc0776f6  jal         func_1DDBD8
label_1de0d4:
    if (ctx->pc == 0x1DE0D4u) {
        ctx->pc = 0x1DE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0D0u;
        // 0x1de0d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0D8u;
        goto label_1de0d8;
    }
    ctx->pc = 0x1DE0D0u;
    SET_GPR_U32(ctx, 31, 0x1DE0D8u);
    ctx->pc = 0x1DE0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0D0u;
    // 0x1de0d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBD8u, 0x1DE0D0u, 0x1DE0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0D8u;
label_1de0d8:
    // 0x1de0d8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1de0d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de0dc:
    // 0x1de0dc: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x1de0dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_1de0e0:
    // 0x1de0e0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1de0e4:
    if (ctx->pc == 0x1DE0E4u) {
        ctx->pc = 0x1DE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0E0u;
        // 0x1de0e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0E8u;
        goto label_1de0e8;
    }
    ctx->pc = 0x1DE0E0u;
    {
        const bool branch_taken_0x1de0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0E0u;
        // 0x1de0e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de0e0) {
            ctx->pc = 0x1DE0FCu;
            goto label_1de0fc;
        }
    }
    ctx->pc = 0x1DE0E8u;
label_1de0e8:
    // 0x1de0e8: 0x52600005  beql        $s3, $zero, . + 4 + (0x5 << 2)
label_1de0ec:
    if (ctx->pc == 0x1DE0ECu) {
        ctx->pc = 0x1DE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0E8u;
        // 0x1de0ec: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0F0u;
        goto label_1de0f0;
    }
    ctx->pc = 0x1DE0E8u;
    {
        const bool branch_taken_0x1de0e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de0e8) {
            ctx->pc = 0x1DE0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE0E8u;
            // 0x1de0ec: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE100u;
            goto label_1de100;
        }
    }
    ctx->pc = 0x1DE0F0u;
label_1de0f0:
    // 0x1de0f0: 0xc0779d0  jal         func_1DE740
label_1de0f4:
    if (ctx->pc == 0x1DE0F4u) {
        ctx->pc = 0x1DE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0F0u;
        // 0x1de0f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE0F8u;
        goto label_1de0f8;
    }
    ctx->pc = 0x1DE0F0u;
    SET_GPR_U32(ctx, 31, 0x1DE0F8u);
    ctx->pc = 0x1DE0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0F0u;
    // 0x1de0f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE740u, 0x1DE0F0u, 0x1DE0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0F8u;
label_1de0f8:
    // 0x1de0f8: 0x242a00b  movn        $s4, $s2, $v0
    ctx->pc = 0x1de0f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
label_1de0fc:
    // 0x1de0fc: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1de0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_1de100:
    // 0x1de100: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_1de104:
    if (ctx->pc == 0x1DE104u) {
        ctx->pc = 0x1DE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE100u;
        // 0x1de104: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE108u;
        goto label_1de108;
    }
    ctx->pc = 0x1DE100u;
    {
        const bool branch_taken_0x1de100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE100u;
        // 0x1de104: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de100) {
            ctx->pc = 0x1DE1A4u;
            goto label_1de1a4;
        }
    }
    ctx->pc = 0x1DE108u;
label_1de108:
    // 0x1de108: 0x8e050128  lw          $a1, 0x128($s0)
    ctx->pc = 0x1de108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_1de10c:
    // 0x1de10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de110:
    // 0x1de110: 0xc077cd4  jal         func_1DF350
label_1de114:
    if (ctx->pc == 0x1DE114u) {
        ctx->pc = 0x1DE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE110u;
        // 0x1de114: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE118u;
        goto label_1de118;
    }
    ctx->pc = 0x1DE110u;
    SET_GPR_U32(ctx, 31, 0x1DE118u);
    ctx->pc = 0x1DE114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE110u;
    // 0x1de114: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF350u, 0x1DE110u, 0x1DE118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE118u;
label_1de118:
    // 0x1de118: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x1de118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_1de11c:
    // 0x1de11c: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x1de11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_1de120:
    // 0x1de120: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x1de120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
label_1de124:
    // 0x1de124: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1de124u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1de128:
    // 0x1de128: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1de128u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_1de12c:
    // 0x1de12c: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x1de12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_1de130:
    // 0x1de130: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1de130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1de134:
    // 0x1de134: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1de134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1de138:
    // 0x1de138: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1de138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1de13c:
    // 0x1de13c: 0xae030128  sw          $v1, 0x128($s0)
    ctx->pc = 0x1de13cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
label_1de140:
    // 0x1de140: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
label_1de144:
    if (ctx->pc == 0x1DE144u) {
        ctx->pc = 0x1DE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE140u;
        // 0x1de144: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE148u;
        goto label_1de148;
    }
    ctx->pc = 0x1DE140u;
    {
        const bool branch_taken_0x1de140 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE140u;
        // 0x1de144: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de140) {
            ctx->pc = 0x1DE1A0u;
            goto label_1de1a0;
        }
    }
    ctx->pc = 0x1DE148u;
label_1de148:
    // 0x1de148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de14c:
    // 0x1de14c: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_1de150:
    if (ctx->pc == 0x1DE150u) {
        ctx->pc = 0x1DE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE14Cu;
        // 0x1de150: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE154u;
        goto label_1de154;
    }
    ctx->pc = 0x1DE14Cu;
    {
        const bool branch_taken_0x1de14c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE14Cu;
        // 0x1de150: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de14c) {
            ctx->pc = 0x1DE1A0u;
            goto label_1de1a0;
        }
    }
    ctx->pc = 0x1DE154u;
label_1de154:
    // 0x1de154: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x1de154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_1de158:
    // 0x1de158: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_1de15c:
    if (ctx->pc == 0x1DE15Cu) {
        ctx->pc = 0x1DE15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE158u;
        // 0x1de15c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE160u;
        goto label_1de160;
    }
    ctx->pc = 0x1DE158u;
    {
        const bool branch_taken_0x1de158 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE158u;
        // 0x1de15c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de158) {
            ctx->pc = 0x1DE1A4u;
            goto label_1de1a4;
        }
    }
    ctx->pc = 0x1DE160u;
label_1de160:
    // 0x1de160: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x1de160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_1de164:
    // 0x1de164: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_1de168:
    if (ctx->pc == 0x1DE168u) {
        ctx->pc = 0x1DE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE164u;
        // 0x1de168: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE16Cu;
        goto label_1de16c;
    }
    ctx->pc = 0x1DE164u;
    {
        const bool branch_taken_0x1de164 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE164u;
        // 0x1de168: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de164) {
            ctx->pc = 0x1DE1A8u;
            goto label_1de1a8;
        }
    }
    ctx->pc = 0x1DE16Cu;
label_1de16c:
    // 0x1de16c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x1de16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_1de170:
    // 0x1de170: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x1de170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1de174:
    // 0x1de174: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x1de174u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1de178:
    // 0x1de178: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1de178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1de17c:
    // 0x1de17c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1de17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1de180:
    // 0x1de180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1de180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1de184:
    // 0x1de184: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1de184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1de188:
    // 0x1de188: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x1de188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_1de18c:
    // 0x1de18c: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x1de18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_1de190:
    // 0x1de190: 0xe0f809  jalr        $a3
label_1de194:
    if (ctx->pc == 0x1DE194u) {
        ctx->pc = 0x1DE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE190u;
        // 0x1de194: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE198u;
        goto label_1de198;
    }
    ctx->pc = 0x1DE190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x1DE198u);
        ctx->pc = 0x1DE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE190u;
        // 0x1de194: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE190u, 0x1DE198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DE198u;
label_1de198:
    // 0x1de198: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x1de198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1de19c:
    // 0x1de19c: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x1de19cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de1a0:
    // 0x1de1a0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1de1a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1de1a4:
    // 0x1de1a4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1de1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1de1a8:
    // 0x1de1a8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x1de1a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1de1ac:
    // 0x1de1ac: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1de1acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1de1b0:
    // 0x1de1b0: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1de1b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1de1b4:
    // 0x1de1b4: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1de1b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1de1b8:
    // 0x1de1b8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1de1b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1de1bc:
    // 0x1de1bc: 0x3e00008  jr          $ra
label_1de1c0:
    if (ctx->pc == 0x1DE1C0u) {
        ctx->pc = 0x1DE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE1BCu;
        // 0x1de1c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE1C4u;
        goto label_1de1c4;
    }
    ctx->pc = 0x1DE1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE1BCu;
        // 0x1de1c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE1C4u;
label_1de1c4:
    // 0x1de1c4: 0x0  nop
    ctx->pc = 0x1de1c4u;
    // NOP
    ctx->pc = 0x1de1c8u;
}
