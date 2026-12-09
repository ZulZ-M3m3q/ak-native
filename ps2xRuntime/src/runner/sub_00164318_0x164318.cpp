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

// Function: sub_00164318
// Address: 0x164318 - 0x164670
void sub_00164318_0x164318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164318_0x164318");
#endif

    switch (ctx->pc) {
        case 0x164398u: goto label_164398;
        case 0x1643c4u: goto label_1643c4;
        case 0x1643f0u: goto label_1643f0;
        case 0x16441cu: goto label_16441c;
        case 0x164448u: goto label_164448;
        case 0x164474u: goto label_164474;
        case 0x1644a0u: goto label_1644a0;
        case 0x1644ccu: goto label_1644cc;
        case 0x1644f8u: goto label_1644f8;
        case 0x164524u: goto label_164524;
        case 0x164550u: goto label_164550;
        case 0x16457cu: goto label_16457c;
        case 0x1645a8u: goto label_1645a8;
        case 0x1645d4u: goto label_1645d4;
        case 0x164600u: goto label_164600;
        case 0x16462cu: goto label_16462c;
        default: break;
    }

    ctx->pc = 0x164318u;

    // 0x164318: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x164318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x16431c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x16431cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x164320: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x164320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x164324: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x164324u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x164328: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x164328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x16432c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16432cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x164330: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x164330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x164334: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x164334u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x164338: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x164338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x16433c: 0x26103ed0  addiu       $s0, $s0, 0x3ED0
    ctx->pc = 0x16433cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16080));
    // 0x164340: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x164340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x164344: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x164344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164348: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x164348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x16434c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16434cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164350: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x164350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x164354: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x164354u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164358: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x164358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x16435c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x16435cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164360: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x164360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x164364: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164364u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164368: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x164368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x16436c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x16436cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164370: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x164370u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x164374: 0x8cd70000  lw          $s7, 0x0($a2)
    ctx->pc = 0x164374u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x164378: 0x8cfe0000  lw          $fp, 0x0($a3)
    ctx->pc = 0x164378u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x16437c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x16437cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164380: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x164380u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x164384: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164388: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16438c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16438cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164390: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164390u;
    SET_GPR_U32(ctx, 31, 0x164398u);
    ctx->pc = 0x164394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164390u;
    // 0x164394: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164390u, 0x164398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164398u;
label_164398:
    // 0x164398: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x16439c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x16439cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1643a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1643a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643a8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1643a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643ac: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1643acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1643b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643b4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x1643b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1643b8: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x1643b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1643bc: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1643BCu;
    SET_GPR_U32(ctx, 31, 0x1643C4u);
    ctx->pc = 0x1643C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1643BCu;
    // 0x1643c0: 0x240a0011  addiu       $t2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1643BCu, 0x1643C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1643C4u;
label_1643c4:
    // 0x1643c4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1643c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1643c8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1643c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643cc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1643ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643d0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1643d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643d4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1643d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643d8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1643d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1643dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643e0: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x1643e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1643e4: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x1643e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1643e8: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1643E8u;
    SET_GPR_U32(ctx, 31, 0x1643F0u);
    ctx->pc = 0x1643ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1643E8u;
    // 0x1643ec: 0x240a0012  addiu       $t2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1643E8u, 0x1643F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1643F0u;
label_1643f0:
    // 0x1643f0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1643f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1643f4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1643f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1643f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1643fc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1643fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164400: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164404: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164404u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164408: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16440c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16440cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164410: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x164410u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x164414: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164414u;
    SET_GPR_U32(ctx, 31, 0x16441Cu);
    ctx->pc = 0x164418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164414u;
    // 0x164418: 0x240a0013  addiu       $t2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164414u, 0x16441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16441Cu;
label_16441c:
    // 0x16441c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16441cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164420: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164420u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164424: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x164424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164428: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16442c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x16442cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164430: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164430u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164434: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164438: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x164438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16443c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x16443cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x164440: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164440u;
    SET_GPR_U32(ctx, 31, 0x164448u);
    ctx->pc = 0x164444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164440u;
    // 0x164444: 0x240a0014  addiu       $t2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164440u, 0x164448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164448u;
label_164448:
    // 0x164448: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x16444c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x16444cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164450: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164454: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x164454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164458: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16445c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16445cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164460: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164464: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x164464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164468: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x164468u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16446c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x16446Cu;
    SET_GPR_U32(ctx, 31, 0x164474u);
    ctx->pc = 0x164470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16446Cu;
    // 0x164470: 0x240a0015  addiu       $t2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x16446Cu, 0x164474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164474u;
label_164474:
    // 0x164474: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164478: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164478u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16447c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16447cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164480: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164484: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164488: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164488u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16448c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16448cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164490: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x164490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x164494: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x164494u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x164498: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164498u;
    SET_GPR_U32(ctx, 31, 0x1644A0u);
    ctx->pc = 0x16449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164498u;
    // 0x16449c: 0x240a0016  addiu       $t2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164498u, 0x1644A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1644A0u;
