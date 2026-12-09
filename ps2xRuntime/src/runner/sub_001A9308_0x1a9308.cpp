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

// Function: sub_001A9308
// Address: 0x1a9308 - 0x1a9858
void sub_001A9308_0x1a9308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9308_0x1a9308");
#endif

    switch (ctx->pc) {
        case 0x1a9344u: goto label_1a9344;
        case 0x1a9384u: goto label_1a9384;
        case 0x1a93a8u: goto label_1a93a8;
        case 0x1a93d0u: goto label_1a93d0;
        case 0x1a9430u: goto label_1a9430;
        case 0x1a9490u: goto label_1a9490;
        case 0x1a94e8u: goto label_1a94e8;
        case 0x1a94f0u: goto label_1a94f0;
        case 0x1a95d4u: goto label_1a95d4;
        case 0x1a95ecu: goto label_1a95ec;
        case 0x1a9604u: goto label_1a9604;
        case 0x1a961cu: goto label_1a961c;
        case 0x1a9654u: goto label_1a9654;
        case 0x1a96b4u: goto label_1a96b4;
        case 0x1a9714u: goto label_1a9714;
        case 0x1a976cu: goto label_1a976c;
        case 0x1a9774u: goto label_1a9774;
        default: break;
    }

    ctx->pc = 0x1a9308u;

    // 0x1a9308: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a9308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a930c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a930cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a9310: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a9310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a9314: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a9314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a9318: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a9318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a931c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1a931cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1a9320: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a9320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9324: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1a9324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1a9328: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a9328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a932c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1a932cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1a9330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9334: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a9334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a9338: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x1a9338u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1a933c: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A933Cu;
    SET_GPR_U32(ctx, 31, 0x1A9344u);
    ctx->pc = 0x1A9340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A933Cu;
    // 0x1a9340: 0x8ca50018  lw          $a1, 0x18($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A933Cu, 0x1A9344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9344u;
label_1a9344:
    // 0x1a9344: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1a9344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a9348: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A9348u;
    {
        const bool branch_taken_0x1a9348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9348u;
        // 0x1a934c: 0x1f07821  addu        $t7, $t7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9348) {
            ctx->pc = 0x1A93A8u;
            goto label_1a93a8;
        }
    }
    ctx->pc = 0x1A9350u;
    // 0x1a9350: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9350u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9354: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a9354u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9358: 0x25efb9d8  addiu       $t7, $t7, -0x4628
    ctx->pc = 0x1a9358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949336));
    // 0x1a935c: 0xa6400018  sh          $zero, 0x18($s2)
    ctx->pc = 0x1a935cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9360: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a9360u;
    { uint32_t bits = FAST_READ32(0x37B9D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9364: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1a9364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1a9368: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x1a9368u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x1a936c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x1a936cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1a9370: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1a9370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1a9374: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x1a9374u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x1a9378: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x1a9378u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x1a937c: 0xa640001c  sh          $zero, 0x1C($s2)
    ctx->pc = 0x1a937cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9380: 0xa640001a  sh          $zero, 0x1A($s2)
    ctx->pc = 0x1a9380u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 26), (uint16_t)GPR_U32(ctx, 0));
label_1a9384:
    // 0x1a9384: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a9384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9388: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a9388u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a938c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a938cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9390: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a9390u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a9394: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1a9394u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9398: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1a9398u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a939c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a939cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a93a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A93A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A93A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93A0u;
        // 0x1a93a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A93A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A93A8u;
