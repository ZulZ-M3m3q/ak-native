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

// Function: sub_00144910
// Address: 0x144910 - 0x144a10
void sub_00144910_0x144910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144910_0x144910");
#endif

    switch (ctx->pc) {
        case 0x144938u: goto label_144938;
        case 0x144948u: goto label_144948;
        case 0x144954u: goto label_144954;
        case 0x144974u: goto label_144974;
        case 0x144980u: goto label_144980;
        case 0x1449a0u: goto label_1449a0;
        case 0x1449b0u: goto label_1449b0;
        case 0x1449c8u: goto label_1449c8;
        case 0x1449d4u: goto label_1449d4;
        case 0x1449e0u: goto label_1449e0;
        default: break;
    }

    ctx->pc = 0x144910u;

    // 0x144910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144914: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x144914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x144918: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14491c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14491cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144920: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x144920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x144924: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x144924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144928: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x144928u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x14492c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14492cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144930: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144930u;
    SET_GPR_U32(ctx, 31, 0x144938u);
    ctx->pc = 0x144934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144930u;
    // 0x144934: 0x248403f8  addiu       $a0, $a0, 0x3F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144930u, 0x144938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144938u;
label_144938:
    // 0x144938: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x144938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x14493c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14493cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144940: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144940u;
    SET_GPR_U32(ctx, 31, 0x144948u);
    ctx->pc = 0x144944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144940u;
    // 0x144944: 0x24840408  addiu       $a0, $a0, 0x408 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144940u, 0x144948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144948u;
label_144948:
    // 0x144948: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x144948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x14494c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14494Cu;
    SET_GPR_U32(ctx, 31, 0x144954u);
    ctx->pc = 0x144950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14494Cu;
    // 0x144950: 0x2484a9a8  addiu       $a0, $a0, -0x5658 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14494Cu, 0x144954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144954u;
label_144954:
    // 0x144954: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x144954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x144958: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x144958u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14495c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14495Cu;
    {
        const bool branch_taken_0x14495c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x144960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14495Cu;
        // 0x144960: 0x2484a9b0  addiu       $a0, $a0, -0x5650 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14495c) {
            ctx->pc = 0x14496Cu;
            goto label_14496c;
        }
    }
    ctx->pc = 0x144964u;
    // 0x144964: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x144964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x144968: 0x2484a9b8  addiu       $a0, $a0, -0x5648
    ctx->pc = 0x144968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945208));
label_14496c:
    // 0x14496c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14496Cu;
    SET_GPR_U32(ctx, 31, 0x144974u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14496Cu, 0x144974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144974u;
label_144974:
    // 0x144974: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x144974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x144978: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144978u;
    SET_GPR_U32(ctx, 31, 0x144980u);
    ctx->pc = 0x14497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144978u;
    // 0x14497c: 0x2484a9c0  addiu       $a0, $a0, -0x5640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144978u, 0x144980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144980u;
label_144980:
    // 0x144980: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x144980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x144984: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x144984u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x144988: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x144988u;
    {
        const bool branch_taken_0x144988 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144988u;
        // 0x14498c: 0x2484a9b0  addiu       $a0, $a0, -0x5650 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144988) {
            ctx->pc = 0x144998u;
            goto label_144998;
        }
    }
    ctx->pc = 0x144990u;
    // 0x144990: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x144990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x144994: 0x2484a9b8  addiu       $a0, $a0, -0x5648
    ctx->pc = 0x144994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945208));
label_144998:
    // 0x144998: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144998u;
    SET_GPR_U32(ctx, 31, 0x1449A0u);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144998u, 0x1449A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1449A0u;
label_1449a0:
    // 0x1449a0: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1449a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1449a4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1449a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1449a8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1449A8u;
    SET_GPR_U32(ctx, 31, 0x1449B0u);
    ctx->pc = 0x1449ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1449A8u;
    // 0x1449ac: 0x24840420  addiu       $a0, $a0, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1449A8u, 0x1449B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1449B0u;
label_1449b0:
    // 0x1449b0: 0x8e300020  lw          $s0, 0x20($s1)
    ctx->pc = 0x1449b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1449b4: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1449b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1449b8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x1449b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1449bc: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x1449bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1449c0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1449C0u;
    SET_GPR_U32(ctx, 31, 0x1449C8u);
    ctx->pc = 0x1449C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1449C0u;
    // 0x1449c4: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1449C0u, 0x1449C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1449C8u;
label_1449c8:
    // 0x1449c8: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x1449c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1449cc: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1449CCu;
    SET_GPR_U32(ctx, 31, 0x1449D4u);
    ctx->pc = 0x1449D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1449CCu;
    // 0x1449d0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1449CCu, 0x1449D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1449D4u;
label_1449d4:
    // 0x1449d4: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x1449d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1449d8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1449D8u;
    SET_GPR_U32(ctx, 31, 0x1449E0u);
    ctx->pc = 0x1449DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1449D8u;
    // 0x1449dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1449D8u, 0x1449E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1449E0u;
label_1449e0:
    // 0x1449e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1449e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1449e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1449e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1449e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1449ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1449f0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1449f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1449f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1449f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1449f8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1449f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1449fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1449fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144a00: 0x24840430  addiu       $a0, $a0, 0x430
    ctx->pc = 0x144a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1072));
    // 0x144a04: 0x80594e8  j           func_1653A0
    ctx->pc = 0x144A04u;
    ctx->pc = 0x144A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A04u;
    // 0x144a08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x144A0Cu;
    // 0x144a0c: 0x0  nop
    ctx->pc = 0x144a0cu;
    // NOP
    ctx->pc = 0x144a10u;
}
