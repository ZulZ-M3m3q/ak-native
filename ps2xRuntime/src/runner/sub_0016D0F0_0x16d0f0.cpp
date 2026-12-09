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

// Function: sub_0016D0F0
// Address: 0x16d0f0 - 0x16d200
void sub_0016D0F0_0x16d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D0F0_0x16d0f0");
#endif

    switch (ctx->pc) {
        case 0x16d0f0u: goto label_16d0f0;
        case 0x16d0f4u: goto label_16d0f4;
        case 0x16d0f8u: goto label_16d0f8;
        case 0x16d0fcu: goto label_16d0fc;
        case 0x16d100u: goto label_16d100;
        case 0x16d104u: goto label_16d104;
        case 0x16d108u: goto label_16d108;
        case 0x16d10cu: goto label_16d10c;
        case 0x16d110u: goto label_16d110;
        case 0x16d114u: goto label_16d114;
        case 0x16d118u: goto label_16d118;
        case 0x16d11cu: goto label_16d11c;
        case 0x16d120u: goto label_16d120;
        case 0x16d124u: goto label_16d124;
        case 0x16d128u: goto label_16d128;
        case 0x16d12cu: goto label_16d12c;
        case 0x16d130u: goto label_16d130;
        case 0x16d134u: goto label_16d134;
        case 0x16d138u: goto label_16d138;
        case 0x16d13cu: goto label_16d13c;
        case 0x16d140u: goto label_16d140;
        case 0x16d144u: goto label_16d144;
        case 0x16d148u: goto label_16d148;
        case 0x16d14cu: goto label_16d14c;
        case 0x16d150u: goto label_16d150;
        case 0x16d154u: goto label_16d154;
        case 0x16d158u: goto label_16d158;
        case 0x16d15cu: goto label_16d15c;
        case 0x16d160u: goto label_16d160;
        case 0x16d164u: goto label_16d164;
        case 0x16d168u: goto label_16d168;
        case 0x16d16cu: goto label_16d16c;
        case 0x16d170u: goto label_16d170;
        case 0x16d174u: goto label_16d174;
        case 0x16d178u: goto label_16d178;
        case 0x16d17cu: goto label_16d17c;
        case 0x16d180u: goto label_16d180;
        case 0x16d184u: goto label_16d184;
        case 0x16d188u: goto label_16d188;
        case 0x16d18cu: goto label_16d18c;
        case 0x16d190u: goto label_16d190;
        case 0x16d194u: goto label_16d194;
        case 0x16d198u: goto label_16d198;
        case 0x16d19cu: goto label_16d19c;
        case 0x16d1a0u: goto label_16d1a0;
        case 0x16d1a4u: goto label_16d1a4;
        case 0x16d1a8u: goto label_16d1a8;
        case 0x16d1acu: goto label_16d1ac;
        case 0x16d1b0u: goto label_16d1b0;
        case 0x16d1b4u: goto label_16d1b4;
        case 0x16d1b8u: goto label_16d1b8;
        case 0x16d1bcu: goto label_16d1bc;
        case 0x16d1c0u: goto label_16d1c0;
        case 0x16d1c4u: goto label_16d1c4;
        case 0x16d1c8u: goto label_16d1c8;
        case 0x16d1ccu: goto label_16d1cc;
        case 0x16d1d0u: goto label_16d1d0;
        case 0x16d1d4u: goto label_16d1d4;
        case 0x16d1d8u: goto label_16d1d8;
        case 0x16d1dcu: goto label_16d1dc;
        case 0x16d1e0u: goto label_16d1e0;
        case 0x16d1e4u: goto label_16d1e4;
        case 0x16d1e8u: goto label_16d1e8;
        case 0x16d1ecu: goto label_16d1ec;
        case 0x16d1f0u: goto label_16d1f0;
        case 0x16d1f4u: goto label_16d1f4;
        case 0x16d1f8u: goto label_16d1f8;
        case 0x16d1fcu: goto label_16d1fc;
        default: break;
    }

    ctx->pc = 0x16d0f0u;

label_16d0f0:
    // 0x16d0f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16d0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16d0f4:
    // 0x16d0f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16d0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16d0f8:
    // 0x16d0f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16d0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16d0fc:
    // 0x16d0fc: 0x25ef6930  addiu       $t7, $t7, 0x6930
    ctx->pc = 0x16d0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26928));
label_16d100:
    // 0x16d100: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16d104:
    // 0x16d104: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16d104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16d108:
    // 0x16d108: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x16d108u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_16d10c:
    // 0x16d10c: 0x8c9000e8  lw          $s0, 0xE8($a0)
    ctx->pc = 0x16d10cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
