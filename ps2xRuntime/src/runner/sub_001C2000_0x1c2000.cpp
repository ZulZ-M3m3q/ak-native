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

// Function: sub_001C2000
// Address: 0x1c2000 - 0x1c2090
void sub_001C2000_0x1c2000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2000_0x1c2000");
#endif

    switch (ctx->pc) {
        case 0x1c2024u: goto label_1c2024;
        case 0x1c207cu: goto label_1c207c;
        default: break;
    }

    ctx->pc = 0x1c2000u;

    // 0x1c2000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c2004: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c2004u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1c2008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c2008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c200c: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x1c200cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1c2010: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c2010u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1c2014: 0x15ee0019  bne         $t7, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C2014u;
    {
        const bool branch_taken_0x1c2014 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2014u;
        // 0x1c2018: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2014) {
            ctx->pc = 0x1C207Cu;
            goto label_1c207c;
        }
    }
    ctx->pc = 0x1C201Cu;
    // 0x1c201c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c201cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1c2020: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c2020u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c2024:
    // 0x1c2024: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c2024u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1c2028: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c2028u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c202c: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x1c202cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x1c2030: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1c2030u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1c2034: 0x9cce0000  lwu         $t6, 0x0($a2)
    ctx->pc = 0x1c2034u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c2038: 0x3c0f6c01  lui         $t7, 0x6C01
    ctx->pc = 0x1c2038u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27649 << 16));
    // 0x1c203c: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c203cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1c2040: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c2040u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1c2044: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c2044u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1c2048: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1c2048u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1c204c: 0x7cad0000  sq          $t5, 0x0($a1)
    ctx->pc = 0x1c204cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 13));
    // 0x1c2050: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1c2050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c2054: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c2054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c2058: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1c2058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1c205c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c205cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2060: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c2060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c2064: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c2064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c2068: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x1c2068u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
    // 0x1c206c: 0x248400f0  addiu       $a0, $a0, 0xF0
    ctx->pc = 0x1c206cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x1c2070: 0x9187001d  lbu         $a3, 0x1D($t4)
    ctx->pc = 0x1c2070u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 29)));
    // 0x1c2074: 0x806e716  j           func_1B9C58
    ctx->pc = 0x1C2074u;
    ctx->pc = 0x1C2078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2074u;
    // 0x1c2078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C58u, 0x1C2074u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C207Cu;
label_1c207c:
    // 0x1c207c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c207cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1c2080: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c2080u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c2084: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C2084u;
    {
        const bool branch_taken_0x1c2084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2084u;
        // 0x1c2088: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2084) {
            ctx->pc = 0x1C2024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2024;
        }
    }
    ctx->pc = 0x1C208Cu;
    // 0x1c208c: 0x0  nop
    ctx->pc = 0x1c208cu;
    // NOP
    ctx->pc = 0x1c2090u;
}
