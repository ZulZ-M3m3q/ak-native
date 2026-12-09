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

// Function: sub_001BA0E8
// Address: 0x1ba0e8 - 0x1ba148
void sub_001BA0E8_0x1ba0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA0E8_0x1ba0e8");
#endif

    switch (ctx->pc) {
        case 0x1ba0e8u: goto label_1ba0e8;
        case 0x1ba0ecu: goto label_1ba0ec;
        case 0x1ba0f0u: goto label_1ba0f0;
        case 0x1ba0f4u: goto label_1ba0f4;
        case 0x1ba0f8u: goto label_1ba0f8;
        case 0x1ba0fcu: goto label_1ba0fc;
        case 0x1ba100u: goto label_1ba100;
        case 0x1ba104u: goto label_1ba104;
        case 0x1ba108u: goto label_1ba108;
        case 0x1ba10cu: goto label_1ba10c;
        case 0x1ba110u: goto label_1ba110;
        case 0x1ba114u: goto label_1ba114;
        case 0x1ba118u: goto label_1ba118;
        case 0x1ba11cu: goto label_1ba11c;
        case 0x1ba120u: goto label_1ba120;
        case 0x1ba124u: goto label_1ba124;
        case 0x1ba128u: goto label_1ba128;
        case 0x1ba12cu: goto label_1ba12c;
        case 0x1ba130u: goto label_1ba130;
        case 0x1ba134u: goto label_1ba134;
        case 0x1ba138u: goto label_1ba138;
        case 0x1ba13cu: goto label_1ba13c;
        case 0x1ba140u: goto label_1ba140;
        case 0x1ba144u: goto label_1ba144;
        default: break;
    }

    ctx->pc = 0x1ba0e8u;

label_1ba0e8:
    // 0x1ba0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ba0ec:
    // 0x1ba0ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba0f0:
    // 0x1ba0f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ba0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1ba0f4:
    // 0x1ba0f4: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1ba0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1ba0f8:
    // 0x1ba0f8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ba0f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1ba0fc:
    // 0x1ba0fc: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
label_1ba100:
    if (ctx->pc == 0x1BA100u) {
        ctx->pc = 0x1BA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0FCu;
        // 0x1ba100: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA104u;
        goto label_1ba104;
    }
    ctx->pc = 0x1BA0FCu;
    {
        const bool branch_taken_0x1ba0fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0FCu;
        // 0x1ba100: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba0fc) {
            ctx->pc = 0x1BA134u;
            goto label_1ba134;
        }
    }
    ctx->pc = 0x1BA104u;
label_1ba104:
    // 0x1ba104: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1ba104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ba108:
    // 0x1ba108: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1ba108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ba10c:
    // 0x1ba10c: 0x40f809  jalr        $v0
label_1ba110:
    if (ctx->pc == 0x1BA110u) {
        ctx->pc = 0x1BA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA10Cu;
        // 0x1ba110: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA114u;
        goto label_1ba114;
    }
    ctx->pc = 0x1BA10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA114u);
        ctx->pc = 0x1BA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA10Cu;
        // 0x1ba110: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA10Cu, 0x1BA114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA114u;
label_1ba114:
    // 0x1ba114: 0x4420008  bltzl       $v0, . + 4 + (0x8 << 2)
label_1ba118:
    if (ctx->pc == 0x1BA118u) {
        ctx->pc = 0x1BA118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA114u;
        // 0x1ba118: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA11Cu;
        goto label_1ba11c;
    }
    ctx->pc = 0x1BA114u;
    {
        const bool branch_taken_0x1ba114 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ba114) {
            ctx->pc = 0x1BA118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA114u;
            // 0x1ba118: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA138u;
            goto label_1ba138;
        }
    }
    ctx->pc = 0x1BA11Cu;
label_1ba11c:
    // 0x1ba11c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1ba11cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba120:
    // 0x1ba120: 0x35ee0003  ori         $t6, $t7, 0x3
    ctx->pc = 0x1ba120u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
label_1ba124:
    // 0x1ba124: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1ba124u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_1ba128:
    // 0x1ba128: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_1ba12c:
    if (ctx->pc == 0x1BA12Cu) {
        ctx->pc = 0x1BA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA128u;
        // 0x1ba12c: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA130u;
        goto label_1ba130;
    }
    ctx->pc = 0x1BA128u;
    {
        const bool branch_taken_0x1ba128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA128u;
        // 0x1ba12c: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba128) {
            ctx->pc = 0x1BA134u;
            goto label_1ba134;
        }
    }
    ctx->pc = 0x1BA130u;
label_1ba130:
    // 0x1ba130: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1ba130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_1ba134:
    // 0x1ba134: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba138:
    // 0x1ba138: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba13c:
    // 0x1ba13c: 0x3e00008  jr          $ra
label_1ba140:
    if (ctx->pc == 0x1BA140u) {
        ctx->pc = 0x1BA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA13Cu;
        // 0x1ba140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA144u;
        goto label_1ba144;
    }
    ctx->pc = 0x1BA13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA13Cu;
        // 0x1ba140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA144u;
label_1ba144:
    // 0x1ba144: 0x0  nop
    ctx->pc = 0x1ba144u;
    // NOP
    ctx->pc = 0x1ba148u;
}
