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

// Function: sub_0013DBA8
// Address: 0x13dba8 - 0x13e088
void sub_0013DBA8_0x13dba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DBA8_0x13dba8");
#endif

    switch (ctx->pc) {
        case 0x13dbe4u: goto label_13dbe4;
        case 0x13dbecu: goto label_13dbec;
        case 0x13dbf8u: goto label_13dbf8;
        case 0x13dc04u: goto label_13dc04;
        case 0x13dc0cu: goto label_13dc0c;
        case 0x13dc20u: goto label_13dc20;
        case 0x13dc74u: goto label_13dc74;
        case 0x13dc80u: goto label_13dc80;
        case 0x13dc8cu: goto label_13dc8c;
        case 0x13dca4u: goto label_13dca4;
        case 0x13dcc4u: goto label_13dcc4;
        case 0x13dcecu: goto label_13dcec;
        case 0x13dd10u: goto label_13dd10;
        case 0x13dd38u: goto label_13dd38;
        case 0x13dd5cu: goto label_13dd5c;
        case 0x13dd74u: goto label_13dd74;
        case 0x13dd88u: goto label_13dd88;
        case 0x13ddacu: goto label_13ddac;
        case 0x13ddd0u: goto label_13ddd0;
        case 0x13dddcu: goto label_13dddc;
        case 0x13dde8u: goto label_13dde8;
        case 0x13de10u: goto label_13de10;
        case 0x13de20u: goto label_13de20;
        case 0x13de30u: goto label_13de30;
        case 0x13de48u: goto label_13de48;
        case 0x13de60u: goto label_13de60;
        case 0x13de74u: goto label_13de74;
        case 0x13de98u: goto label_13de98;
        case 0x13dec0u: goto label_13dec0;
        case 0x13ded0u: goto label_13ded0;
        case 0x13dee0u: goto label_13dee0;
        case 0x13def8u: goto label_13def8;
        case 0x13df10u: goto label_13df10;
        case 0x13df44u: goto label_13df44;
        case 0x13df4cu: goto label_13df4c;
        case 0x13df64u: goto label_13df64;
        case 0x13df7cu: goto label_13df7c;
        case 0x13df80u: goto label_13df80;
        case 0x13dfbcu: goto label_13dfbc;
        case 0x13dfc4u: goto label_13dfc4;
        case 0x13dfd4u: goto label_13dfd4;
        case 0x13dfdcu: goto label_13dfdc;
        case 0x13dfecu: goto label_13dfec;
        case 0x13dff4u: goto label_13dff4;
        case 0x13dffcu: goto label_13dffc;
        case 0x13e020u: goto label_13e020;
        case 0x13e050u: goto label_13e050;
        case 0x13e058u: goto label_13e058;
        case 0x13e070u: goto label_13e070;
        case 0x13e080u: goto label_13e080;
        default: break;
    }

    ctx->pc = 0x13dba8u;

    // 0x13dba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13dba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13dbac: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x13dbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13dbb0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13dbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13dbb4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13dbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13dbb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13dbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13dbbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13dbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13dbc0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13dbc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dbc4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13dbc8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x13dbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13dbcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13dbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13dbd0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x13dbd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13dbd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13dbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13dbd8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13dbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13dbdc: 0xc059508  jal         func_165420
    ctx->pc = 0x13DBDCu;
    SET_GPR_U32(ctx, 31, 0x13DBE4u);
    ctx->pc = 0x13DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DBDCu;
    // 0x13dbe0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x13DBDCu, 0x13DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBE4u;
label_13dbe4:
    // 0x13dbe4: 0xc05950e  jal         func_165438
    ctx->pc = 0x13DBE4u;
    SET_GPR_U32(ctx, 31, 0x13DBECu);
    ctx->pc = 0x13DBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DBE4u;
    // 0x13dbe8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x13DBE4u, 0x13DBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBECu;
label_13dbec:
    // 0x13dbec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x13dbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13dbf0: 0xc05951e  jal         func_165478
    ctx->pc = 0x13DBF0u;
    SET_GPR_U32(ctx, 31, 0x13DBF8u);
    ctx->pc = 0x13DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DBF0u;
    // 0x13dbf4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x13DBF0u, 0x13DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DBF8u;
label_13dbf8:
    // 0x13dbf8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13dbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13dbfc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DBFCu;
    SET_GPR_U32(ctx, 31, 0x13DC04u);
    ctx->pc = 0x13DC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DBFCu;
    // 0x13dc00: 0x2484f368  addiu       $a0, $a0, -0xC98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DBFCu, 0x13DC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC04u;
