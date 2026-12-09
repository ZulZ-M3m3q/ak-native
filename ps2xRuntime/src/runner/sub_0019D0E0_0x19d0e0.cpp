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

// Function: sub_0019D0E0
// Address: 0x19d0e0 - 0x19d1f0
void sub_0019D0E0_0x19d0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D0E0_0x19d0e0");
#endif

    switch (ctx->pc) {
        case 0x19d0e0u: goto label_19d0e0;
        case 0x19d0e4u: goto label_19d0e4;
        case 0x19d0e8u: goto label_19d0e8;
        case 0x19d0ecu: goto label_19d0ec;
        case 0x19d0f0u: goto label_19d0f0;
        case 0x19d0f4u: goto label_19d0f4;
        case 0x19d0f8u: goto label_19d0f8;
        case 0x19d0fcu: goto label_19d0fc;
        case 0x19d100u: goto label_19d100;
        case 0x19d104u: goto label_19d104;
        case 0x19d108u: goto label_19d108;
        case 0x19d10cu: goto label_19d10c;
        case 0x19d110u: goto label_19d110;
        case 0x19d114u: goto label_19d114;
        case 0x19d118u: goto label_19d118;
        case 0x19d11cu: goto label_19d11c;
        case 0x19d120u: goto label_19d120;
        case 0x19d124u: goto label_19d124;
        case 0x19d128u: goto label_19d128;
        case 0x19d12cu: goto label_19d12c;
        case 0x19d130u: goto label_19d130;
        case 0x19d134u: goto label_19d134;
        case 0x19d138u: goto label_19d138;
        case 0x19d13cu: goto label_19d13c;
        case 0x19d140u: goto label_19d140;
        case 0x19d144u: goto label_19d144;
        case 0x19d148u: goto label_19d148;
        case 0x19d14cu: goto label_19d14c;
        case 0x19d150u: goto label_19d150;
        case 0x19d154u: goto label_19d154;
        case 0x19d158u: goto label_19d158;
        case 0x19d15cu: goto label_19d15c;
        case 0x19d160u: goto label_19d160;
        case 0x19d164u: goto label_19d164;
        case 0x19d168u: goto label_19d168;
        case 0x19d16cu: goto label_19d16c;
        case 0x19d170u: goto label_19d170;
        case 0x19d174u: goto label_19d174;
        case 0x19d178u: goto label_19d178;
        case 0x19d17cu: goto label_19d17c;
        case 0x19d180u: goto label_19d180;
        case 0x19d184u: goto label_19d184;
        case 0x19d188u: goto label_19d188;
        case 0x19d18cu: goto label_19d18c;
        case 0x19d190u: goto label_19d190;
        case 0x19d194u: goto label_19d194;
        case 0x19d198u: goto label_19d198;
        case 0x19d19cu: goto label_19d19c;
        case 0x19d1a0u: goto label_19d1a0;
        case 0x19d1a4u: goto label_19d1a4;
        case 0x19d1a8u: goto label_19d1a8;
        case 0x19d1acu: goto label_19d1ac;
        case 0x19d1b0u: goto label_19d1b0;
        case 0x19d1b4u: goto label_19d1b4;
        case 0x19d1b8u: goto label_19d1b8;
        case 0x19d1bcu: goto label_19d1bc;
        case 0x19d1c0u: goto label_19d1c0;
        case 0x19d1c4u: goto label_19d1c4;
        case 0x19d1c8u: goto label_19d1c8;
        case 0x19d1ccu: goto label_19d1cc;
        case 0x19d1d0u: goto label_19d1d0;
        case 0x19d1d4u: goto label_19d1d4;
        case 0x19d1d8u: goto label_19d1d8;
        case 0x19d1dcu: goto label_19d1dc;
        case 0x19d1e0u: goto label_19d1e0;
        case 0x19d1e4u: goto label_19d1e4;
        case 0x19d1e8u: goto label_19d1e8;
        case 0x19d1ecu: goto label_19d1ec;
        default: break;
    }

    ctx->pc = 0x19d0e0u;

