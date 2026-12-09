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

// Function: sub_0010000C
// Address: 0x10000c - 0x1000a0
void sub_0010000C_0x10000c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010000C_0x10000c");
#endif

    switch (ctx->pc) {
        case 0x10000cu: goto label_10000c;
        case 0x100010u: goto label_100010;
        case 0x100014u: goto label_100014;
        case 0x100018u: goto label_100018;
        case 0x10001cu: goto label_10001c;
        case 0x100020u: goto label_100020;
        case 0x100024u: goto label_100024;
        case 0x100028u: goto label_100028;
        case 0x10002cu: goto label_10002c;
        case 0x100030u: goto label_100030;
        case 0x100034u: goto label_100034;
        case 0x100038u: goto label_100038;
        case 0x10003cu: goto label_10003c;
        case 0x100040u: goto label_100040;
        case 0x100044u: goto label_100044;
        case 0x100048u: goto label_100048;
        case 0x10004cu: goto label_10004c;
        case 0x100050u: goto label_100050;
        case 0x100054u: goto label_100054;
        case 0x100058u: goto label_100058;
        case 0x10005cu: goto label_10005c;
        case 0x100060u: goto label_100060;
        case 0x100064u: goto label_100064;
        case 0x100068u: goto label_100068;
        case 0x10006cu: goto label_10006c;
        case 0x100070u: goto label_100070;
        case 0x100074u: goto label_100074;
        case 0x100078u: goto label_100078;
        case 0x10007cu: goto label_10007c;
        case 0x100080u: goto label_100080;
        case 0x100084u: goto label_100084;
        case 0x100088u: goto label_100088;
        case 0x10008cu: goto label_10008c;
        case 0x100090u: goto label_100090;
        case 0x100094u: goto label_100094;
        case 0x100098u: goto label_100098;
        case 0x10009cu: goto label_10009c;
        default: break;
    }

    ctx->pc = 0x10000cu;

label_10000c:
    // 0x10000c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10000cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_100010:
    // 0x100010: 0x91eec100  lbu         $t6, -0x3F00($t7)
    ctx->pc = 0x100010u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294951168)));
label_100014:
    // 0x100014: 0x15c00018  bnez        $t6, . + 4 + (0x18 << 2)
label_100018:
    if (ctx->pc == 0x100018u) {
        ctx->pc = 0x100018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100014u;
        // 0x100018: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10001Cu;
        goto label_10001c;
    }
    ctx->pc = 0x100014u;
    {
        const bool branch_taken_0x100014 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x100018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100014u;
        // 0x100018: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100014) {
            ctx->pc = 0x100078u;
            goto label_100078;
        }
    }
    ctx->pc = 0x10001Cu;
label_10001c:
    // 0x10001c: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x10001cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
label_100020:
    // 0x100020: 0x8e0f7984  lw          $t7, 0x7984($s0)
    ctx->pc = 0x100020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 31108)));
label_100024:
    // 0x100024: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x100024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_100028:
    // 0x100028: 0x51c00009  beql        $t6, $zero, . + 4 + (0x9 << 2)
label_10002c:
    if (ctx->pc == 0x10002Cu) {
        ctx->pc = 0x10002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100028u;
        // 0x10002c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100030u;
        goto label_100030;
    }
    ctx->pc = 0x100028u;
    {
        const bool branch_taken_0x100028 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x100028) {
            ctx->pc = 0x10002Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100028u;
            // 0x10002c: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100050u;
            goto label_100050;
        }
    }
    ctx->pc = 0x100030u;
label_100030:
    // 0x100030: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x100030u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_100034:
    // 0x100034: 0x1c0f809  jalr        $t6