label_13dc04:
    // 0x13dc04: 0xc05158e  jal         func_145638
    ctx->pc = 0x13DC04u;
    SET_GPR_U32(ctx, 31, 0x13DC0Cu);
    ctx->pc = 0x145638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145638u, 0x13DC04u, 0x13DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC0Cu;
label_13dc0c:
    // 0x13dc0c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13dc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13dc10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13dc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dc14: 0x24060500  addiu       $a2, $zero, 0x500
    ctx->pc = 0x13dc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x13dc18: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DC18u;
    SET_GPR_U32(ctx, 31, 0x13DC20u);
    ctx->pc = 0x13DC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC18u;
    // 0x13dc1c: 0x2484f380  addiu       $a0, $a0, -0xC80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DC18u, 0x13DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC20u;
label_13dc20:
    // 0x13dc20: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x13dc20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x13dc24: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x13dc24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x13dc28: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x13dc28u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A48u));
    // 0x13dc2c: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x13dc2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x13dc30: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x13DC30u;
    {
        const bool branch_taken_0x13dc30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC30u;
        // 0x13dc34: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc30) {
            ctx->pc = 0x13DC6Cu;
            goto label_13dc6c;
        }
    }
    ctx->pc = 0x13DC38u;
    // 0x13dc38: 0x8dce00c8  lw          $t6, 0xC8($t6)
    ctx->pc = 0x13dc38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x13dc3c: 0x31cf4000  andi        $t7, $t6, 0x4000
    ctx->pc = 0x13dc3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x13dc40: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13DC40u;
    {
        const bool branch_taken_0x13dc40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC40u;
        // 0x13dc44: 0x8f8fa2ac  lw          $t7, -0x5D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc40) {
            ctx->pc = 0x13DC50u;
            goto label_13dc50;
        }
    }
    ctx->pc = 0x13DC48u;
    // 0x13dc48: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x13dc48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x13dc4c: 0xaf8fa2ac  sw          $t7, -0x5D54($gp)
    ctx->pc = 0x13dc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943404), GPR_U32(ctx, 15));
label_13dc50:
    // 0x13dc50: 0x31cf1000  andi        $t7, $t6, 0x1000
    ctx->pc = 0x13dc50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4096);
    // 0x13dc54: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DC54u;
    {
        const bool branch_taken_0x13dc54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC54u;
        // 0x13dc58: 0x8f8fa2ac  lw          $t7, -0x5D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc54) {
            ctx->pc = 0x13DC68u;
            goto label_13dc68;
        }
    }
    ctx->pc = 0x13DC5Cu;
    // 0x13dc5c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x13DC5Cu;
    {
        const bool branch_taken_0x13dc5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DC5Cu;
        // 0x13dc60: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dc5c) {
            ctx->pc = 0x13DC68u;
            goto label_13dc68;
        }
    }
    ctx->pc = 0x13DC64u;
    // 0x13dc64: 0xaf8fa2ac  sw          $t7, -0x5D54($gp)
    ctx->pc = 0x13dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943404), GPR_U32(ctx, 15));
label_13dc68:
    // 0x13dc68: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x13dc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_13dc6c:
    // 0x13dc6c: 0xc05951e  jal         func_165478
    ctx->pc = 0x13DC6Cu;
    SET_GPR_U32(ctx, 31, 0x13DC74u);
    ctx->pc = 0x13DC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC6Cu;
    // 0x13dc70: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x13DC6Cu, 0x13DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC74u;
label_13dc74:
    // 0x13dc74: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x13dc74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x13dc78: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DC78u;
    SET_GPR_U32(ctx, 31, 0x13DC80u);
    ctx->pc = 0x13DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC78u;
    // 0x13dc7c: 0x2484a768  addiu       $a0, $a0, -0x5898 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DC78u, 0x13DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC80u;
label_13dc80:
    // 0x13dc80: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x13dc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x13dc84: 0xc05951e  jal         func_165478
    ctx->pc = 0x13DC84u;
    SET_GPR_U32(ctx, 31, 0x13DC8Cu);
    ctx->pc = 0x13DC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DC84u;
    // 0x13dc88: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x13DC84u, 0x13DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DC8Cu;
label_13dc8c:
    // 0x13dc8c: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x13dc8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13dc90: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x13DC90u;
    {
        const bool branch_taken_0x13dc90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dc90) {
            ctx->pc = 0x13DC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DC90u;
            // 0x13dc94: 0x8e6f0044  lw          $t7, 0x44($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DCD8u;
            goto label_13dcd8;
        }
    }
    ctx->pc = 0x13DC98u;
    // 0x13dc98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13dc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dc9c: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x13dc9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    // 0x13dca0: 0x8f8fa2ac  lw          $t7, -0x5D54($gp)
    ctx->pc = 0x13dca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
