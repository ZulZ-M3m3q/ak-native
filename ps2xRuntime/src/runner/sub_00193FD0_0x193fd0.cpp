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

// Function: sub_00193FD0
// Address: 0x193fd0 - 0x1940c0
void sub_00193FD0_0x193fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193FD0_0x193fd0");
#endif

    switch (ctx->pc) {
        case 0x194018u: goto label_194018;
        case 0x194090u: goto label_194090;
        default: break;
    }

    ctx->pc = 0x193fd0u;

    // 0x193fd0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x193fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x193fd4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193fd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x193fd8: 0x25ef8af8  addiu       $t7, $t7, -0x7508
    ctx->pc = 0x193fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937336));
    // 0x193fdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193fe0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x193fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x193fe4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x193fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x193fe8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x193fec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x193fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ff0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x193ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193ff4: 0xa48e0008  sh          $t6, 0x8($a0)
    ctx->pc = 0x193ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x193ff8: 0xa48f000e  sh          $t7, 0xE($a0)
    ctx->pc = 0x193ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 15));
    // 0x193ffc: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x193ffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x194000: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194004: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x194004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x194008: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19400c: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x19400cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x194010: 0xc06db4e  jal         func_1B6D38
    ctx->pc = 0x194010u;
    SET_GPR_U32(ctx, 31, 0x194018u);
    ctx->pc = 0x194014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194010u;
    // 0x194014: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x194010u, 0x194018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194018u;
label_194018:
    // 0x194018: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x194018u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x19401c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19401cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194020: 0x25ef90c8  addiu       $t7, $t7, -0x6F38
    ctx->pc = 0x194020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938824));
    // 0x194024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194028: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x194028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x19402c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19402cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194030: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x194030u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x194034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194038: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194038u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19403c: 0x806dace  j           func_1B6B38
    ctx->pc = 0x19403Cu;
    ctx->pc = 0x194040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19403Cu;
    // 0x194040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x194044u;
    // 0x194044: 0x0  nop
    ctx->pc = 0x194044u;
    // NOP
    // 0x194048: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x194048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x19404c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19404cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194050: 0x25ef8af8  addiu       $t7, $t7, -0x7508
    ctx->pc = 0x194050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937336));
    // 0x194054: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x194054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x194058: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x194058u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x19405c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x19405cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x194060: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x194064: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x194064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194068: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x194068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19406c: 0xa48e0008  sh          $t6, 0x8($a0)
    ctx->pc = 0x19406cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x194070: 0xa48f000e  sh          $t7, 0xE($a0)
    ctx->pc = 0x194070u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 15));
    // 0x194074: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x194074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x194078: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19407c: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x19407cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x194080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194084: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x194084u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x194088: 0xc06db4e  jal         func_1B6D38
    ctx->pc = 0x194088u;
    SET_GPR_U32(ctx, 31, 0x194090u);
    ctx->pc = 0x19408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194088u;
    // 0x19408c: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x194088u, 0x194090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194090u;
label_194090:
    // 0x194090: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x194090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x194094: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194098: 0x25ef90c8  addiu       $t7, $t7, -0x6F38
    ctx->pc = 0x194098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938824));
    // 0x19409c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19409cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940a0: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1940a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x1940a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1940a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1940a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1940ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1940acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1940b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1940b4: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1940B4u;
    ctx->pc = 0x1940B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1940B4u;
    // 0x1940b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1940BCu;
    // 0x1940bc: 0x0  nop
    ctx->pc = 0x1940bcu;
    // NOP
    ctx->pc = 0x1940c0u;
}
