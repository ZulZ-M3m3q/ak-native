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

// Function: sub_002468E8
// Address: 0x2468e8 - 0x2469f8
void sub_002468E8_0x2468e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002468E8_0x2468e8");
#endif

    switch (ctx->pc) {
        case 0x2468e8u: goto label_2468e8;
        case 0x2468ecu: goto label_2468ec;
        case 0x2468f0u: goto label_2468f0;
        case 0x2468f4u: goto label_2468f4;
        case 0x2468f8u: goto label_2468f8;
        case 0x2468fcu: goto label_2468fc;
        case 0x246900u: goto label_246900;
        case 0x246904u: goto label_246904;
        case 0x246908u: goto label_246908;
        case 0x24690cu: goto label_24690c;
        case 0x246910u: goto label_246910;
        case 0x246914u: goto label_246914;
        case 0x246918u: goto label_246918;
        case 0x24691cu: goto label_24691c;
        case 0x246920u: goto label_246920;
        case 0x246924u: goto label_246924;
        case 0x246928u: goto label_246928;
        case 0x24692cu: goto label_24692c;
        case 0x246930u: goto label_246930;
        case 0x246934u: goto label_246934;
        case 0x246938u: goto label_246938;
        case 0x24693cu: goto label_24693c;
        case 0x246940u: goto label_246940;
        case 0x246944u: goto label_246944;
        case 0x246948u: goto label_246948;
        case 0x24694cu: goto label_24694c;
        case 0x246950u: goto label_246950;
        case 0x246954u: goto label_246954;
        case 0x246958u: goto label_246958;
        case 0x24695cu: goto label_24695c;
        case 0x246960u: goto label_246960;
        case 0x246964u: goto label_246964;
        case 0x246968u: goto label_246968;
        case 0x24696cu: goto label_24696c;
        case 0x246970u: goto label_246970;
        case 0x246974u: goto label_246974;
        case 0x246978u: goto label_246978;
        case 0x24697cu: goto label_24697c;
        case 0x246980u: goto label_246980;
        case 0x246984u: goto label_246984;
        case 0x246988u: goto label_246988;
        case 0x24698cu: goto label_24698c;
        case 0x246990u: goto label_246990;
        case 0x246994u: goto label_246994;
        case 0x246998u: goto label_246998;
        case 0x24699cu: goto label_24699c;
        case 0x2469a0u: goto label_2469a0;
        case 0x2469a4u: goto label_2469a4;
        case 0x2469a8u: goto label_2469a8;
        case 0x2469acu: goto label_2469ac;
        case 0x2469b0u: goto label_2469b0;
        case 0x2469b4u: goto label_2469b4;
        case 0x2469b8u: goto label_2469b8;
        case 0x2469bcu: goto label_2469bc;
        case 0x2469c0u: goto label_2469c0;
        case 0x2469c4u: goto label_2469c4;
        case 0x2469c8u: goto label_2469c8;
        case 0x2469ccu: goto label_2469cc;
        case 0x2469d0u: goto label_2469d0;
        case 0x2469d4u: goto label_2469d4;
        case 0x2469d8u: goto label_2469d8;
        case 0x2469dcu: goto label_2469dc;
        case 0x2469e0u: goto label_2469e0;
        case 0x2469e4u: goto label_2469e4;
        case 0x2469e8u: goto label_2469e8;
        case 0x2469ecu: goto label_2469ec;
        case 0x2469f0u: goto label_2469f0;
        case 0x2469f4u: goto label_2469f4;
        default: break;
    }

    ctx->pc = 0x2468e8u;

label_2468e8:
    // 0x2468e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2468e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2468ec:
    // 0x2468ec: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2468ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_2468f0:
    // 0x2468f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2468f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2468f4:
    // 0x2468f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2468f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2468f8:
    // 0x2468f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2468f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2468fc:
    // 0x2468fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2468fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_246900:
    // 0x246900: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x246900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_246904:
    // 0x246904: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x246904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_246908:
    // 0x246908: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x246908u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_24690c:
    // 0x24690c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x24690cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_246910:
    // 0x246910: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x246910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_246914:
    // 0x246914: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246918:
    // 0x246918: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x246918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24691c:
    // 0x24691c: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x24691cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246920:
    // 0x246920: 0x40f809  jalr        $v0
label_246924:
    if (ctx->pc == 0x246924u) {
        ctx->pc = 0x246924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246920u;
        // 0x246924: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246928u;
        goto label_246928;
    }
    ctx->pc = 0x246920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246928u);
        ctx->pc = 0x246924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246920u;
        // 0x246924: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246920u, 0x246928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246928u;
label_246928:
    // 0x246928: 0x24510040  addiu       $s1, $v0, 0x40
    ctx->pc = 0x246928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_24692c:
    // 0x24692c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24692cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246930:
    // 0x246930: 0xc6350010  lwc1        $f21, 0x10($s1)
    ctx->pc = 0x246930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_246934:
    // 0x246934: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x246934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_246938:
    // 0x246938: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