label_13dca4:
    // 0x13dca4: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x13dca4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13dca8: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x13DCA8u;
    {
        const bool branch_taken_0x13dca8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13dca8) {
            ctx->pc = 0x13DCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DCA8u;
            // 0x13dcac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DCC8u;
            goto label_13dcc8;
        }
    }
    ctx->pc = 0x13DCB0u;
    // 0x13dcb0: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DCB0u;
    {
        const bool branch_taken_0x13dcb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DCB0u;
        // 0x13dcb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dcb0) {
            ctx->pc = 0x13DCC4u;
            goto label_13dcc4;
        }
    }
    ctx->pc = 0x13DCB8u;
    // 0x13dcb8: 0x2644f3a0  addiu       $a0, $s2, -0xC60
    ctx->pc = 0x13dcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964128));
    // 0x13dcbc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DCBCu;
    SET_GPR_U32(ctx, 31, 0x13DCC4u);
    ctx->pc = 0x13DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCBCu;
    // 0x13dcc0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DCBCu, 0x13DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCC4u;
label_13dcc4:
    // 0x13dcc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13dcc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13dcc8:
    // 0x13dcc8: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x13dcc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x13dccc: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x13DCCCu;
    {
        const bool branch_taken_0x13dccc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DCCCu;
        // 0x13dcd0: 0x8f8fa2ac  lw          $t7, -0x5D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dccc) {
            ctx->pc = 0x13DCA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dca4;
        }
    }
    ctx->pc = 0x13DCD4u;
    // 0x13dcd4: 0x8e6f0044  lw          $t7, 0x44($s3)
    ctx->pc = 0x13dcd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_13dcd8:
    // 0x13dcd8: 0x51e00012  beql        $t7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x13DCD8u;
    {
        const bool branch_taken_0x13dcd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dcd8) {
            ctx->pc = 0x13DCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DCD8u;
            // 0x13dcdc: 0x8e6f003c  lw          $t7, 0x3C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DD24u;
            goto label_13dd24;
        }
    }
    ctx->pc = 0x13DCE0u;
    // 0x13dce0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13dce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dce4: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x13dce4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    // 0x13dce8: 0x8f8ea2ac  lw          $t6, -0x5D54($gp)
    ctx->pc = 0x13dce8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
label_13dcec:
    // 0x13dcec: 0x260f0030  addiu       $t7, $s0, 0x30
    ctx->pc = 0x13dcecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x13dcf0: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x13dcf0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x13dcf4: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x13DCF4u;
    {
        const bool branch_taken_0x13dcf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13dcf4) {
            ctx->pc = 0x13DCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DCF4u;
            // 0x13dcf8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DD14u;
            goto label_13dd14;
        }
    }
    ctx->pc = 0x13DCFCu;
    // 0x13dcfc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DCFCu;
    {
        const bool branch_taken_0x13dcfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DCFCu;
        // 0x13dd00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dcfc) {
            ctx->pc = 0x13DD10u;
            goto label_13dd10;
        }
    }
    ctx->pc = 0x13DD04u;
    // 0x13dd04: 0x2644f3b0  addiu       $a0, $s2, -0xC50
    ctx->pc = 0x13dd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964144));
    // 0x13dd08: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DD08u;
    SET_GPR_U32(ctx, 31, 0x13DD10u);
    ctx->pc = 0x13DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DD08u;
    // 0x13dd0c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DD08u, 0x13DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD10u;
label_13dd10:
    // 0x13dd10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13dd10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13dd14:
    // 0x13dd14: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x13dd14u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x13dd18: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x13DD18u;
    {
        const bool branch_taken_0x13dd18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD18u;
        // 0x13dd1c: 0x8f8ea2ac  lw          $t6, -0x5D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd18) {
            ctx->pc = 0x13DCECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dcec;
        }
    }
    ctx->pc = 0x13DD20u;
    // 0x13dd20: 0x8e6f003c  lw          $t7, 0x3C($s3)
    ctx->pc = 0x13dd20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_13dd24:
    // 0x13dd24: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x13DD24u;
    {
        const bool branch_taken_0x13dd24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD24u;
        // 0x13dd28: 0x8f8ea2ac  lw          $t6, -0x5D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd24) {
            ctx->pc = 0x13DD6Cu;
            goto label_13dd6c;
        }
    }
    ctx->pc = 0x13DD2Cu;
    // 0x13dd2c: 0x8df50000  lw          $s5, 0x0($t7)
    ctx->pc = 0x13dd2cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13dd30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13dd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd34: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x13dd34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
