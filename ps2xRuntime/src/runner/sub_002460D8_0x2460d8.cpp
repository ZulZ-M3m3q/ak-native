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

// Function: sub_002460D8
// Address: 0x2460d8 - 0x246208
void sub_002460D8_0x2460d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002460D8_0x2460d8");
#endif

    switch (ctx->pc) {
        case 0x2460d8u: goto label_2460d8;
        case 0x2460dcu: goto label_2460dc;
        case 0x2460e0u: goto label_2460e0;
        case 0x2460e4u: goto label_2460e4;
        case 0x2460e8u: goto label_2460e8;
        case 0x2460ecu: goto label_2460ec;
        case 0x2460f0u: goto label_2460f0;
        case 0x2460f4u: goto label_2460f4;
        case 0x2460f8u: goto label_2460f8;
        case 0x2460fcu: goto label_2460fc;
        case 0x246100u: goto label_246100;
        case 0x246104u: goto label_246104;
        case 0x246108u: goto label_246108;
        case 0x24610cu: goto label_24610c;
        case 0x246110u: goto label_246110;
        case 0x246114u: goto label_246114;
        case 0x246118u: goto label_246118;
        case 0x24611cu: goto label_24611c;
        case 0x246120u: goto label_246120;
        case 0x246124u: goto label_246124;
        case 0x246128u: goto label_246128;
        case 0x24612cu: goto label_24612c;
        case 0x246130u: goto label_246130;
        case 0x246134u: goto label_246134;
        case 0x246138u: goto label_246138;
        case 0x24613cu: goto label_24613c;
        case 0x246140u: goto label_246140;
        case 0x246144u: goto label_246144;
        case 0x246148u: goto label_246148;
        case 0x24614cu: goto label_24614c;
        case 0x246150u: goto label_246150;
        case 0x246154u: goto label_246154;
        case 0x246158u: goto label_246158;
        case 0x24615cu: goto label_24615c;
        case 0x246160u: goto label_246160;
        case 0x246164u: goto label_246164;
        case 0x246168u: goto label_246168;
        case 0x24616cu: goto label_24616c;
        case 0x246170u: goto label_246170;
        case 0x246174u: goto label_246174;
        case 0x246178u: goto label_246178;
        case 0x24617cu: goto label_24617c;
        case 0x246180u: goto label_246180;
        case 0x246184u: goto label_246184;
        case 0x246188u: goto label_246188;
        case 0x24618cu: goto label_24618c;
        case 0x246190u: goto label_246190;
        case 0x246194u: goto label_246194;
        case 0x246198u: goto label_246198;
        case 0x24619cu: goto label_24619c;
        case 0x2461a0u: goto label_2461a0;
        case 0x2461a4u: goto label_2461a4;
        case 0x2461a8u: goto label_2461a8;
        case 0x2461acu: goto label_2461ac;
        case 0x2461b0u: goto label_2461b0;
        case 0x2461b4u: goto label_2461b4;
        case 0x2461b8u: goto label_2461b8;
        case 0x2461bcu: goto label_2461bc;
        case 0x2461c0u: goto label_2461c0;
        case 0x2461c4u: goto label_2461c4;
        case 0x2461c8u: goto label_2461c8;
        case 0x2461ccu: goto label_2461cc;
        case 0x2461d0u: goto label_2461d0;
        case 0x2461d4u: goto label_2461d4;
        case 0x2461d8u: goto label_2461d8;
        case 0x2461dcu: goto label_2461dc;
        case 0x2461e0u: goto label_2461e0;
        case 0x2461e4u: goto label_2461e4;
        case 0x2461e8u: goto label_2461e8;
        case 0x2461ecu: goto label_2461ec;
        case 0x2461f0u: goto label_2461f0;
        case 0x2461f4u: goto label_2461f4;
        case 0x2461f8u: goto label_2461f8;
        case 0x2461fcu: goto label_2461fc;
        case 0x246200u: goto label_246200;
        case 0x246204u: goto label_246204;
        default: break;
    }

    ctx->pc = 0x2460d8u;

