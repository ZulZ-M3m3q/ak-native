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

// Function: sub_00107198
// Address: 0x107198 - 0x107288
void sub_00107198_0x107198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107198_0x107198");
#endif

    switch (ctx->pc) {
        case 0x1071d0u: goto label_1071d0;
        case 0x1071e4u: goto label_1071e4;
        case 0x1071ecu: goto label_1071ec;
        case 0x1071fcu: goto label_1071fc;
        case 0x10720cu: goto label_10720c;
        case 0x107220u: goto label_107220;
        case 0x107234u: goto label_107234;
        case 0x107244u: goto label_107244;
        case 0x10724cu: goto label_10724c;
        case 0x107258u: goto label_107258;
        case 0x107268u: goto label_107268;
        case 0x107270u: goto label_107270;
        default: break;
    }

    ctx->pc = 0x107198u;

    // 0x107198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10719c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10719cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1071a0: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1071a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1071a4: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1071A4u;
    {
        const bool branch_taken_0x1071a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1071a4) {
            ctx->pc = 0x107244u;
            goto label_107244;
        }
    }
    ctx->pc = 0x1071ACu;
    // 0x1071ac: 0x4800021  bltz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1071ACu;
    {
        const bool branch_taken_0x1071ac = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1071B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071ACu;
        // 0x1071b0: 0x288f0003  slti        $t7, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071ac) {
            ctx->pc = 0x107234u;
            goto label_107234;
        }
    }
    ctx->pc = 0x1071B4u;
    // 0x1071b4: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1071B4u;
    {
        const bool branch_taken_0x1071b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1071B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071B4u;
        // 0x1071b8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071b4) {
            ctx->pc = 0x107234u;
            goto label_107234;
        }
    }
    ctx->pc = 0x1071BCu;
    // 0x1071bc: 0x548f0002  bnel        $a0, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1071BCu;
    {
        const bool branch_taken_0x1071bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x1071bc) {
            ctx->pc = 0x1071C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1071BCu;
            // 0x1071c0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1071C8u;
            goto label_1071c8;
        }
    }
    ctx->pc = 0x1071C4u;
    // 0x1071c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1071c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1071c8:
    // 0x1071c8: 0xc059504  jal         func_165410
    ctx->pc = 0x1071C8u;
    SET_GPR_U32(ctx, 31, 0x1071D0u);
    ctx->pc = 0x1071CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1071C8u;
    // 0x1071cc: 0x4480a000  mtc1        $zero, $f20 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x165410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165410u, 0x1071C8u, 0x1071D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1071D0u;
label_1071d0:
    // 0x1071d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1071d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1071d4: 0x25ef7180  addiu       $t7, $t7, 0x7180
    ctx->pc = 0x1071d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29056));
    // 0x1071d8: 0xc5ed00bc  lwc1        $f13, 0xBC($t7)
    ctx->pc = 0x1071d8u;
    { uint32_t bits = FAST_READ32(0x38723Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1071dc: 0xc059544  jal         func_165510
    ctx->pc = 0x1071DCu;
    SET_GPR_U32(ctx, 31, 0x1071E4u);
    ctx->pc = 0x1071E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1071DCu;
    // 0x1071e0: 0xc5ec00b8  lwc1        $f12, 0xB8($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x165510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165510u, 0x1071DCu, 0x1071E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1071E4u;
label_1071e4:
    // 0x1071e4: 0xc05950e  jal         func_165438
    ctx->pc = 0x1071E4u;
    SET_GPR_U32(ctx, 31, 0x1071ECu);
    ctx->pc = 0x1071E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1071E4u;
    // 0x1071e8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x1071E4u, 0x1071ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1071ECu;
label_1071ec:
    // 0x1071ec: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1071ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1071f0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1071f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1071f4: 0xc059508  jal         func_165420
    ctx->pc = 0x1071F4u;
    SET_GPR_U32(ctx, 31, 0x1071FCu);
    ctx->pc = 0x1071F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1071F4u;
    // 0x1071f8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x1071F4u, 0x1071FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1071FCu;
label_1071fc:
    // 0x1071fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1071fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107200: 0x25ef9c80  addiu       $t7, $t7, -0x6380
    ctx->pc = 0x107200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941824));
    // 0x107204: 0xc05954a  jal         func_165528
    ctx->pc = 0x107204u;
    SET_GPR_U32(ctx, 31, 0x10720Cu);
    ctx->pc = 0x107208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107204u;
    // 0x107208: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x165528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165528u, 0x107204u, 0x10720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10720Cu;
label_10720c:
    // 0x10720c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x10720cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x107210: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107214: 0x25ef9c84  addiu       $t7, $t7, -0x637C
    ctx->pc = 0x107214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941828));
    // 0x107218: 0xc059536  jal         func_1654D8
    ctx->pc = 0x107218u;
    SET_GPR_U32(ctx, 31, 0x107220u);
    ctx->pc = 0x10721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107218u;
    // 0x10721c: 0xc5ed0000  lwc1        $f13, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654D8u, 0x107218u, 0x107220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107220u;
label_107220:
    // 0x107220: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x107220u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x107224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107228: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x107228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10722c: 0x8059540  j           func_165500
    ctx->pc = 0x10722Cu;
    ctx->pc = 0x107230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10722Cu;
    // 0x107230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165500u, 0x10722Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x107234u;
label_107234:
    // 0x107234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107238: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x107238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10723c: 0x3e00008  jr          $ra
    ctx->pc = 0x10723Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10723Cu;
        // 0x107240: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10723Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107244u;
label_107244:
    // 0x107244: 0xc059504  jal         func_165410
    ctx->pc = 0x107244u;
    SET_GPR_U32(ctx, 31, 0x10724Cu);
    ctx->pc = 0x165410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165410u, 0x107244u, 0x10724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10724Cu;
label_10724c:
    // 0x10724c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10724cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x107250: 0xc059512  jal         func_165448
    ctx->pc = 0x107250u;
    SET_GPR_U32(ctx, 31, 0x107258u);
    ctx->pc = 0x107254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107250u;
    // 0x107254: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165448u, 0x107250u, 0x107258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107258u;
label_107258:
    // 0x107258: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x107258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10725c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x10725cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x107260: 0xc059508  jal         func_165420
    ctx->pc = 0x107260u;
    SET_GPR_U32(ctx, 31, 0x107268u);
    ctx->pc = 0x107264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107260u;
    // 0x107264: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x107260u, 0x107268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107268u;
label_107268:
    // 0x107268: 0xc05950e  jal         func_165438
    ctx->pc = 0x107268u;
    SET_GPR_U32(ctx, 31, 0x107270u);
    ctx->pc = 0x10726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107268u;
    // 0x10726c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x107268u, 0x107270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107270u;
label_107270:
    // 0x107270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x107274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107278: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x107278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10727c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10727cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107280: 0x805951e  j           func_165478
    ctx->pc = 0x107280u;
    ctx->pc = 0x107284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107280u;
    // 0x107284: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    sub_00165478_0x165478(rdram, ctx, runtime); return;
    ctx->pc = 0x107288u;
}