label_16d110:
    // 0x16d110: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_16d114:
    if (ctx->pc == 0x16D114u) {
        ctx->pc = 0x16D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D110u;
        // 0x16d114: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D118u;
        goto label_16d118;
    }
    ctx->pc = 0x16D110u;
    {
        const bool branch_taken_0x16d110 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D110u;
        // 0x16d114: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d110) {
            ctx->pc = 0x16D138u;
            goto label_16d138;
        }
    }
    ctx->pc = 0x16D118u;
label_16d118:
    // 0x16d118: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x16d118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16d11c:
    // 0x16d11c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d120:
    // 0x16d120: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d124:
    // 0x16d124: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x16d124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_16d128:
    // 0x16d128: 0x1e0f809  jalr        $t7
label_16d12c:
    if (ctx->pc == 0x16D12Cu) {
        ctx->pc = 0x16D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D128u;
        // 0x16d12c: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D130u;
        goto label_16d130;
    }
    ctx->pc = 0x16D128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D130u);
        ctx->pc = 0x16D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D128u;
        // 0x16d12c: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D128u, 0x16D130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D130u;
label_16d130:
    // 0x16d130: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_16d134:
    if (ctx->pc == 0x16D134u) {
        ctx->pc = 0x16D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D130u;
        // 0x16d134: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D138u;
        goto label_16d138;
    }
    ctx->pc = 0x16D130u;
    {
        const bool branch_taken_0x16d130 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d130) {
            ctx->pc = 0x16D134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D130u;
            // 0x16d134: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d11c;
        }
    }
    ctx->pc = 0x16D138u;
label_16d138:
    // 0x16d138: 0x8e2401a8  lw          $a0, 0x1A8($s1)
    ctx->pc = 0x16d138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
label_16d13c:
    // 0x16d13c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_16d140:
    if (ctx->pc == 0x16D140u) {
        ctx->pc = 0x16D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D13Cu;
        // 0x16d140: 0x8e2501ac  lw          $a1, 0x1AC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D144u;
        goto label_16d144;
    }
    ctx->pc = 0x16D13Cu;
    {
        const bool branch_taken_0x16d13c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d13c) {
            ctx->pc = 0x16D140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D13Cu;
            // 0x16d140: 0x8e2501ac  lw          $a1, 0x1AC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D158u;
            goto label_16d158;
        }
    }
    ctx->pc = 0x16D144u;
label_16d144:
    // 0x16d144: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d144u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d148:
    // 0x16d148: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x16d148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_16d14c:
    // 0x16d14c: 0x1e0f809  jalr        $t7
label_16d150:
    if (ctx->pc == 0x16D150u) {
        ctx->pc = 0x16D154u;
        goto label_16d154;
    }
    ctx->pc = 0x16D14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D154u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D14Cu, 0x16D154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D154u;
label_16d154:
    // 0x16d154: 0x8e2501ac  lw          $a1, 0x1AC($s1)
    ctx->pc = 0x16d154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 428)));
label_16d158:
    // 0x16d158: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_16d15c:
    if (ctx->pc == 0x16D15Cu) {
        ctx->pc = 0x16D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D158u;
        // 0x16d15c: 0x8e2501b0  lw          $a1, 0x1B0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D160u;
        goto label_16d160;
    }
    ctx->pc = 0x16D158u;
    {
        const bool branch_taken_0x16d158 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d158) {
            ctx->pc = 0x16D15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D158u;
            // 0x16d15c: 0x8e2501b0  lw          $a1, 0x1B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D17Cu;
            goto label_16d17c;
        }
    }
    ctx->pc = 0x16D160u;
label_16d160:
    // 0x16d160: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16d160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16d164:
    // 0x16d164: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x16d164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_16d168:
    // 0x16d168: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d168u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d16c:
    // 0x16d16c: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x16d16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_16d170:
    // 0x16d170: 0x1e0f809  jalr        $t7
label_16d174:
    if (ctx->pc == 0x16D174u) {
        ctx->pc = 0x16D178u;
        goto label_16d178;
    }
    ctx->pc = 0x16D170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D178u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D170u, 0x16D178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D178u;
label_16d178:
    // 0x16d178: 0x8e2501b0  lw          $a1, 0x1B0($s1)
    ctx->pc = 0x16d178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_16d17c:
    // 0x16d17c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_16d180:
    if (ctx->pc == 0x16D180u) {
        ctx->pc = 0x16D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D17Cu;
        // 0x16d180: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D184u;
        goto label_16d184;
    }
    ctx->pc = 0x16D17Cu;
    {
        const bool branch_taken_0x16d17c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D17Cu;
        // 0x16d180: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d17c) {
            ctx->pc = 0x16D1A0u;
            goto label_16d1a0;
        }
    }
    ctx->pc = 0x16D184u;