label_13dd38:
    // 0x13dd38: 0x260f0060  addiu       $t7, $s0, 0x60
    ctx->pc = 0x13dd38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x13dd3c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x13dd3cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x13dd40: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x13DD40u;
    {
        const bool branch_taken_0x13dd40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13dd40) {
            ctx->pc = 0x13DD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DD40u;
            // 0x13dd44: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DD60u;
            goto label_13dd60;
        }
    }
    ctx->pc = 0x13DD48u;
    // 0x13dd48: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DD48u;
    {
        const bool branch_taken_0x13dd48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD48u;
        // 0x13dd4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd48) {
            ctx->pc = 0x13DD5Cu;
            goto label_13dd5c;
        }
    }
    ctx->pc = 0x13DD50u;
    // 0x13dd50: 0x2644f3c0  addiu       $a0, $s2, -0xC40
    ctx->pc = 0x13dd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964160));
    // 0x13dd54: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DD54u;
    SET_GPR_U32(ctx, 31, 0x13DD5Cu);
    ctx->pc = 0x13DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DD54u;
    // 0x13dd58: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DD54u, 0x13DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD5Cu;
label_13dd5c:
    // 0x13dd5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13dd5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13dd60:
    // 0x13dd60: 0x2a0f0100  slti        $t7, $s0, 0x100
    ctx->pc = 0x13dd60u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x13dd64: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x13DD64u;
    {
        const bool branch_taken_0x13dd64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD64u;
        // 0x13dd68: 0x8f8ea2ac  lw          $t6, -0x5D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd64) {
            ctx->pc = 0x13DD38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dd38;
        }
    }
    ctx->pc = 0x13DD6Cu;
label_13dd6c:
    // 0x13dd6c: 0xc051590  jal         func_145640
    ctx->pc = 0x13DD6Cu;
    SET_GPR_U32(ctx, 31, 0x13DD74u);
    ctx->pc = 0x145640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145640u, 0x13DD6Cu, 0x13DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD74u;
label_13dd74:
    // 0x13dd74: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x13DD74u;
    {
        const bool branch_taken_0x13dd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD74u;
        // 0x13dd78: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd74) {
            ctx->pc = 0x13DDBCu;
            goto label_13ddbc;
        }
    }
    ctx->pc = 0x13DD7Cu;
    // 0x13dd7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13dd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd80: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x13dd80u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    // 0x13dd84: 0x8f8ea2ac  lw          $t6, -0x5D54($gp)
    ctx->pc = 0x13dd84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
label_13dd88:
    // 0x13dd88: 0x260f0160  addiu       $t7, $s0, 0x160
    ctx->pc = 0x13dd88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    // 0x13dd8c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x13dd8cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x13dd90: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x13DD90u;
    {
        const bool branch_taken_0x13dd90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13dd90) {
            ctx->pc = 0x13DD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DD90u;
            // 0x13dd94: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DDB0u;
            goto label_13ddb0;
        }
    }
    ctx->pc = 0x13DD98u;
    // 0x13dd98: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DD98u;
    {
        const bool branch_taken_0x13dd98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD98u;
        // 0x13dd9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd98) {
            ctx->pc = 0x13DDACu;
            goto label_13ddac;
        }
    }
    ctx->pc = 0x13DDA0u;
    // 0x13dda0: 0x2644f3d0  addiu       $a0, $s2, -0xC30
    ctx->pc = 0x13dda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964176));
    // 0x13dda4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DDA4u;
    SET_GPR_U32(ctx, 31, 0x13DDACu);
    ctx->pc = 0x13DDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDA4u;
    // 0x13dda8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DDA4u, 0x13DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDACu;
label_13ddac:
    // 0x13ddac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13ddacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13ddb0:
    // 0x13ddb0: 0x2a0f0500  slti        $t7, $s0, 0x500
    ctx->pc = 0x13ddb0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1280) ? 1 : 0);
    // 0x13ddb4: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x13DDB4u;
    {
        const bool branch_taken_0x13ddb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DDB4u;
        // 0x13ddb8: 0x8f8ea2ac  lw          $t6, -0x5D54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ddb4) {
            ctx->pc = 0x13DD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dd88;
        }
    }
    ctx->pc = 0x13DDBCu;