label_19d0e0:
    // 0x19d0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19d0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_19d0e4:
    // 0x19d0e4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x19d0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_19d0e8:
    // 0x19d0e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19d0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19d0ec:
    // 0x19d0ec: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19d0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_19d0f0:
    // 0x19d0f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19d0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19d0f4:
    // 0x19d0f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19d0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19d0f8:
    // 0x19d0f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19d0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19d0fc:
    // 0x19d0fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19d0fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19d100:
    // 0x19d100: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19d100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19d104:
    // 0x19d104: 0x8c8e0024  lw          $t6, 0x24($a0)
    ctx->pc = 0x19d104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_19d108:
    // 0x19d108: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x19d108u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_19d10c:
    // 0x19d10c: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x19d10cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19d110:
    // 0x19d110: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x19d110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_19d114:
    // 0x19d114: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x19d114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19d118:
    // 0x19d118: 0xc60d000c  lwc1        $f13, 0xC($s0)
    ctx->pc = 0x19d118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19d11c:
    // 0x19d11c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x19d11cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_19d120:
    // 0x19d120: 0x1e0f809  jalr        $t7
label_19d124:
    if (ctx->pc == 0x19D124u) {
        ctx->pc = 0x19D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D120u;
        // 0x19d124: 0xc60e0010  lwc1        $f14, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D128u;
        goto label_19d128;
    }
    ctx->pc = 0x19D120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D128u);
        ctx->pc = 0x19D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D120u;
        // 0x19d124: 0xc60e0010  lwc1        $f14, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D120u, 0x19D128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D128u;
label_19d128:
    // 0x19d128: 0x8e2d0024  lw          $t5, 0x24($s1)
    ctx->pc = 0x19d128u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_19d12c:
    // 0x19d12c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d130:
    // 0x19d130: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x19d130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19d134:
    // 0x19d134: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19d134u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19d138:
    // 0x19d138: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x19d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_19d13c:
    // 0x19d13c: 0xc60d0018  lwc1        $f13, 0x18($s0)
    ctx->pc = 0x19d13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19d140:
    // 0x19d140: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19d140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_19d144:
    // 0x19d144: 0x1e0f809  jalr        $t7
label_19d148:
    if (ctx->pc == 0x19D148u) {
        ctx->pc = 0x19D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D144u;
        // 0x19d148: 0xc60e001c  lwc1        $f14, 0x1C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D14Cu;
        goto label_19d14c;
    }
    ctx->pc = 0x19D144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D14Cu);
        ctx->pc = 0x19D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D144u;
        // 0x19d148: 0xc60e001c  lwc1        $f14, 0x1C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D144u, 0x19D14Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D14Cu;
label_19d14c:
    // 0x19d14c: 0x8e2d0024  lw          $t5, 0x24($s1)
    ctx->pc = 0x19d14cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_19d150:
    // 0x19d150: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d154:
    // 0x19d154: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x19d154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19d158:
    // 0x19d158: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19d158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19d15c:
    // 0x19d15c: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x19d15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_19d160:
    // 0x19d160: 0xc60d0024  lwc1        $f13, 0x24($s0)
    ctx->pc = 0x19d160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19d164:
    // 0x19d164: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x19d164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_19d168:
    // 0x19d168: 0x1e0f809  jalr        $t7
label_19d16c:
    if (ctx->pc == 0x19D16Cu) {
        ctx->pc = 0x19D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D168u;
        // 0x19d16c: 0xc60e0028  lwc1        $f14, 0x28($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D170u;
        goto label_19d170;
    }
    ctx->pc = 0x19D168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D170u);
        ctx->pc = 0x19D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D168u;
        // 0x19d16c: 0xc60e0028  lwc1        $f14, 0x28($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D168u, 0x19D170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D170u;
