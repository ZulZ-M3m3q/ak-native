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

// Function: sub_0014FFB8
// Address: 0x14ffb8 - 0x150110
void sub_0014FFB8_0x14ffb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FFB8_0x14ffb8");
#endif

    switch (ctx->pc) {
        case 0x14ffb8u: goto label_14ffb8;
        case 0x14ffbcu: goto label_14ffbc;
        case 0x14ffc0u: goto label_14ffc0;
        case 0x14ffc4u: goto label_14ffc4;
        case 0x14ffc8u: goto label_14ffc8;
        case 0x14ffccu: goto label_14ffcc;
        case 0x14ffd0u: goto label_14ffd0;
        case 0x14ffd4u: goto label_14ffd4;
        case 0x14ffd8u: goto label_14ffd8;
        case 0x14ffdcu: goto label_14ffdc;
        case 0x14ffe0u: goto label_14ffe0;
        case 0x14ffe4u: goto label_14ffe4;
        case 0x14ffe8u: goto label_14ffe8;
        case 0x14ffecu: goto label_14ffec;
        case 0x14fff0u: goto label_14fff0;
        case 0x14fff4u: goto label_14fff4;
        case 0x14fff8u: goto label_14fff8;
        case 0x14fffcu: goto label_14fffc;
        case 0x150000u: goto label_150000;
        case 0x150004u: goto label_150004;
        case 0x150008u: goto label_150008;
        case 0x15000cu: goto label_15000c;
        case 0x150010u: goto label_150010;
        case 0x150014u: goto label_150014;
        case 0x150018u: goto label_150018;
        case 0x15001cu: goto label_15001c;
        case 0x150020u: goto label_150020;
        case 0x150024u: goto label_150024;
        case 0x150028u: goto label_150028;
        case 0x15002cu: goto label_15002c;
        case 0x150030u: goto label_150030;
        case 0x150034u: goto label_150034;
        case 0x150038u: goto label_150038;
        case 0x15003cu: goto label_15003c;
        case 0x150040u: goto label_150040;
        case 0x150044u: goto label_150044;
        case 0x150048u: goto label_150048;
        case 0x15004cu: goto label_15004c;
        case 0x150050u: goto label_150050;
        case 0x150054u: goto label_150054;
        case 0x150058u: goto label_150058;
        case 0x15005cu: goto label_15005c;
        case 0x150060u: goto label_150060;
        case 0x150064u: goto label_150064;
        case 0x150068u: goto label_150068;
        case 0x15006cu: goto label_15006c;
        case 0x150070u: goto label_150070;
        case 0x150074u: goto label_150074;
        case 0x150078u: goto label_150078;
        case 0x15007cu: goto label_15007c;
        case 0x150080u: goto label_150080;
        case 0x150084u: goto label_150084;
        case 0x150088u: goto label_150088;
        case 0x15008cu: goto label_15008c;
        case 0x150090u: goto label_150090;
        case 0x150094u: goto label_150094;
        case 0x150098u: goto label_150098;
        case 0x15009cu: goto label_15009c;
        case 0x1500a0u: goto label_1500a0;
        case 0x1500a4u: goto label_1500a4;
        case 0x1500a8u: goto label_1500a8;
        case 0x1500acu: goto label_1500ac;
        case 0x1500b0u: goto label_1500b0;
        case 0x1500b4u: goto label_1500b4;
        case 0x1500b8u: goto label_1500b8;
        case 0x1500bcu: goto label_1500bc;
        case 0x1500c0u: goto label_1500c0;
        case 0x1500c4u: goto label_1500c4;
        case 0x1500c8u: goto label_1500c8;
        case 0x1500ccu: goto label_1500cc;
        case 0x1500d0u: goto label_1500d0;
        case 0x1500d4u: goto label_1500d4;
        case 0x1500d8u: goto label_1500d8;
        case 0x1500dcu: goto label_1500dc;
        case 0x1500e0u: goto label_1500e0;
        case 0x1500e4u: goto label_1500e4;
        case 0x1500e8u: goto label_1500e8;
        case 0x1500ecu: goto label_1500ec;
        case 0x1500f0u: goto label_1500f0;
        case 0x1500f4u: goto label_1500f4;
        case 0x1500f8u: goto label_1500f8;
        case 0x1500fcu: goto label_1500fc;
        case 0x150100u: goto label_150100;
        case 0x150104u: goto label_150104;
        case 0x150108u: goto label_150108;
        case 0x15010cu: goto label_15010c;
        default: break;
    }

    ctx->pc = 0x14ffb8u;

