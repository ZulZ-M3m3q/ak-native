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

// Function: sub_0013B100
// Address: 0x13b100 - 0x13b180
void sub_0013B100_0x13b100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B100_0x13b100");
#endif

    switch (ctx->pc) {
        case 0x13b100u: goto label_13b100;
        case 0x13b104u: goto label_13b104;
        case 0x13b108u: goto label_13b108;
        case 0x13b10cu: goto label_13b10c;
        case 0x13b110u: goto label_13b110;
        case 0x13b114u: goto label_13b114;
        case 0x13b118u: goto label_13b118;
        case 0x13b11cu: goto label_13b11c;
        case 0x13b120u: goto label_13b120;
        case 0x13b124u: goto label_13b124;
        case 0x13b128u: goto label_13b128;
        case 0x13b12cu: goto label_13b12c;
        case 0x13b130u: goto label_13b130;
        case 0x13b134u: goto label_13b134;
        case 0x13b138u: goto label_13b138;
        case 0x13b13cu: goto label_13b13c;
        case 0x13b140u: goto label_13b140;
        case 0x13b144u: goto label_13b144;
        case 0x13b148u: goto label_13b148;
        case 0x13b14cu: goto label_13b14c;
        case 0x13b150u: goto label_13b150;
        case 0x13b154u: goto label_13b154;
        case 0x13b158u: goto label_13b158;
        case 0x13b15cu: goto label_13b15c;
        case 0x13b160u: goto label_13b160;
        case 0x13b164u: goto label_13b164;
        case 0x13b168u: goto label_13b168;
        case 0x13b16cu: goto label_13b16c;
        case 0x13b170u: goto label_13b170;
        case 0x13b174u: goto label_13b174;
        case 0x13b178u: goto label_13b178;
        case 0x13b17cu: goto label_13b17c;
        default: break;
    }

    ctx->pc = 0x13b100u;

label_13b100:
    // 0x13b100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13b100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_13b104:
    // 0x13b104: 0x2caf0002  sltiu       $t7, $a1, 0x2
    ctx->pc = 0x13b104u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_13b108:
    // 0x13b108: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x13b108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_13b10c:
    // 0x13b10c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x13b10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_13b110:
    // 0x13b110: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13b110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_13b114:
    // 0x13b114: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13b114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b118:
    // 0x13b118: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_13b11c:
    if (ctx->pc == 0x13B11Cu) {
        ctx->pc = 0x13B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B118u;
        // 0x13b11c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B120u;
        goto label_13b120;
    }
    ctx->pc = 0x13B118u;
    {
        const bool branch_taken_0x13b118 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B118u;
        // 0x13b11c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b118) {
            ctx->pc = 0x13B14Cu;
            goto label_13b14c;
        }
    }
    ctx->pc = 0x13B120u;
label_13b120:
    // 0x13b120: 0xc04e808  jal         func_13A020
label_13b124:
    if (ctx->pc == 0x13B124u) {
        ctx->pc = 0x13B128u;
        goto label_13b128;
    }
    ctx->pc = 0x13B120u;
    SET_GPR_U32(ctx, 31, 0x13B128u);
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13B120u, 0x13B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B128u;
label_13b128:
    // 0x13b128: 0xc04dd68  jal         func_1375A0
label_13b12c:
    if (ctx->pc == 0x13B12Cu) {
        ctx->pc = 0x13B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B128u;
        // 0x13b12c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B130u;
        goto label_13b130;
    }
    ctx->pc = 0x13B128u;
    SET_GPR_U32(ctx, 31, 0x13B130u);
    ctx->pc = 0x13B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B128u;
    // 0x13b12c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x13B128u, 0x13B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B130u;
label_13b130:
    // 0x13b130: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x13b130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_13b134:
    // 0x13b134: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13b134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_13b138:
    // 0x13b138: 0xc04dd62  jal         func_137588
label_13b13c:
    if (ctx->pc == 0x13B13Cu) {
        ctx->pc = 0x13B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B138u;
        // 0x13b13c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B140u;
        goto label_13b140;
    }
    ctx->pc = 0x13B138u;
    SET_GPR_U32(ctx, 31, 0x13B140u);
    ctx->pc = 0x13B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B138u;
    // 0x13b13c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x13B138u, 0x13B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B140u;
label_13b140:
    // 0x13b140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b144:
    // 0x13b144: 0xc04e80c  jal         func_13A030
label_13b148:
    if (ctx->pc == 0x13B148u) {
        ctx->pc = 0x13B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B144u;
        // 0x13b148: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B14Cu;
        goto label_13b14c;
    }
    ctx->pc = 0x13B144u;
    SET_GPR_U32(ctx, 31, 0x13B14Cu);
    ctx->pc = 0x13B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B144u;
    // 0x13b148: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13B144u, 0x13B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B14Cu;
label_13b14c:
    // 0x13b14c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13b14cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13b150:
    // 0x13b150: 0x562f0006  bnel        $s1, $t7, . + 4 + (0x6 << 2)
label_13b154:
    if (ctx->pc == 0x13B154u) {
        ctx->pc = 0x13B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B150u;
        // 0x13b154: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B158u;
        goto label_13b158;
    }
    ctx->pc = 0x13B150u;
    {
        const bool branch_taken_0x13b150 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x13b150) {
            ctx->pc = 0x13B154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13B150u;
            // 0x13b154: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13B16Cu;
            goto label_13b16c;
        }
    }
    ctx->pc = 0x13B158u;
label_13b158:
    // 0x13b158: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13b158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b15c:
    // 0x13b15c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x13b15cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_13b160:
    // 0x13b160: 0x1e0f809  jalr        $t7
label_13b164:
    if (ctx->pc == 0x13B164u) {
        ctx->pc = 0x13B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B160u;
        // 0x13b164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B168u;
        goto label_13b168;
    }
    ctx->pc = 0x13B160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13B168u);
        ctx->pc = 0x13B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B160u;
        // 0x13b164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B160u, 0x13B168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B168u;
label_13b168:
    // 0x13b168: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x13b168u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13b16c:
    // 0x13b16c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x13b16cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13b170:
    // 0x13b170: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13b170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13b174:
    // 0x13b174: 0x3e00008  jr          $ra
label_13b178:
    if (ctx->pc == 0x13B178u) {
        ctx->pc = 0x13B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B174u;
        // 0x13b178: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B17Cu;
        goto label_13b17c;
    }
    ctx->pc = 0x13B174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B174u;
        // 0x13b178: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B17Cu;
label_13b17c:
    // 0x13b17c: 0x0  nop
    ctx->pc = 0x13b17cu;
    // NOP
    ctx->pc = 0x13b180u;
}