label_1a93a8:
    // 0x1a93a8: 0x91ee0004  lbu         $t6, 0x4($t7)
    ctx->pc = 0x1a93a8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a93ac: 0x2dcf000c  sltiu       $t7, $t6, 0xC
    ctx->pc = 0x1a93acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1a93b0: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A93B0u;
    {
        const bool branch_taken_0x1a93b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93B0u;
        // 0x1a93b4: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93b0) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A93B8u;
    // 0x1a93b8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1a93b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1a93bc: 0x25cec5e8  addiu       $t6, $t6, -0x3A18
    ctx->pc = 0x1a93bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952424));
    // 0x1a93c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a93c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a93c4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a93c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a93c8: 0x1a00008  jr          $t5
    ctx->pc = 0x1A93C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A93D0u: goto label_1a93d0;
            case 0x1A9430u: goto label_1a9430;
            case 0x1A9490u: goto label_1a9490;
            case 0x1A94F0u: goto label_1a94f0;
            case 0x1A95D4u: goto label_1a95d4;
            case 0x1A95ECu: goto label_1a95ec;
            case 0x1A9604u: goto label_1a9604;
            case 0x1A961Cu: goto label_1a961c;
            case 0x1A9654u: goto label_1a9654;
            case 0x1A96B4u: goto label_1a96b4;
            case 0x1A9714u: goto label_1a9714;
            case 0x1A9774u: goto label_1a9774;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A93C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A93D0u;