label_14ffb8:
    // 0x14ffb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14ffb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_14ffbc:
    // 0x14ffbc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14ffbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_14ffc0:
    // 0x14ffc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14ffc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14ffc4:
    // 0x14ffc4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14ffc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_14ffc8:
    // 0x14ffc8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14ffc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14ffcc:
    // 0x14ffcc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14ffccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_14ffd0:
    // 0x14ffd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14ffd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_14ffd4:
    // 0x14ffd4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14ffd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_14ffd8:
    // 0x14ffd8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x14ffd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_14ffdc:
    // 0x14ffdc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x14ffdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_14ffe0:
    // 0x14ffe0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14ffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_14ffe4:
    // 0x14ffe4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14ffe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14ffe8:
    // 0x14ffe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14ffe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14ffec:
    // 0x14ffec: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x14ffecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_14fff0:
    // 0x14fff0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x14fff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_14fff4:
    // 0x14fff4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x14fff4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_14fff8:
    // 0x14fff8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x14fff8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_14fffc:
    // 0x14fffc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x14fffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_150000:
    // 0x150000: 0xc059b40  jal         func_166D00
label_150004:
    if (ctx->pc == 0x150004u) {
        ctx->pc = 0x150004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150000u;
        // 0x150004: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150008u;
        goto label_150008;
    }
    ctx->pc = 0x150000u;
    SET_GPR_U32(ctx, 31, 0x150008u);
    ctx->pc = 0x150004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150000u;
    // 0x150004: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x150000u, 0x150008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150008u;
label_150008:
    // 0x150008: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x150008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15000c:
    // 0x15000c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15000cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150010:
    // 0x150010: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_150014:
    if (ctx->pc == 0x150014u) {
        ctx->pc = 0x150014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150010u;
        // 0x150014: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150018u;
        goto label_150018;
    }
    ctx->pc = 0x150010u;
    {
        const bool branch_taken_0x150010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150010u;
        // 0x150014: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150010) {
            ctx->pc = 0x150104u;
            goto label_150104;
        }
    }
    ctx->pc = 0x150018u;
label_150018:
    // 0x150018: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x150018u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_15001c:
    // 0x15001c: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x15001cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_150020:
    // 0x150020: 0x25ef0e78  addiu       $t7, $t7, 0xE78
    ctx->pc = 0x150020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3704));
label_150024:
    // 0x150024: 0xac52003c  sw          $s2, 0x3C($v0)
    ctx->pc = 0x150024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 18));
label_150028:
    // 0x150028: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x150028u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
label_15002c:
    // 0x15002c: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x15002cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
label_150030:
    // 0x150030: 0x25ce10b8  addiu       $t6, $t6, 0x10B8
    ctx->pc = 0x150030u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4280));
label_150034:
    // 0x150034: 0xac530040  sw          $s3, 0x40($v0)
    ctx->pc = 0x150034u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 19));
label_150038:
    // 0x150038: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x150038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
label_15003c:
    // 0x15003c: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x15003cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_150040:
    // 0x150040: 0x25ef11b0  addiu       $t7, $t7, 0x11B0
    ctx->pc = 0x150040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4528));
label_150044:
    // 0x150044: 0xac540044  sw          $s4, 0x44($v0)
    ctx->pc = 0x150044u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 20));
label_150048:
    // 0x150048: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x150048u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
label_15004c:
    // 0x15004c: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x15004cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
label_150050:
    // 0x150050: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x150050u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
label_150054:
    // 0x150054: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x150054u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_150058:
    // 0x150058: 0x25ce1378  addiu       $t6, $t6, 0x1378
    ctx->pc = 0x150058u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4984));
label_15005c:
    // 0x15005c: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x15005cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
label_150060:
    // 0x150060: 0xac4e0028  sw          $t6, 0x28($v0)
    ctx->pc = 0x150060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 14));
label_150064:
    // 0x150064: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x150064u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_150068:
    // 0x150068: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x150068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_15006c:
    // 0x15006c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x15006cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150070:
    // 0x150070: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x150070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_150074:
    // 0x150074: 0x40f809  jalr        $v0
label_150078:
    if (ctx->pc == 0x150078u) {
        ctx->pc = 0x15007Cu;
        goto label_15007c;
    }
    ctx->pc = 0x150074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15007Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150074u, 0x15007Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15007Cu;
label_15007c:
    // 0x15007c: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x15007cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
label_150080:
    // 0x150080: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x150080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
label_150084:
    // 0x150084: 0xae35004c  sw          $s5, 0x4C($s1)
    ctx->pc = 0x150084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 21));