label_13ddbc:
    // 0x13ddbc: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13DDBCu;
    {
        const bool branch_taken_0x13ddbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ddbc) {
            ctx->pc = 0x13DDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DDBCu;
            // 0x13ddc0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DDD4u;
            goto label_13ddd4;
        }
    }
    ctx->pc = 0x13DDC4u;
    // 0x13ddc4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x13ddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x13ddc8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DDC8u;
    SET_GPR_U32(ctx, 31, 0x13DDD0u);
    ctx->pc = 0x13DDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDC8u;
    // 0x13ddcc: 0x2484a770  addiu       $a0, $a0, -0x5890 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DDC8u, 0x13DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDD0u;
label_13ddd0:
    // 0x13ddd0: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x13ddd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_13ddd4:
    // 0x13ddd4: 0xc05951e  jal         func_165478
    ctx->pc = 0x13DDD4u;
    SET_GPR_U32(ctx, 31, 0x13DDDCu);
    ctx->pc = 0x13DDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDD4u;
    // 0x13ddd8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x13DDD4u, 0x13DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDDCu;
label_13dddc:
    // 0x13dddc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13dddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13dde0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DDE0u;
    SET_GPR_U32(ctx, 31, 0x13DDE8u);
    ctx->pc = 0x13DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DDE0u;
    // 0x13dde4: 0x2484f3e0  addiu       $a0, $a0, -0xC20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DDE0u, 0x13DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDE8u;
label_13dde8:
    // 0x13dde8: 0x8f8ea2ac  lw          $t6, -0x5D54($gp)
    ctx->pc = 0x13dde8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943404)));
    // 0x13ddec: 0x29cf0030  slti        $t7, $t6, 0x30
    ctx->pc = 0x13ddecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x13ddf0: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x13DDF0u;
    {
        const bool branch_taken_0x13ddf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DDF0u;
        // 0x13ddf4: 0x24100050  addiu       $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ddf0) {
            ctx->pc = 0x13DE98u;
            goto label_13de98;
        }
    }
    ctx->pc = 0x13DDF8u;
    // 0x13ddf8: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x13ddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13ddfc: 0x1d08018  mult        $s0, $t6, $s0
    ctx->pc = 0x13ddfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13de00: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13de00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13de04: 0x2484f3f8  addiu       $a0, $a0, -0xC08
    ctx->pc = 0x13de04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964216));
    // 0x13de08: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DE08u;
    SET_GPR_U32(ctx, 31, 0x13DE10u);
    ctx->pc = 0x13DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE08u;
    // 0x13de0c: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DE08u, 0x13DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE10u;
label_13de10:
    // 0x13de10: 0x8e640040  lw          $a0, 0x40($s3)
    ctx->pc = 0x13de10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13de14: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x13de14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x13de18: 0xc08097e  jal         func_2025F8
    ctx->pc = 0x13DE18u;
    SET_GPR_U32(ctx, 31, 0x13DE20u);
    ctx->pc = 0x13DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE18u;
    // 0x13de1c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2025F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2025F8u, 0x13DE18u, 0x13DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE20u;
label_13de20:
    // 0x13de20: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13de20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13de24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13de24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13de28: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DE28u;
    SET_GPR_U32(ctx, 31, 0x13DE30u);
    ctx->pc = 0x13DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE28u;
    // 0x13de2c: 0x2484f408  addiu       $a0, $a0, -0xBF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DE28u, 0x13DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE30u;
label_13de30:
    // 0x13de30: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x13de30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13de34: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13de34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13de38: 0x2484f418  addiu       $a0, $a0, -0xBE8
    ctx->pc = 0x13de38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964248));
    // 0x13de3c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13de3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13de40: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DE40u;
    SET_GPR_U32(ctx, 31, 0x13DE48u);
    ctx->pc = 0x13DE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE40u;
    // 0x13de44: 0x91e50044  lbu         $a1, 0x44($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DE40u, 0x13DE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE48u;
label_13de48:
    // 0x13de48: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x13de48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13de4c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13de4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13de50: 0x2484f428  addiu       $a0, $a0, -0xBD8
    ctx->pc = 0x13de50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964264));
    // 0x13de54: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13de54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13de58: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DE58u;
    SET_GPR_U32(ctx, 31, 0x13DE60u);
    ctx->pc = 0x13DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE58u;
    // 0x13de5c: 0x8de50048  lw          $a1, 0x48($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DE58u, 0x13DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE60u;