label_24693c:
    if (ctx->pc == 0x24693Cu) {
        ctx->pc = 0x24693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246938u;
        // 0x24693c: 0xc6340024  lwc1        $f20, 0x24($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x246940u;
        goto label_246940;
    }
    ctx->pc = 0x246938u;
    {
        const bool branch_taken_0x246938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x24693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246938u;
        // 0x24693c: 0xc6340024  lwc1        $f20, 0x24($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x246938) {
            ctx->pc = 0x2469B0u;
            goto label_2469b0;
        }
    }
    ctx->pc = 0x246940u;
label_246940:
    // 0x246940: 0xc08f07c  jal         func_23C1F0
label_246944:
    if (ctx->pc == 0x246944u) {
        ctx->pc = 0x246948u;
        goto label_246948;
    }
    ctx->pc = 0x246940u;
    SET_GPR_U32(ctx, 31, 0x246948u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246940u, 0x246948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246948u;
label_246948:
    // 0x246948: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246948u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_24694c:
    // 0x24694c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24694cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246950:
    // 0x246950: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x246950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_246954:
    // 0x246954: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246954u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246958:
    // 0x246958: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246958u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_24695c:
    // 0x24695c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24695cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_246960:
    // 0x246960: 0x25efb4b4  addiu       $t7, $t7, -0x4B4C
    ctx->pc = 0x246960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948020));
label_246964:
    // 0x246964: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x246964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_246968:
    // 0x246968: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x246968u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_24696c:
    // 0x24696c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x24696cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_246970:
    // 0x246970: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x246970u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_246974:
    // 0x246974: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246978:
    // 0x246978: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_24697c:
    // 0x24697c: 0x1c0f809  jalr        $t6
label_246980:
    if (ctx->pc == 0x246980u) {
        ctx->pc = 0x246980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24697Cu;
        // 0x246980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246984u;
        goto label_246984;
    }
    ctx->pc = 0x24697Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246984u);
        ctx->pc = 0x246980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24697Cu;
        // 0x246980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24697Cu, 0x246984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246984u;
label_246984:
    // 0x246984: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x246984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_246988:
    // 0x246988: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246988u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24698c:
    // 0x24698c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24698cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246990:
    // 0x246990: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x246990u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246994:
    // 0x246994: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x246994u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_246998:
    // 0x246998: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x246998u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24699c:
    // 0x24699c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24699cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2469a0:
    // 0x2469a0: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x2469a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2469a4:
    // 0x2469a4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x2469a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2469a8:
    // 0x2469a8: 0x3e00008  jr          $ra
label_2469ac:
    if (ctx->pc == 0x2469ACu) {
        ctx->pc = 0x2469ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469A8u;
        // 0x2469ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2469B0u;
        goto label_2469b0;
    }
    ctx->pc = 0x2469A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2469ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469A8u;
        // 0x2469ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2469A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2469B0u;
label_2469b0:
    // 0x2469b0: 0x8e4f003c  lw          $t7, 0x3C($s2)
    ctx->pc = 0x2469b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_2469b4:
    // 0x2469b4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2469b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2469b8:
    // 0x2469b8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2469b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2469bc:
    // 0x2469bc: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2469bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2469c0:
    // 0x2469c0: 0x1e0f809  jalr        $t7
label_2469c4:
    if (ctx->pc == 0x2469C4u) {
        ctx->pc = 0x2469C8u;
        goto label_2469c8;
    }
    ctx->pc = 0x2469C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2469C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2469C0u, 0x2469C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2469C8u;
label_2469c8:
    // 0x2469c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2469c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2469cc:
    // 0x2469cc: 0xe6340024  swc1        $f20, 0x24($s1)
    ctx->pc = 0x2469ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
label_2469d0:
    // 0x2469d0: 0x25efb4b4  addiu       $t7, $t7, -0x4B4C
    ctx->pc = 0x2469d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948020));
label_2469d4:
    // 0x2469d4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x2469d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2469d8:
    // 0x2469d8: 0x0  nop
    ctx->pc = 0x2469d8u;
    // NOP
label_2469dc:
    // 0x2469dc: 0x0  nop
    ctx->pc = 0x2469dcu;
    // NOP
label_2469e0:
    // 0x2469e0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2469e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2469e4:
    // 0x2469e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2469e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2469e8:
    // 0x2469e8: 0xa26f0040  sb          $t7, 0x40($s3)
    ctx->pc = 0x2469e8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 64), (uint8_t)GPR_U32(ctx, 15));
label_2469ec:
    // 0x2469ec: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x2469ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_2469f0:
    // 0x2469f0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_2469f4:
    if (ctx->pc == 0x2469F4u) {
        ctx->pc = 0x2469F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469F0u;
        // 0x2469f4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2469F8u;
        goto label_fallthrough_0x2469f0;
    }
    ctx->pc = 0x2469F0u;
    {
        const bool branch_taken_0x2469f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2469F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469F0u;
        // 0x2469f4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2469f0) {
            ctx->pc = 0x246984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246984;
        }
    }
label_fallthrough_0x2469f0:
    ctx->pc = 0x2469F8u;
}