label_2460d8:
    // 0x2460d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2460d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2460dc:
    // 0x2460dc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2460dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_2460e0:
    // 0x2460e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2460e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2460e4:
    // 0x2460e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2460e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2460e8:
    // 0x2460e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2460e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2460ec:
    // 0x2460ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2460ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_2460f0:
    // 0x2460f0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2460f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2460f4:
    // 0x2460f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2460f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_2460f8:
    // 0x2460f8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2460f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2460fc:
    // 0x2460fc: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x2460fcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_246100:
    // 0x246100: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x246100u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_246104:
    // 0x246104: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246108:
    // 0x246108: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x246108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24610c:
    // 0x24610c: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x24610cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246110:
    // 0x246110: 0x40f809  jalr        $v0
label_246114:
    if (ctx->pc == 0x246114u) {
        ctx->pc = 0x246114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246110u;
        // 0x246114: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246118u;
        goto label_246118;
    }
    ctx->pc = 0x246110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246118u);
        ctx->pc = 0x246114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246110u;
        // 0x246114: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246110u, 0x246118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246118u;
label_246118:
    // 0x246118: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x246118u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24611c:
    // 0x24611c: 0x24510040  addiu       $s1, $v0, 0x40
    ctx->pc = 0x24611cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_246120:
    // 0x246120: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
label_246124:
    if (ctx->pc == 0x246124u) {
        ctx->pc = 0x246124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246120u;
        // 0x246124: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246128u;
        goto label_246128;
    }
    ctx->pc = 0x246120u;
    {
        const bool branch_taken_0x246120 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x246124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246120u;
        // 0x246124: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246120) {
            ctx->pc = 0x24618Cu;
            goto label_24618c;
        }
    }
    ctx->pc = 0x246128u;
label_246128:
    // 0x246128: 0xc08f07c  jal         func_23C1F0
label_24612c:
    if (ctx->pc == 0x24612Cu) {
        ctx->pc = 0x246130u;
        goto label_246130;
    }
    ctx->pc = 0x246128u;
    SET_GPR_U32(ctx, 31, 0x246130u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246128u, 0x246130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246130u;
label_246130:
    // 0x246130: 0xc66000c0  lwc1        $f0, 0xC0($s3)
    ctx->pc = 0x246130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_246134:
    // 0x246134: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246134u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246138:
    // 0x246138: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x246138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_24613c:
    // 0x24613c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x24613cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246140:
    // 0x246140: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x246140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_246144:
    // 0x246144: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246148:
    // 0x246148: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246148u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_24614c:
    // 0x24614c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x24614cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_246150:
    // 0x246150: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246154:
    // 0x246154: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246158:
    // 0x246158: 0x1c0f809  jalr        $t6
label_24615c:
    if (ctx->pc == 0x24615Cu) {
        ctx->pc = 0x24615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246158u;
        // 0x24615c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246160u;
        goto label_246160;
    }
    ctx->pc = 0x246158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246160u);
        ctx->pc = 0x24615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246158u;
        // 0x24615c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246158u, 0x246160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246160u;
label_246160:
    // 0x246160: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x246160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_246164:
    // 0x246164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246168:
    // 0x246168: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x246168u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_24616c:
    // 0x24616c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24616cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246170:
    // 0x246170: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x246170u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_246174:
    // 0x246174: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x246174u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_246178:
    // 0x246178: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x246178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_24617c:
    // 0x24617c: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x24617cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_246180:
    // 0x246180: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x246180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_246184:
    // 0x246184: 0x3e00008  jr          $ra
label_246188:
    if (ctx->pc == 0x246188u) {
        ctx->pc = 0x246188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246184u;
        // 0x246188: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24618Cu;
        goto label_24618c;
    }
    ctx->pc = 0x246184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246184u;
        // 0x246188: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24618Cu;
label_24618c:
    // 0x24618c: 0x8e4f003c  lw          $t7, 0x3C($s2)
    ctx->pc = 0x24618cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_246190:
    // 0x246190: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x246190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_246194:
    // 0x246194: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x246194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246198:
    // 0x246198: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x246198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_24619c:
    // 0x24619c: 0x1e0f809  jalr        $t7