label_13de60:
    // 0x13de60: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x13de60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x13de64: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13de64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13de68: 0x2484f438  addiu       $a0, $a0, -0xBC8
    ctx->pc = 0x13de68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964280));
    // 0x13de6c: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x13de6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13de70: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x13de70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_13de74:
    // 0x13de74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13de74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13de78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13de78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13de7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13de7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13de80: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13de80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13de84: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13de84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13de88: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13de88u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13de8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13de8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13de90: 0x80594e8  j           func_1653A0
    ctx->pc = 0x13DE90u;
    ctx->pc = 0x13DE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE90u;
    // 0x13de94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x13DE98u;
label_13de98:
    // 0x13de98: 0x29cf0060  slti        $t7, $t6, 0x60
    ctx->pc = 0x13de98u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x13de9c: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x13DE9Cu;
    {
        const bool branch_taken_0x13de9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DE9Cu;
        // 0x13dea0: 0x25d0ffd0  addiu       $s0, $t6, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13de9c) {
            ctx->pc = 0x13DF10u;
            goto label_13df10;
        }
    }
    ctx->pc = 0x13DEA4u;
    // 0x13dea4: 0x8e650044  lw          $a1, 0x44($s3)
    ctx->pc = 0x13dea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x13dea8: 0x240f004c  addiu       $t7, $zero, 0x4C
    ctx->pc = 0x13dea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13deac: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13deacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13deb0: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x13deb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13deb4: 0x2484f3f8  addiu       $a0, $a0, -0xC08
    ctx->pc = 0x13deb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964216));
    // 0x13deb8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DEB8u;
    SET_GPR_U32(ctx, 31, 0x13DEC0u);
    ctx->pc = 0x13DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DEB8u;
    // 0x13debc: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DEB8u, 0x13DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEC0u;
label_13dec0:
    // 0x13dec0: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x13dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x13dec4: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x13dec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x13dec8: 0xc08097e  jal         func_2025F8
    ctx->pc = 0x13DEC8u;
    SET_GPR_U32(ctx, 31, 0x13DED0u);
    ctx->pc = 0x13DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DEC8u;
    // 0x13decc: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2025F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2025F8u, 0x13DEC8u, 0x13DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DED0u;
label_13ded0:
    // 0x13ded0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13ded0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13ded4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13ded4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ded8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DED8u;
    SET_GPR_U32(ctx, 31, 0x13DEE0u);
    ctx->pc = 0x13DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DED8u;
    // 0x13dedc: 0x2484f408  addiu       $a0, $a0, -0xBF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DED8u, 0x13DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEE0u;
label_13dee0:
    // 0x13dee0: 0x8e6f0044  lw          $t7, 0x44($s3)
    ctx->pc = 0x13dee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x13dee4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13dee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13dee8: 0x2484f418  addiu       $a0, $a0, -0xBE8
    ctx->pc = 0x13dee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964248));
    // 0x13deec: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13deecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13def0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DEF0u;
    SET_GPR_U32(ctx, 31, 0x13DEF8u);
    ctx->pc = 0x13DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DEF0u;
    // 0x13def4: 0x91e50040  lbu         $a1, 0x40($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DEF0u, 0x13DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DEF8u;
label_13def8:
    // 0x13def8: 0x8e6f0044  lw          $t7, 0x44($s3)
    ctx->pc = 0x13def8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x13defc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13defcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13df00: 0x2484f428  addiu       $a0, $a0, -0xBD8
    ctx->pc = 0x13df00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964264));
    // 0x13df04: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x13df04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13df08: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x13DF08u;
    {
        const bool branch_taken_0x13df08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF08u;
        // 0x13df0c: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13df08) {
            ctx->pc = 0x13DE74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13de74;
        }
    }
    ctx->pc = 0x13DF10u;
label_13df10:
    // 0x13df10: 0x29cf0160  slti        $t7, $t6, 0x160
    ctx->pc = 0x13df10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)352) ? 1 : 0);
    // 0x13df14: 0x11e00042  beqz        $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x13DF14u;
    {
        const bool branch_taken_0x13df14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF14u;
        // 0x13df18: 0x25d1ffa0  addiu       $s1, $t6, -0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13df14) {
            ctx->pc = 0x13E020u;
            goto label_13e020;
        }
    }
    ctx->pc = 0x13DF1Cu;
    // 0x13df1c: 0x2a2f0100  slti        $t7, $s1, 0x100
    ctx->pc = 0x13df1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x13df20: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x13DF20u;
    {
        const bool branch_taken_0x13df20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF20u;
        // 0x13df24: 0x240f006c  addiu       $t7, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13df20) {
            ctx->pc = 0x13DFFCu;
            goto label_13dffc;
        }
    }
    ctx->pc = 0x13DF28u;
    // 0x13df28: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x13df28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13df2c: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x13df2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x13df30: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x13df30u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13df34: 0x11c0002f  beqz        $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x13DF34u;
    {
        const bool branch_taken_0x13df34 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF34u;
        // 0x13df38: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13df34) {
            ctx->pc = 0x13DFF4u;
            goto label_13dff4;
        }
    }
    ctx->pc = 0x13DF3Cu;
    // 0x13df3c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13df3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13df40: 0x2484f460  addiu       $a0, $a0, -0xBA0
    ctx->pc = 0x13df40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964320));