label_1a93d0:
    // 0x1a93d0: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a93d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a93d4: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a93d4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a93d8: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a93d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a93dc: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a93dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a93e0: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a93e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a93e4: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a93e4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a93e8: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a93e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a93ec: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a93ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a93f0: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a93f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a93f4: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a93f4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a93f8: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a93f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a93fc: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a93fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a9400: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a9400u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a9404: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a9404u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a9408: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a9408u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a940c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a940cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a9410: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a9410u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a9414: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a9414u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a9418: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a9418u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a941c: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a941cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a9420: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x1a9420u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x1a9424: 0x26c7825  or          $t7, $s3, $t4
    ctx->pc = 0x1a9424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
    // 0x1a9428: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1A9428u;
    {
        const bool branch_taken_0x1a9428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9428u;
        // 0x1a942c: 0xae4f000c  sw          $t7, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9428) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A9430u;
label_1a9430:
    // 0x1a9430: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a9430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9434: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9434u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9438: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a9438u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a943c: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a943cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9440: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a9440u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9444: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a9444u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9448: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a9448u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a944c: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a944cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a9450: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a9450u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a9454: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a9454u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9458: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a9458u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a945c: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a945cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a9460: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a9460u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a9464: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a9464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a9468: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a9468u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a946c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a946cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a9470: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a9470u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a9474: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a9474u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a9478: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a9478u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a947c: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a947cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a9480: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x1a9480u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x1a9484: 0x26c7825  or          $t7, $s3, $t4
    ctx->pc = 0x1a9484u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
    // 0x1a9488: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1A9488u;
    {
        const bool branch_taken_0x1a9488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9488u;
        // 0x1a948c: 0xae4f0010  sw          $t7, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9488) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A9490u;
label_1a9490:
    // 0x1a9490: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a9490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9494: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9494u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9498: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a9498u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a949c: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a949cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a94a0: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a94a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a94a4: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a94a4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a94a8: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a94a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a94ac: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a94acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a94b0: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a94b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a94b4: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a94b4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a94b8: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a94b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a94bc: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a94bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a94c0: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a94c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a94c4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a94c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a94c8: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a94c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a94cc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a94ccu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a94d0: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a94d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a94d4: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a94d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a94d8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a94d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a94dc: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a94dcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a94e0: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x1a94e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x1a94e4: 0x26c7825  or          $t7, $s3, $t4
    ctx->pc = 0x1a94e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
label_1a94e8:
    // 0x1a94e8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1A94E8u;
    {
        const bool branch_taken_0x1a94e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A94ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94E8u;
        // 0x1a94ec: 0xae4f0014  sw          $t7, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94e8) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A94F0u;
label_1a94f0:
    // 0x1a94f0: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a94f0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a94f4: 0x240cff00  addiu       $t4, $zero, -0x100
    ctx->pc = 0x1a94f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a94f8: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a94f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a94fc: 0x26c9824  and         $s3, $s3, $t4
    ctx->pc = 0x1a94fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 12));
    // 0x1a9500: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1a9500u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9504: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a9504u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a9508: 0x352900ff  ori         $t1, $t1, 0xFF
    ctx->pc = 0x1a9508u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)255);
    // 0x1a950c: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a950cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9510: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9510u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9514: 0x2699824  and         $s3, $s3, $t1
    ctx->pc = 0x1a9514u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x1a9518: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x1a9518u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
    // 0x1a951c: 0x26f9825  or          $s3, $s3, $t7
    ctx->pc = 0x1a951cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x1a9520: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1a9520u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1a9524: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a9524u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9528: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a9528u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a952c: 0x26a9824  and         $s3, $s3, $t2
    ctx->pc = 0x1a952cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 10));
    // 0x1a9530: 0x3c0b00ff  lui         $t3, 0xFF
    ctx->pc = 0x1a9530u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)255 << 16));
    // 0x1a9534: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a9534u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a9538: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a9538u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a953c: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a953cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a9540: 0x26b9824  and         $s3, $s3, $t3
    ctx->pc = 0x1a9540u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 11));
    // 0x1a9544: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a9544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a9548: 0x26f7025  or          $t6, $s3, $t7
    ctx->pc = 0x1a9548u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x1a954c: 0x28ca024  and         $s4, $s4, $t4
    ctx->pc = 0x1a954cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 12));
    // 0x1a9550: 0xae4e000c  sw          $t6, 0xC($s2)
    ctx->pc = 0x1a9550u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
    // 0x1a9554: 0x2aca824  and         $s5, $s5, $t4
    ctx->pc = 0x1a9554u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 12));
    // 0x1a9558: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9558u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a955c: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a955cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9560: 0x28da025  or          $s4, $s4, $t5
    ctx->pc = 0x1a9560u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 13));
    // 0x1a9564: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a9564u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9568: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9568u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a956c: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x1a956cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x1a9570: 0x28fa025  or          $s4, $s4, $t7
    ctx->pc = 0x1a9570u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x1a9574: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a9574u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a9578: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a9578u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a957c: 0x28aa024  and         $s4, $s4, $t2
    ctx->pc = 0x1a957cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 10));
    // 0x1a9580: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x1a9580u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x1a9584: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a9584u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a9588: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x1a9588u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x1a958c: 0x28f7025  or          $t6, $s4, $t7
    ctx->pc = 0x1a958cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x1a9590: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a9590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a9594: 0xae4e0010  sw          $t6, 0x10($s2)
    ctx->pc = 0x1a9594u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
    // 0x1a9598: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a9598u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a959c: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a959cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a95a0: 0x2aca825  or          $s5, $s5, $t4
    ctx->pc = 0x1a95a0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
    // 0x1a95a4: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a95a4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a95a8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a95a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a95ac: 0x904e0003  lbu         $t6, 0x3($v0)
    ctx->pc = 0x1a95acu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a95b0: 0x2a9a824  and         $s5, $s5, $t1
    ctx->pc = 0x1a95b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 9));
    // 0x1a95b4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a95b4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a95b8: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a95b8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a95bc: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a95bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a95c0: 0x2aaa824  and         $s5, $s5, $t2
    ctx->pc = 0x1a95c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 10));
    // 0x1a95c4: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a95c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a95c8: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a95c8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a95cc: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1A95CCu;
    {
        const bool branch_taken_0x1a95cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95CCu;
        // 0x1a95d0: 0x2ae7825  or          $t7, $s5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a95cc) {
            ctx->pc = 0x1A94E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a94e8;
        }
    }
    ctx->pc = 0x1A95D4u;