label_2461a0:
    if (ctx->pc == 0x2461A0u) {
        ctx->pc = 0x2461A4u;
        goto label_2461a4;
    }
    ctx->pc = 0x24619Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2461A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24619Cu, 0x2461A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2461A4u;
label_2461a4:
    // 0x2461a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2461a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2461a8:
    // 0x2461a8: 0xe6200080  swc1        $f0, 0x80($s1)
    ctx->pc = 0x2461a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
label_2461ac:
    // 0x2461ac: 0x25efb4ac  addiu       $t7, $t7, -0x4B54
    ctx->pc = 0x2461acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948012));
label_2461b0:
    // 0x2461b0: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x2461b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2461b4:
    // 0x2461b4: 0x46140502  mul.s       $f20, $f0, $f20
    ctx->pc = 0x2461b4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_2461b8:
    // 0x2461b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2461b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2461bc:
    // 0x2461bc: 0x25efb4b0  addiu       $t7, $t7, -0x4B50
    ctx->pc = 0x2461bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948016));
label_2461c0:
    // 0x2461c0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x2461c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2461c4:
    // 0x2461c4: 0x0  nop
    ctx->pc = 0x2461c4u;
    // NOP
label_2461c8:
    // 0x2461c8: 0x0  nop
    ctx->pc = 0x2461c8u;
    // NOP
label_2461cc:
    // 0x2461cc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x2461ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
label_2461d0:
    // 0x2461d0: 0xc07cb7e  jal         func_1F2DF8
label_2461d4:
    if (ctx->pc == 0x2461D4u) {
        ctx->pc = 0x2461D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2461D0u;
        // 0x2461d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2461D8u;
        goto label_2461d8;
    }
    ctx->pc = 0x2461D0u;
    SET_GPR_U32(ctx, 31, 0x2461D8u);
    ctx->pc = 0x2461D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461D0u;
    // 0x2461d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x2461D0u, 0x2461D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461D8u;
label_2461d8:
    // 0x2461d8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x2461d8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_2461dc:
    // 0x2461dc: 0xc07cbe8  jal         func_1F2FA0
label_2461e0:
    if (ctx->pc == 0x2461E0u) {
        ctx->pc = 0x2461E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2461DCu;
        // 0x2461e0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2461E4u;
        goto label_2461e4;
    }
    ctx->pc = 0x2461DCu;
    SET_GPR_U32(ctx, 31, 0x2461E4u);
    ctx->pc = 0x2461E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461DCu;
    // 0x2461e0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x2461DCu, 0x2461E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461E4u;
label_2461e4:
    // 0x2461e4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x2461e4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_2461e8:
    // 0x2461e8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2461e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2461ec:
    // 0x2461ec: 0xe6350024  swc1        $f21, 0x24($s1)
    ctx->pc = 0x2461ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
label_2461f0:
    // 0x2461f0: 0xa26f0040  sb          $t7, 0x40($s3)
    ctx->pc = 0x2461f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 64), (uint8_t)GPR_U32(ctx, 15));
label_2461f4:
    // 0x2461f4: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x2461f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
label_2461f8:
    // 0x2461f8: 0xe6210020  swc1        $f1, 0x20($s1)
    ctx->pc = 0x2461f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
label_2461fc:
    // 0x2461fc: 0xe6350010  swc1        $f21, 0x10($s1)
    ctx->pc = 0x2461fcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_246200:
    // 0x246200: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_246204:
    if (ctx->pc == 0x246204u) {
        ctx->pc = 0x246204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246200u;
        // 0x246204: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246208u;
        goto label_fallthrough_0x246200;
    }
    ctx->pc = 0x246200u;
    {
        const bool branch_taken_0x246200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246200u;
        // 0x246204: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246200) {
            ctx->pc = 0x246160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246160;
        }
    }
label_fallthrough_0x246200:
    ctx->pc = 0x246208u;
}