label_150088:
    // 0x150088: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x150088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15008c:
    // 0x15008c: 0xae360050  sw          $s6, 0x50($s1)
    ctx->pc = 0x15008cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 22));
label_150090:
    // 0x150090: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x150090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_150094:
    // 0x150094: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x150094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_150098:
    // 0x150098: 0xc07ffb0  jal         func_1FFEC0
label_15009c:
    if (ctx->pc == 0x15009Cu) {
        ctx->pc = 0x15009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150098u;
        // 0x15009c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1500A0u;
        goto label_1500a0;
    }
    ctx->pc = 0x150098u;
    SET_GPR_U32(ctx, 31, 0x1500A0u);
    ctx->pc = 0x15009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150098u;
    // 0x15009c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x150098u, 0x1500A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1500A0u;
label_1500a0:
    // 0x1500a0: 0x262400bc  addiu       $a0, $s1, 0xBC
    ctx->pc = 0x1500a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
label_1500a4:
    // 0x1500a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1500a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1500a8:
    // 0x1500a8: 0xc07ffb0  jal         func_1FFEC0
label_1500ac:
    if (ctx->pc == 0x1500ACu) {
        ctx->pc = 0x1500ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1500A8u;
        // 0x1500ac: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1500B0u;
        goto label_1500b0;
    }
    ctx->pc = 0x1500A8u;
    SET_GPR_U32(ctx, 31, 0x1500B0u);
    ctx->pc = 0x1500ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1500A8u;
    // 0x1500ac: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1500A8u, 0x1500B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1500B0u;
label_1500b0:
    // 0x1500b0: 0xae2000fc  sw          $zero, 0xFC($s1)
    ctx->pc = 0x1500b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 0));
label_1500b4:
    // 0x1500b4: 0x26240120  addiu       $a0, $s1, 0x120
    ctx->pc = 0x1500b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
label_1500b8:
    // 0x1500b8: 0xae200100  sw          $zero, 0x100($s1)
    ctx->pc = 0x1500b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 0));
label_1500bc:
    // 0x1500bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1500bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1500c0:
    // 0x1500c0: 0xae200104  sw          $zero, 0x104($s1)
    ctx->pc = 0x1500c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 0));
label_1500c4:
    // 0x1500c4: 0xc07ffb0  jal         func_1FFEC0
label_1500c8:
    if (ctx->pc == 0x1500C8u) {
        ctx->pc = 0x1500C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1500C4u;
        // 0x1500c8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1500CCu;
        goto label_1500cc;
    }
    ctx->pc = 0x1500C4u;
    SET_GPR_U32(ctx, 31, 0x1500CCu);
    ctx->pc = 0x1500C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1500C4u;
    // 0x1500c8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1500C4u, 0x1500CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1500CCu;
label_1500cc:
    // 0x1500cc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1500ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_1500d0:
    // 0x1500d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1500d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1500d4:
    // 0x1500d4: 0x25ef32e0  addiu       $t7, $t7, 0x32E0
    ctx->pc = 0x1500d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13024));
label_1500d8:
    // 0x1500d8: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x1500d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_1500dc:
    // 0x1500dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1500dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1500e0:
    // 0x1500e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1500e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1500e4:
    // 0x1500e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1500e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1500e8:
    // 0x1500e8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1500e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1500ec:
    // 0x1500ec: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1500ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1500f0:
    // 0x1500f0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1500f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1500f4:
    // 0x1500f4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1500f4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1500f8:
    // 0x1500f8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1500f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1500fc:
    // 0x1500fc: 0x3e00008  jr          $ra
label_150100:
    if (ctx->pc == 0x150100u) {
        ctx->pc = 0x150100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1500FCu;
        // 0x150100: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150104u;
        goto label_150104;
    }
    ctx->pc = 0x1500FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1500FCu;
        // 0x150100: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1500FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150104u;
label_150104:
    // 0x150104: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_150108:
    if (ctx->pc == 0x150108u) {
        ctx->pc = 0x150108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150104u;
        // 0x150108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15010Cu;
        goto label_15010c;
    }
    ctx->pc = 0x150104u;
    {
        const bool branch_taken_0x150104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150104u;
        // 0x150108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150104) {
            ctx->pc = 0x1500DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1500dc;
        }
    }
    ctx->pc = 0x15010Cu;
label_15010c:
    // 0x15010c: 0x0  nop
    ctx->pc = 0x15010cu;
    // NOP
    ctx->pc = 0x150110u;
}