label_1a95d4:
    // 0x1a95d4: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a95d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a95d8: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a95d8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a95dc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a95dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a95e0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a95e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a95e4: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x1A95E4u;
    {
        const bool branch_taken_0x1a95e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A95E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95E4u;
        // 0x1a95e8: 0xa64e0018  sh          $t6, 0x18($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 24), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a95e4) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A95ECu;
label_1a95ec:
    // 0x1a95ec: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a95ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a95f0: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a95f0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a95f4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a95f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a95f8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a95f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a95fc: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x1A95FCu;
    {
        const bool branch_taken_0x1a95fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95FCu;
        // 0x1a9600: 0xa64e001a  sh          $t6, 0x1A($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 26), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a95fc) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A9604u;
label_1a9604:
    // 0x1a9604: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a9604u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9608: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a9608u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a960c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a960cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9610: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a9610u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a9614: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x1A9614u;
    {
        const bool branch_taken_0x1a9614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9614u;
        // 0x1a9618: 0xa64e001c  sh          $t6, 0x1C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9614) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A961Cu;
label_1a961c:
    // 0x1a961c: 0x2648001c  addiu       $t0, $s2, 0x1C
    ctx->pc = 0x1a961cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x1a9620: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a9620u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9624: 0x26460018  addiu       $a2, $s2, 0x18
    ctx->pc = 0x1a9624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x1a9628: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a9628u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a962c: 0x2647001a  addiu       $a3, $s2, 0x1A
    ctx->pc = 0x1a962cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 26));
    // 0x1a9630: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1a9630u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a9634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9638: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a9638u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a963c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a963cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a9640: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a9640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9644: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1a9644u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a9648: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a9648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a964c: 0x806b202  j           func_1AC808
    ctx->pc = 0x1A964Cu;
    ctx->pc = 0x1A9650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A964Cu;
    // 0x1a9650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    sub_001AC808_0x1ac808(rdram, ctx, runtime); return;
    ctx->pc = 0x1A9654u;
label_1a9654:
    // 0x1a9654: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a9654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9658: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9658u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a965c: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a965cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a9660: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a9660u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9664: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a9664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9668: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a9668u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a966c: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a966cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a9670: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a9670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a9674: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a9674u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a9678: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a9678u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a967c: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a967cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a9680: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a9680u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a9684: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a9684u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a9688: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a9688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a968c: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a968cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a9690: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a9690u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a9694: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a9694u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a9698: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a9698u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a969c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a969cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a96a0: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a96a0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a96a4: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x1a96a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x1a96a8: 0x26c7825  or          $t7, $s3, $t4
    ctx->pc = 0x1a96a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
    // 0x1a96ac: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x1A96ACu;
    {
        const bool branch_taken_0x1a96ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A96B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A96ACu;
        // 0x1a96b0: 0xae4f0000  sw          $t7, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a96ac) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A96B4u;
label_1a96b4:
    // 0x1a96b4: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a96b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a96b8: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a96b8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a96bc: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a96bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a96c0: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a96c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a96c4: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a96c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a96c8: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a96c8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a96cc: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a96ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a96d0: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a96d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a96d4: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a96d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a96d8: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a96d8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a96dc: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a96dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a96e0: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a96e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a96e4: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a96e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a96e8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a96e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a96ec: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a96ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a96f0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a96f0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a96f4: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a96f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a96f8: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a96f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a96fc: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a96fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a9700: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a9700u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a9704: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x1a9704u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x1a9708: 0x26c7825  or          $t7, $s3, $t4
    ctx->pc = 0x1a9708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
    // 0x1a970c: 0x1000ff1d  b           . + 4 + (-0xE3 << 2)
    ctx->pc = 0x1A970Cu;
    {
        const bool branch_taken_0x1a970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A970Cu;
        // 0x1a9710: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a970c) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A9714u;
label_1a9714:
    // 0x1a9714: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a9714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9718: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a9718u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a971c: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a971cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a9720: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a9720u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9724: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a9724u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9728: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a9728u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a972c: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a972cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a9730: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a9730u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a9734: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a9734u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a9738: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a9738u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a973c: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a973cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a9740: 0x3c0fff00  lui         $t7, 0xFF00
    ctx->pc = 0x1a9740u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
    // 0x1a9744: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a9744u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a9748: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a9748u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a974c: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x1a974cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x1a9750: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a9750u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a9754: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1a9754u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x1a9758: 0x26d9825  or          $s3, $s3, $t5
    ctx->pc = 0x1a9758u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 13));
    // 0x1a975c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a975cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a9760: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a9760u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a9764: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x1a9764u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x1a9768: 0x26c7825  or          $t7, $s3, $t4
    ctx->pc = 0x1a9768u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) | GPR_U64(ctx, 12));