label_13df44:
    // 0x13df44: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DF44u;
    SET_GPR_U32(ctx, 31, 0x13DF4Cu);
    ctx->pc = 0x13DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF44u;
    // 0x13df48: 0x2410006c  addiu       $s0, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DF44u, 0x13DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF4Cu;
label_13df4c:
    // 0x13df4c: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x13df4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13df50: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13df50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13df54: 0x2484f470  addiu       $a0, $a0, -0xB90
    ctx->pc = 0x13df54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964336));
    // 0x13df58: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x13df58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x13df5c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DF5Cu;
    SET_GPR_U32(ctx, 31, 0x13DF64u);
    ctx->pc = 0x13DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF5Cu;
    // 0x13df60: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DF5Cu, 0x13DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF64u;
label_13df64:
    // 0x13df64: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x13df64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13df68: 0x1480001a  bnez        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13DF68u;
    {
        const bool branch_taken_0x13df68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x13df68) {
            ctx->pc = 0x13DFD4u;
            goto label_13dfd4;
        }
    }
    ctx->pc = 0x13DF70u;
    // 0x13df70: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13df70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13df74: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DF74u;
    SET_GPR_U32(ctx, 31, 0x13DF7Cu);
    ctx->pc = 0x13DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF74u;
    // 0x13df78: 0x2484f480  addiu       $a0, $a0, -0xB80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DF74u, 0x13DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF7Cu;
label_13df7c:
    // 0x13df7c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13df7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_13df80:
    // 0x13df80: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x13df80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13df84: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x13df84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x13df88: 0x8de4000c  lw          $a0, 0xC($t7)
    ctx->pc = 0x13df88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x13df8c: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x13DF8Cu;
    {
        const bool branch_taken_0x13df8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x13DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF8Cu;
        // 0x13df90: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13df8c) {
            ctx->pc = 0x13DFBCu;
            goto label_13dfbc;
        }
    }
    ctx->pc = 0x13DF94u;
    // 0x13df94: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13df94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13df98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13df98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13df9c: 0x2484f490  addiu       $a0, $a0, -0xB70
    ctx->pc = 0x13df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964368));
    // 0x13dfa0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13dfa0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13dfa4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13dfa4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dfa8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13dfa8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13dfac: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13dfacu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13dfb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13dfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13dfb4: 0x80594e8  j           func_1653A0
    ctx->pc = 0x13DFB4u;
    ctx->pc = 0x13DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFB4u;
    // 0x13dfb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x13DFBCu;
label_13dfbc:
    // 0x13dfbc: 0xc08097e  jal         func_2025F8
    ctx->pc = 0x13DFBCu;
    SET_GPR_U32(ctx, 31, 0x13DFC4u);
    ctx->pc = 0x13DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFBCu;
    // 0x13dfc0: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2025F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2025F8u, 0x13DFBCu, 0x13DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DFC4u;
label_13dfc4:
    // 0x13dfc4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13dfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13dfc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13dfc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dfcc: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x13DFCCu;
    {
        const bool branch_taken_0x13dfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DFCCu;
        // 0x13dfd0: 0x2484f4a0  addiu       $a0, $a0, -0xB60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dfcc) {
            ctx->pc = 0x13DE74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13de74;
        }
    }
    ctx->pc = 0x13DFD4u;
label_13dfd4:
    // 0x13dfd4: 0xc08097e  jal         func_2025F8
    ctx->pc = 0x13DFD4u;
    SET_GPR_U32(ctx, 31, 0x13DFDCu);
    ctx->pc = 0x13DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFD4u;
    // 0x13dfd8: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2025F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2025F8u, 0x13DFD4u, 0x13DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DFDCu;
