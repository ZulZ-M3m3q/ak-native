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

// Function: sub_001BA148
// Address: 0x1ba148 - 0x1ba1a8
void sub_001BA148_0x1ba148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA148_0x1ba148");
#endif

    switch (ctx->pc) {
        case 0x1ba148u: goto label_1ba148;
        case 0x1ba14cu: goto label_1ba14c;
        case 0x1ba150u: goto label_1ba150;
        case 0x1ba154u: goto label_1ba154;
        case 0x1ba158u: goto label_1ba158;
        case 0x1ba15cu: goto label_1ba15c;
        case 0x1ba160u: goto label_1ba160;
        case 0x1ba164u: goto label_1ba164;
        case 0x1ba168u: goto label_1ba168;
        case 0x1ba16cu: goto label_1ba16c;
        case 0x1ba170u: goto label_1ba170;
        case 0x1ba174u: goto label_1ba174;
        case 0x1ba178u: goto label_1ba178;
        case 0x1ba17cu: goto label_1ba17c;
        case 0x1ba180u: goto label_1ba180;
        case 0x1ba184u: goto label_1ba184;
        case 0x1ba188u: goto label_1ba188;
        case 0x1ba18cu: goto label_1ba18c;
        case 0x1ba190u: goto label_1ba190;
        case 0x1ba194u: goto label_1ba194;
        case 0x1ba198u: goto label_1ba198;
        case 0x1ba19cu: goto label_1ba19c;
        case 0x1ba1a0u: goto label_1ba1a0;
        case 0x1ba1a4u: goto label_1ba1a4;
        default: break;
    }

    ctx->pc = 0x1ba148u;

label_1ba148:
    // 0x1ba148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ba14c:
    // 0x1ba14c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba150:
    // 0x1ba150: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ba150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1ba154:
    // 0x1ba154: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1ba154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1ba158:
    // 0x1ba158: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1ba158u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
label_1ba15c:
    // 0x1ba15c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_1ba160:
    if (ctx->pc == 0x1BA160u) {
        ctx->pc = 0x1BA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA15Cu;
        // 0x1ba160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA164u;
        goto label_1ba164;
    }
    ctx->pc = 0x1BA15Cu;
    {
        const bool branch_taken_0x1ba15c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA15Cu;
        // 0x1ba160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba15c) {
            ctx->pc = 0x1BA198u;
            goto label_1ba198;
        }
    }
    ctx->pc = 0x1BA164u;
label_1ba164:
    // 0x1ba164: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1ba164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ba168:
    // 0x1ba168: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1ba168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1ba16c:
    // 0x1ba16c: 0x40f809  jalr        $v0
label_1ba170:
    if (ctx->pc == 0x1BA170u) {
        ctx->pc = 0x1BA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA16Cu;
        // 0x1ba170: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA174u;
        goto label_1ba174;
    }
    ctx->pc = 0x1BA16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BA174u);
        ctx->pc = 0x1BA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA16Cu;
        // 0x1ba170: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA16Cu, 0x1BA174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA174u;
label_1ba174:
    // 0x1ba174: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
label_1ba178:
    if (ctx->pc == 0x1BA178u) {
        ctx->pc = 0x1BA178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA174u;
        // 0x1ba178: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA17Cu;
        goto label_1ba17c;
    }
    ctx->pc = 0x1BA174u;
    {
        const bool branch_taken_0x1ba174 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BA178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA174u;
        // 0x1ba178: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba174) {
            ctx->pc = 0x1BA198u;
            goto label_1ba198;
        }
    }
    ctx->pc = 0x1BA17Cu;
label_1ba17c:
    // 0x1ba17c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ba17cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1ba180:
    // 0x1ba180: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1ba180u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba184:
    // 0x1ba184: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1ba188:
    if (ctx->pc == 0x1BA188u) {
        ctx->pc = 0x1BA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA184u;
        // 0x1ba188: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA18Cu;
        goto label_1ba18c;
    }
    ctx->pc = 0x1BA184u;
    {
        const bool branch_taken_0x1ba184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA184u;
        // 0x1ba188: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba184) {
            ctx->pc = 0x1BA198u;
            goto label_1ba198;
        }
    }
    ctx->pc = 0x1BA18Cu;
label_1ba18c:
    // 0x1ba18c: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1ba18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1ba190:
    // 0x1ba190: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1ba190u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1ba194:
    // 0x1ba194: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1ba194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_1ba198:
    // 0x1ba198: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba198u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba19c:
    // 0x1ba19c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba1a0:
    // 0x1ba1a0: 0x3e00008  jr          $ra
label_1ba1a4:
    if (ctx->pc == 0x1BA1A4u) {
        ctx->pc = 0x1BA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1A0u;
        // 0x1ba1a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA1A8u;
        goto label_fallthrough_0x1ba1a0;
    }
    ctx->pc = 0x1BA1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA1A0u;
        // 0x1ba1a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ba1a0:
    ctx->pc = 0x1BA1A8u;
}