label_19d170:
    // 0x19d170: 0x8e2d0024  lw          $t5, 0x24($s1)
    ctx->pc = 0x19d170u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_19d174:
    // 0x19d174: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d178:
    // 0x19d178: 0xc60e0038  lwc1        $f14, 0x38($s0)
    ctx->pc = 0x19d178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_19d17c:
    // 0x19d17c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19d17cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19d180:
    // 0x19d180: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x19d180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_19d184:
    // 0x19d184: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x19d184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19d188:
    // 0x19d188: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x19d188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_19d18c:
    // 0x19d18c: 0x1e0f809  jalr        $t7
label_19d190:
    if (ctx->pc == 0x19D190u) {
        ctx->pc = 0x19D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D18Cu;
        // 0x19d190: 0xc60d0034  lwc1        $f13, 0x34($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D194u;
        goto label_19d194;
    }
    ctx->pc = 0x19D18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D194u);
        ctx->pc = 0x19D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D18Cu;
        // 0x19d190: 0xc60d0034  lwc1        $f13, 0x34($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D18Cu, 0x19D194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D194u;
label_19d194:
    // 0x19d194: 0x8e2d0024  lw          $t5, 0x24($s1)
    ctx->pc = 0x19d194u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_19d198:
    // 0x19d198: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d19c:
    // 0x19d19c: 0xc60c0040  lwc1        $f12, 0x40($s0)
    ctx->pc = 0x19d19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19d1a0:
    // 0x19d1a0: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19d1a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19d1a4:
    // 0x19d1a4: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x19d1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_19d1a8:
    // 0x19d1a8: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x19d1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_19d1ac:
    // 0x19d1ac: 0x1e0f809  jalr        $t7
label_19d1b0:
    if (ctx->pc == 0x19D1B0u) {
        ctx->pc = 0x19D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1ACu;
        // 0x19d1b0: 0xc60d0044  lwc1        $f13, 0x44($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D1B4u;
        goto label_19d1b4;
    }
    ctx->pc = 0x19D1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D1B4u);
        ctx->pc = 0x19D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1ACu;
        // 0x19d1b0: 0xc60d0044  lwc1        $f13, 0x44($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D1ACu, 0x19D1B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D1B4u;
label_19d1b4:
    // 0x19d1b4: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x19d1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_19d1b8:
    // 0x19d1b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d1bc:
    // 0x19d1bc: 0x8e080050  lw          $t0, 0x50($s0)
    ctx->pc = 0x19d1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_19d1c0:
    // 0x19d1c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19d1c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19d1c4:
    // 0x19d1c4: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x19d1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_19d1c8:
    // 0x19d1c8: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x19d1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_19d1cc:
    // 0x19d1cc: 0x1e0f809  jalr        $t7
label_19d1d0:
    if (ctx->pc == 0x19D1D0u) {
        ctx->pc = 0x19D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1CCu;
        // 0x19d1d0: 0x8e07004c  lw          $a3, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D1D4u;
        goto label_19d1d4;
    }
    ctx->pc = 0x19D1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19D1D4u);
        ctx->pc = 0x19D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1CCu;
        // 0x19d1d0: 0x8e07004c  lw          $a3, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D1CCu, 0x19D1D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19D1D4u;
label_19d1d4:
    // 0x19d1d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19d1d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d1d8:
    // 0x19d1d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19d1d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19d1dc:
    // 0x19d1dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19d1dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19d1e0:
    // 0x19d1e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19d1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19d1e4:
    // 0x19d1e4: 0x3e00008  jr          $ra
label_19d1e8:
    if (ctx->pc == 0x19D1E8u) {
        ctx->pc = 0x19D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1E4u;
        // 0x19d1e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D1ECu;
        goto label_19d1ec;
    }
    ctx->pc = 0x19D1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1E4u;
        // 0x19d1e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D1ECu;
label_19d1ec:
    // 0x19d1ec: 0x0  nop
    ctx->pc = 0x19d1ecu;
    // NOP
    ctx->pc = 0x19d1f0u;
}