label_13dfdc:
    // 0x13dfdc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13dfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13dfe0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13dfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dfe4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13DFE4u;
    SET_GPR_U32(ctx, 31, 0x13DFECu);
    ctx->pc = 0x13DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFE4u;
    // 0x13dfe8: 0x2484f4b0  addiu       $a0, $a0, -0xB50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13DFE4u, 0x13DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DFECu;
label_13dfec:
    // 0x13dfec: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x13DFECu;
    {
        const bool branch_taken_0x13dfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DFECu;
        // 0x13dff0: 0x240f006c  addiu       $t7, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dfec) {
            ctx->pc = 0x13DF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13df80;
        }
    }
    ctx->pc = 0x13DFF4u;
label_13dff4:
    // 0x13dff4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x13DFF4u;
    {
        const bool branch_taken_0x13dff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DFF4u;
        // 0x13dff8: 0x2484f448  addiu       $a0, $a0, -0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dff4) {
            ctx->pc = 0x13DF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13df44;
        }
    }
    ctx->pc = 0x13DFFCu;
label_13dffc:
    // 0x13dffc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13dffcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e000: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13e000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e004: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13e004u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e008: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13e008u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13e00c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13e00cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e010: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13e010u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13e014: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13e014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13e018: 0x3e00008  jr          $ra
    ctx->pc = 0x13E018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E018u;
        // 0x13e01c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E020u;
label_13e020:
    // 0x13e020: 0x1280fff6  beqz        $s4, . + 4 + (-0xA << 2)
    ctx->pc = 0x13E020u;
    {
        const bool branch_taken_0x13e020 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E020u;
        // 0x13e024: 0x25d1fea0  addiu       $s1, $t6, -0x160 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294966944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e020) {
            ctx->pc = 0x13DFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dffc;
        }
    }
    ctx->pc = 0x13E028u;
    // 0x13e028: 0x2a2f0500  slti        $t7, $s1, 0x500
    ctx->pc = 0x13e028u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1280) ? 1 : 0);
    // 0x13e02c: 0x11e0fff3  beqz        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x13E02Cu;
    {
        const bool branch_taken_0x13e02c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E02Cu;
        // 0x13e030: 0x240f0120  addiu       $t7, $zero, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e02c) {
            ctx->pc = 0x13DFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dffc;
        }
    }
    ctx->pc = 0x13E034u;
    // 0x13e034: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x13e034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13e038: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x13e038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x13e03c: 0x91ee011c  lbu         $t6, 0x11C($t7)
    ctx->pc = 0x13e03cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 284)));
    // 0x13e040: 0x51c0000f  beql        $t6, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x13E040u;
    {
        const bool branch_taken_0x13e040 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e040) {
            ctx->pc = 0x13E044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E040u;
            // 0x13e044: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E080u;
            goto label_13e080;
        }
    }
    ctx->pc = 0x13E048u;
    // 0x13e048: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13e048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13e04c: 0x2484f4d0  addiu       $a0, $a0, -0xB30
    ctx->pc = 0x13e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964432));
label_13e050:
    // 0x13e050: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13E050u;
    SET_GPR_U32(ctx, 31, 0x13E058u);
    ctx->pc = 0x13E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E050u;
    // 0x13e054: 0x24100120  addiu       $s0, $zero, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13E050u, 0x13E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E058u;
label_13e058:
    // 0x13e058: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x13e058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13e05c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13e060: 0x2484f4e0  addiu       $a0, $a0, -0xB20
    ctx->pc = 0x13e060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964448));
    // 0x13e064: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x13e064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x13e068: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x13E068u;
    SET_GPR_U32(ctx, 31, 0x13E070u);
    ctx->pc = 0x13E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E068u;
    // 0x13e06c: 0x8e0500dc  lw          $a1, 0xDC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x13E068u, 0x13E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E070u;
label_13e070:
    // 0x13e070: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13e070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13e074: 0x8e0500e0  lw          $a1, 0xE0($s0)
    ctx->pc = 0x13e074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x13e078: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x13E078u;
    {
        const bool branch_taken_0x13e078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E078u;
        // 0x13e07c: 0x2484f4f0  addiu       $a0, $a0, -0xB10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e078) {
            ctx->pc = 0x13DE74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13de74;
        }
    }
    ctx->pc = 0x13E080u;
label_13e080:
    // 0x13e080: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x13E080u;
    {
        const bool branch_taken_0x13e080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E080u;
        // 0x13e084: 0x2484f4c0  addiu       $a0, $a0, -0xB40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e080) {
            ctx->pc = 0x13E050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e050;
        }
    }
    ctx->pc = 0x13E088u;
}