label_100038:
    if (ctx->pc == 0x100038u) {
        ctx->pc = 0x100038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100034u;
        // 0x100038: 0xae0f7984  sw          $t7, 0x7984($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 31108), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10003Cu;
        goto label_10003c;
    }
    ctx->pc = 0x100034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x10003Cu);
        ctx->pc = 0x100038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100034u;
        // 0x100038: 0xae0f7984  sw          $t7, 0x7984($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 31108), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100034u, 0x10003Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10003Cu;
label_10003c:
    // 0x10003c: 0x8e0f7984  lw          $t7, 0x7984($s0)
    ctx->pc = 0x10003cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 31108)));
label_100040:
    // 0x100040: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x100040u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_100044:
    // 0x100044: 0x15c0fffb  bnez        $t6, . + 4 + (-0x5 << 2)
label_100048:
    if (ctx->pc == 0x100048u) {
        ctx->pc = 0x100048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100044u;
        // 0x100048: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10004Cu;
        goto label_10004c;
    }
    ctx->pc = 0x100044u;
    {
        const bool branch_taken_0x100044 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x100048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100044u;
        // 0x100048: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100044) {
            ctx->pc = 0x100034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100034;
        }
    }
    ctx->pc = 0x10004Cu;
label_10004c:
    // 0x10004c: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x10004cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_100050:
    // 0x100050: 0x25efad40  addiu       $t7, $t7, -0x52C0
    ctx->pc = 0x100050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946112));
label_100054:
    // 0x100054: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_100058:
    if (ctx->pc == 0x100058u) {
        ctx->pc = 0x100058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100054u;
        // 0x100058: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10005Cu;
        goto label_10005c;
    }
    ctx->pc = 0x100054u;
    {
        const bool branch_taken_0x100054 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100054u;
        // 0x100058: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100054) {
            ctx->pc = 0x10006Cu;
            goto label_10006c;
        }
    }
    ctx->pc = 0x10005Cu;
label_10005c:
    // 0x10005c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10005cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_100060:
    // 0x100060: 0xc07eb50  jal         func_1FAD40
label_100064:
    if (ctx->pc == 0x100064u) {
        ctx->pc = 0x100064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100060u;
        // 0x100064: 0x2484a9e0  addiu       $a0, $a0, -0x5620 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100068u;
        goto label_100068;
    }
    ctx->pc = 0x100060u;
    SET_GPR_U32(ctx, 31, 0x100068u);
    ctx->pc = 0x100064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100060u;
    // 0x100064: 0x2484a9e0  addiu       $a0, $a0, -0x5620 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD40u, 0x100060u, 0x100068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100068u;
label_100068:
    // 0x100068: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x100068u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10006c:
    // 0x10006c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10006cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_100070:
    // 0x100070: 0xa1eec100  sb          $t6, -0x3F00($t7)
    ctx->pc = 0x100070u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294951168), (uint8_t)GPR_U32(ctx, 14));
label_100074:
    // 0x100074: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100074u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_100078:
    // 0x100078: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x100078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_10007c:
    // 0x10007c: 0x3e00008  jr          $ra
label_100080:
    if (ctx->pc == 0x100080u) {
        ctx->pc = 0x100080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10007Cu;
        // 0x100080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x100084u;
        goto label_100084;
    }
    ctx->pc = 0x10007Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10007Cu;
        // 0x100080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10007Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100084u;
label_100084:
    // 0x100084: 0x0  nop
    ctx->pc = 0x100084u;
    // NOP
label_100088:
    // 0x100088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_10008c:
    // 0x10008c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10008cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_100090:
    // 0x100090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x100090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_100094:
    // 0x100094: 0x3e00008  jr          $ra
label_100098:
    if (ctx->pc == 0x100098u) {
        ctx->pc = 0x100098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100094u;
        // 0x100098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10009Cu;
        goto label_10009c;
    }
    ctx->pc = 0x100094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100094u;
        // 0x100098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10009Cu;
label_10009c:
    // 0x10009c: 0x0  nop
    ctx->pc = 0x10009cu;
    // NOP
    ctx->pc = 0x1000a0u;
}