label_1a976c:
    // 0x1a976c: 0x1000ff05  b           . + 4 + (-0xFB << 2)
    ctx->pc = 0x1A976Cu;
    {
        const bool branch_taken_0x1a976c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A976Cu;
        // 0x1a9770: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a976c) {
            ctx->pc = 0x1A9384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9384;
        }
    }
    ctx->pc = 0x1A9774u;
label_1a9774:
    // 0x1a9774: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a9774u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9778: 0x240cff00  addiu       $t4, $zero, -0x100
    ctx->pc = 0x1a9778u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a977c: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a977cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9780: 0x26c9824  and         $s3, $s3, $t4
    ctx->pc = 0x1a9780u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 12));
    // 0x1a9784: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1a9784u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9788: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a9788u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a978c: 0x352900ff  ori         $t1, $t1, 0xFF
    ctx->pc = 0x1a978cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)255);
    // 0x1a9790: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a9790u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9794: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a9794u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9798: 0x2699824  and         $s3, $s3, $t1
    ctx->pc = 0x1a9798u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x1a979c: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x1a979cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
    // 0x1a97a0: 0x26f9825  or          $s3, $s3, $t7
    ctx->pc = 0x1a97a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x1a97a4: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1a97a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1a97a8: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a97a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a97ac: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a97acu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a97b0: 0x26a9824  and         $s3, $s3, $t2
    ctx->pc = 0x1a97b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 10));
    // 0x1a97b4: 0x3c0b00ff  lui         $t3, 0xFF
    ctx->pc = 0x1a97b4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)255 << 16));
    // 0x1a97b8: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x1a97b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x1a97bc: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a97bcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a97c0: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a97c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a97c4: 0x26b9824  and         $s3, $s3, $t3
    ctx->pc = 0x1a97c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 11));
    // 0x1a97c8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a97c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a97cc: 0x26f7025  or          $t6, $s3, $t7
    ctx->pc = 0x1a97ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x1a97d0: 0x28ca024  and         $s4, $s4, $t4
    ctx->pc = 0x1a97d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 12));
    // 0x1a97d4: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1a97d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x1a97d8: 0x2aca824  and         $s5, $s5, $t4
    ctx->pc = 0x1a97d8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 12));
    // 0x1a97dc: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a97dcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a97e0: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a97e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a97e4: 0x28da025  or          $s4, $s4, $t5
    ctx->pc = 0x1a97e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 13));
    // 0x1a97e8: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a97e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a97ec: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a97ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a97f0: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x1a97f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x1a97f4: 0x28fa025  or          $s4, $s4, $t7
    ctx->pc = 0x1a97f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x1a97f8: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a97f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a97fc: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a97fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9800: 0x28aa024  and         $s4, $s4, $t2
    ctx->pc = 0x1a9800u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 10));
    // 0x1a9804: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x1a9804u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x1a9808: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a9808u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a980c: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x1a980cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x1a9810: 0x28f7025  or          $t6, $s4, $t7
    ctx->pc = 0x1a9810u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x1a9814: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a9814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a9818: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x1a9818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x1a981c: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a981cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9820: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a9820u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9824: 0x2aca825  or          $s5, $s5, $t4
    ctx->pc = 0x1a9824u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 12));
    // 0x1a9828: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a9828u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a982c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a982cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a9830: 0x904e0003  lbu         $t6, 0x3($v0)
    ctx->pc = 0x1a9830u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a9834: 0x2a9a824  and         $s5, $s5, $t1
    ctx->pc = 0x1a9834u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 9));
    // 0x1a9838: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a9838u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a983c: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a983cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a9840: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a9840u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a9844: 0x2aaa824  and         $s5, $s5, $t2
    ctx->pc = 0x1a9844u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 10));
    // 0x1a9848: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a9848u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a984c: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a984cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a9850: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1A9850u;
    {
        const bool branch_taken_0x1a9850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9850u;
        // 0x1a9854: 0x2ae7825  or          $t7, $s5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9850) {
            ctx->pc = 0x1A976Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a976c;
        }
    }
    ctx->pc = 0x1A9858u;
}