label_1644a0:
    // 0x1644a0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1644a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1644a4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1644a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1644a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644ac: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1644acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644b0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1644b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644b4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1644b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1644b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644bc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1644bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1644c0: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x1644c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1644c4: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1644C4u;
    SET_GPR_U32(ctx, 31, 0x1644CCu);
    ctx->pc = 0x1644C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1644C4u;
    // 0x1644c8: 0x240a0017  addiu       $t2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1644C4u, 0x1644CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1644CCu;
label_1644cc:
    // 0x1644cc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1644ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1644d0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1644d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1644d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644d8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1644d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644dc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1644dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644e0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1644e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1644e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1644e8: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x1644e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1644ec: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x1644ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1644f0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1644F0u;
    SET_GPR_U32(ctx, 31, 0x1644F8u);
    ctx->pc = 0x1644F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1644F0u;
    // 0x1644f4: 0x240a0018  addiu       $t2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1644F0u, 0x1644F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1644F8u;
label_1644f8:
    // 0x1644f8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1644f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1644fc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1644fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164500: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164504: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x164504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164508: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16450c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16450cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164510: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164514: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x164514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x164518: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x164518u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16451c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x16451Cu;
    SET_GPR_U32(ctx, 31, 0x164524u);
    ctx->pc = 0x164520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16451Cu;
    // 0x164520: 0x240a0019  addiu       $t2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x16451Cu, 0x164524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164524u;
label_164524:
    // 0x164524: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164528: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164528u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16452c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16452cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164530: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164534: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164538: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164538u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16453c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16453cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164540: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x164540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164544: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x164544u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x164548: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164548u;
    SET_GPR_U32(ctx, 31, 0x164550u);
    ctx->pc = 0x16454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164548u;
    // 0x16454c: 0x240a001a  addiu       $t2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164548u, 0x164550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164550u;
label_164550:
    // 0x164550: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164554: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x164554u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164558: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16455c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x16455cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164560: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164564: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164564u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164568: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16456c: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x16456cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x164570: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x164570u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x164574: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164574u;
    SET_GPR_U32(ctx, 31, 0x16457Cu);
    ctx->pc = 0x164578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164574u;
    // 0x164578: 0x240a001b  addiu       $t2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164574u, 0x16457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16457Cu;
label_16457c:
    // 0x16457c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16457cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164580: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164580u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164584: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x164584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164588: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16458c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x16458cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164590: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164590u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164594: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164598: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x164598u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16459c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x16459cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1645a0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1645A0u;
    SET_GPR_U32(ctx, 31, 0x1645A8u);
    ctx->pc = 0x1645A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645A0u;
    // 0x1645a4: 0x240a001c  addiu       $t2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1645A0u, 0x1645A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645A8u;
label_1645a8:
    // 0x1645a8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1645a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1645ac: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1645acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1645b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645b4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1645b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645b8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1645b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645bc: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1645bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1645c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645c4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1645c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1645c8: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x1645c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1645cc: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1645CCu;
    SET_GPR_U32(ctx, 31, 0x1645D4u);
    ctx->pc = 0x1645D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645CCu;
    // 0x1645d0: 0x240a001d  addiu       $t2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1645CCu, 0x1645D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645D4u;
label_1645d4:
    // 0x1645d4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1645d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1645d8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1645d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645dc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1645dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645e0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1645e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645e4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1645e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645e8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1645e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1645ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1645f0: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1645f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1645f4: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x1645f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1645f8: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1645F8u;
    SET_GPR_U32(ctx, 31, 0x164600u);
    ctx->pc = 0x1645FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645F8u;
    // 0x1645fc: 0x240a001e  addiu       $t2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1645F8u, 0x164600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164600u;
label_164600:
    // 0x164600: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164604: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x164604u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164608: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16460c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16460cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164610: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164614: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164614u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16461c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x16461cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164620: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x164620u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x164624: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164624u;
    SET_GPR_U32(ctx, 31, 0x16462Cu);
    ctx->pc = 0x164628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164624u;
    // 0x164628: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164624u, 0x16462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16462Cu;
label_16462c:
    // 0x16462c: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x16462cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
    // 0x164630: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x164630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164634: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x164634u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x164638: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x164638u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16463c: 0xae970000  sw          $s7, 0x0($s4)
    ctx->pc = 0x16463cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 23));
    // 0x164640: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x164640u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x164644: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x164644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164648: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x164648u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16464c: 0xadfe0000  sw          $fp, 0x0($t7)
    ctx->pc = 0x16464cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 30));
    // 0x164650: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x164650u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x164654: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x164654u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x164658: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x164658u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16465c: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x16465cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x164660: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x164660u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x164664: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x164664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x164668: 0x3e00008  jr          $ra
    ctx->pc = 0x164668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164668u;
        // 0x16466c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164670u;
}