label_16d184:
    // 0x16d184: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16d184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16d188:
    // 0x16d188: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x16d188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_16d18c:
    // 0x16d18c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16d18cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16d190:
    // 0x16d190: 0x8dcf0038  lw          $t7, 0x38($t6)
    ctx->pc = 0x16d190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_16d194:
    // 0x16d194: 0x1e0f809  jalr        $t7
label_16d198:
    if (ctx->pc == 0x16D198u) {
        ctx->pc = 0x16D19Cu;
        goto label_16d19c;
    }
    ctx->pc = 0x16D194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16D19Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D194u, 0x16D19Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D19Cu;
label_16d19c:
    // 0x16d19c: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x16d19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_16d1a0:
    // 0x16d1a0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x16d1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_16d1a4:
    // 0x16d1a4: 0xc08986e  jal         func_2261B8
label_16d1a8:
    if (ctx->pc == 0x16D1A8u) {
        ctx->pc = 0x16D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1A4u;
        // 0x16d1a8: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D1ACu;
        goto label_16d1ac;
    }
    ctx->pc = 0x16D1A4u;
    SET_GPR_U32(ctx, 31, 0x16D1ACu);
    ctx->pc = 0x16D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D1A4u;
    // 0x16d1a8: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2261B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2261B8u, 0x16D1A4u, 0x16D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D1ACu;
label_16d1ac:
    // 0x16d1ac: 0x8e2e002c  lw          $t6, 0x2C($s1)
    ctx->pc = 0x16d1acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_16d1b0:
    // 0x16d1b0: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x16d1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16d1b4:
    // 0x16d1b4: 0x51ee000a  beql        $t7, $t6, . + 4 + (0xA << 2)
label_16d1b8:
    if (ctx->pc == 0x16D1B8u) {
        ctx->pc = 0x16D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1B4u;
        // 0x16d1b8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D1BCu;
        goto label_16d1bc;
    }
    ctx->pc = 0x16D1B4u;
    {
        const bool branch_taken_0x16d1b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x16d1b4) {
            ctx->pc = 0x16D1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D1B4u;
            // 0x16d1b8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D1E0u;
            goto label_16d1e0;
        }
    }
    ctx->pc = 0x16D1BCu;
label_16d1bc:
    // 0x16d1bc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x16d1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_16d1c0:
    // 0x16d1c0: 0x0  nop
    ctx->pc = 0x16d1c0u;
    // NOP
label_16d1c4:
    // 0x16d1c4: 0x0  nop
    ctx->pc = 0x16d1c4u;
    // NOP
label_16d1c8:
    // 0x16d1c8: 0x0  nop
    ctx->pc = 0x16d1c8u;
    // NOP
label_16d1cc:
    // 0x16d1cc: 0x0  nop
    ctx->pc = 0x16d1ccu;
    // NOP
label_16d1d0:
    // 0x16d1d0: 0x0  nop
    ctx->pc = 0x16d1d0u;
    // NOP
label_16d1d4:
    // 0x16d1d4: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
label_16d1d8:
    if (ctx->pc == 0x16D1D8u) {
        ctx->pc = 0x16D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1D4u;
        // 0x16d1d8: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D1DCu;
        goto label_16d1dc;
    }
    ctx->pc = 0x16D1D4u;
    {
        const bool branch_taken_0x16d1d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x16D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1D4u;
        // 0x16d1d8: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d1d4) {
            ctx->pc = 0x16D1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d1c0;
        }
    }
    ctx->pc = 0x16D1DCu;
label_16d1dc:
    // 0x16d1dc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16d1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16d1e0:
    // 0x16d1e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d1e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d1e4:
    // 0x16d1e4: 0x25ef6940  addiu       $t7, $t7, 0x6940
    ctx->pc = 0x16d1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26944));
label_16d1e8:
    // 0x16d1e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16d1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16d1ec:
    // 0x16d1ec: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x16d1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_16d1f0:
    // 0x16d1f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d1f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16d1f4:
    // 0x16d1f4: 0x3e00008  jr          $ra
label_16d1f8:
    if (ctx->pc == 0x16D1F8u) {
        ctx->pc = 0x16D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1F4u;
        // 0x16d1f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D1FCu;
        goto label_16d1fc;
    }
    ctx->pc = 0x16D1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1F4u;
        // 0x16d1f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D1FCu;
label_16d1fc:
    // 0x16d1fc: 0x0  nop
    ctx->pc = 0x16d1fcu;
    // NOP
    ctx->pc = 0x16d200u;
}
