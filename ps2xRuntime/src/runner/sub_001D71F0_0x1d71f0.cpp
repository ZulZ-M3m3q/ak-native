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

// Function: sub_001D71F0
// Address: 0x1d71f0 - 0x1d82b8
void sub_001D71F0_0x1d71f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D71F0_0x1d71f0");
#endif

    switch (ctx->pc) {
        case 0x1d724cu: goto label_1d724c;
        case 0x1d7258u: goto label_1d7258;
        case 0x1d7268u: goto label_1d7268;
        case 0x1d7284u: goto label_1d7284;
        case 0x1d72c4u: goto label_1d72c4;
        case 0x1d72e0u: goto label_1d72e0;
        case 0x1d72e8u: goto label_1d72e8;
        case 0x1d72ecu: goto label_1d72ec;
        case 0x1d731cu: goto label_1d731c;
        case 0x1d7330u: goto label_1d7330;
        case 0x1d73a4u: goto label_1d73a4;
        case 0x1d73acu: goto label_1d73ac;
        case 0x1d73d0u: goto label_1d73d0;
        case 0x1d73f8u: goto label_1d73f8;
        case 0x1d7420u: goto label_1d7420;
        case 0x1d7448u: goto label_1d7448;
        case 0x1d74d8u: goto label_1d74d8;
        case 0x1d7518u: goto label_1d7518;
        case 0x1d7590u: goto label_1d7590;
        case 0x1d75ccu: goto label_1d75cc;
        case 0x1d7608u: goto label_1d7608;
        case 0x1d7650u: goto label_1d7650;
        case 0x1d76b4u: goto label_1d76b4;
        case 0x1d7720u: goto label_1d7720;
        case 0x1d774cu: goto label_1d774c;
        case 0x1d77d4u: goto label_1d77d4;
        case 0x1d7834u: goto label_1d7834;
        case 0x1d7910u: goto label_1d7910;
        case 0x1d791cu: goto label_1d791c;
        case 0x1d7934u: goto label_1d7934;
        case 0x1d793cu: goto label_1d793c;
        case 0x1d7944u: goto label_1d7944;
        case 0x1d794cu: goto label_1d794c;
        case 0x1d7954u: goto label_1d7954;
        case 0x1d7960u: goto label_1d7960;
        case 0x1d796cu: goto label_1d796c;
        case 0x1d7978u: goto label_1d7978;
        case 0x1d79acu: goto label_1d79ac;
        case 0x1d79d0u: goto label_1d79d0;
        case 0x1d7a08u: goto label_1d7a08;
        case 0x1d7a28u: goto label_1d7a28;
        case 0x1d7a3cu: goto label_1d7a3c;
        case 0x1d7a68u: goto label_1d7a68;
        case 0x1d7a88u: goto label_1d7a88;
        case 0x1d7aa8u: goto label_1d7aa8;
        case 0x1d7accu: goto label_1d7acc;
        case 0x1d7ae8u: goto label_1d7ae8;
        case 0x1d7b00u: goto label_1d7b00;
        case 0x1d7b0cu: goto label_1d7b0c;
        case 0x1d7b18u: goto label_1d7b18;
        case 0x1d7b38u: goto label_1d7b38;
        case 0x1d7b60u: goto label_1d7b60;
        case 0x1d7b74u: goto label_1d7b74;
        case 0x1d7b7cu: goto label_1d7b7c;
        case 0x1d7ba8u: goto label_1d7ba8;
        case 0x1d7bc8u: goto label_1d7bc8;
        case 0x1d7bf0u: goto label_1d7bf0;
        case 0x1d7c58u: goto label_1d7c58;
        case 0x1d7c98u: goto label_1d7c98;
        case 0x1d7c9cu: goto label_1d7c9c;
        case 0x1d7cacu: goto label_1d7cac;
        case 0x1d7cb4u: goto label_1d7cb4;
        case 0x1d7ce8u: goto label_1d7ce8;
        case 0x1d7d08u: goto label_1d7d08;
        case 0x1d7d28u: goto label_1d7d28;
        case 0x1d7d58u: goto label_1d7d58;
        case 0x1d7d70u: goto label_1d7d70;
        case 0x1d7d90u: goto label_1d7d90;
        case 0x1d7dc0u: goto label_1d7dc0;
        case 0x1d7dd8u: goto label_1d7dd8;
        case 0x1d7df8u: goto label_1d7df8;
        case 0x1d7e28u: goto label_1d7e28;
        case 0x1d7e44u: goto label_1d7e44;
        case 0x1d7e68u: goto label_1d7e68;
        case 0x1d7e78u: goto label_1d7e78;
        case 0x1d7e80u: goto label_1d7e80;
        case 0x1d7ea0u: goto label_1d7ea0;
        case 0x1d7ed0u: goto label_1d7ed0;
        case 0x1d7ee4u: goto label_1d7ee4;
        case 0x1d7ef0u: goto label_1d7ef0;
        case 0x1d7f0cu: goto label_1d7f0c;
        case 0x1d7f30u: goto label_1d7f30;
        case 0x1d7f40u: goto label_1d7f40;
        case 0x1d7f48u: goto label_1d7f48;
        case 0x1d7f64u: goto label_1d7f64;
        case 0x1d7fb0u: goto label_1d7fb0;
        case 0x1d7fd0u: goto label_1d7fd0;
        case 0x1d8008u: goto label_1d8008;
        case 0x1d802cu: goto label_1d802c;
        case 0x1d8034u: goto label_1d8034;
        case 0x1d8070u: goto label_1d8070;
        case 0x1d808cu: goto label_1d808c;
        case 0x1d80b8u: goto label_1d80b8;
        case 0x1d80d4u: goto label_1d80d4;
        case 0x1d80f4u: goto label_1d80f4;
        case 0x1d8104u: goto label_1d8104;
        case 0x1d8130u: goto label_1d8130;
        case 0x1d81b0u: goto label_1d81b0;
        case 0x1d81d0u: goto label_1d81d0;
        case 0x1d8208u: goto label_1d8208;
        case 0x1d822cu: goto label_1d822c;
        case 0x1d8234u: goto label_1d8234;
        case 0x1d8270u: goto label_1d8270;
        case 0x1d828cu: goto label_1d828c;
        default: break;
    }

    ctx->pc = 0x1d71f0u;

    // 0x1d71f0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1d71f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1d71f4: 0xffb200e0  sd          $s2, 0xE0($sp)
    ctx->pc = 0x1d71f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 18));
    // 0x1d71f8: 0xffb000d0  sd          $s0, 0xD0($sp)
    ctx->pc = 0x1d71f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 16));
    // 0x1d71fc: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x1d71fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x1d7200: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d7200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7204: 0xffbf0118  sd          $ra, 0x118($sp)
    ctx->pc = 0x1d7204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 31));
    // 0x1d7208: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x1d7208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x1d720c: 0xafa600b4  sw          $a2, 0xB4($sp)
    ctx->pc = 0x1d720cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 6));
    // 0x1d7210: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1d7210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7214: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x1d7214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
    // 0x1d7218: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1d7218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d721c: 0xafaa00bc  sw          $t2, 0xBC($sp)
    ctx->pc = 0x1d721cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 10));
    // 0x1d7220: 0x24844818  addiu       $a0, $a0, 0x4818
    ctx->pc = 0x1d7220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18456));
    // 0x1d7224: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x1d7224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
    // 0x1d7228: 0xffb100d8  sd          $s1, 0xD8($sp)
    ctx->pc = 0x1d7228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 17));
    // 0x1d722c: 0xffb300e8  sd          $s3, 0xE8($sp)
    ctx->pc = 0x1d722cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 19));
    // 0x1d7230: 0xffb400f0  sd          $s4, 0xF0($sp)
    ctx->pc = 0x1d7230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 20));
    // 0x1d7234: 0xffb500f8  sd          $s5, 0xF8($sp)
    ctx->pc = 0x1d7234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 21));
    // 0x1d7238: 0xffb60100  sd          $s6, 0x100($sp)
    ctx->pc = 0x1d7238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 22));
    // 0x1d723c: 0xffb70108  sd          $s7, 0x108($sp)
    ctx->pc = 0x1d723cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 23));
    // 0x1d7240: 0xffbe0110  sd          $fp, 0x110($sp)
    ctx->pc = 0x1d7240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 30));
    // 0x1d7244: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1D7244u;
    SET_GPR_U32(ctx, 31, 0x1D724Cu);
    ctx->pc = 0x1D7248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7244u;
    // 0x1d7248: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1D7244u, 0x1D724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D724Cu;
label_1d724c:
    // 0x1d724c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d724cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7250: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1D7250u;
    SET_GPR_U32(ctx, 31, 0x1D7258u);
    ctx->pc = 0x1D7254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7250u;
    // 0x1d7254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1D7250u, 0x1D7258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7258u;
label_1d7258:
    // 0x1d7258: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1d7258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1d725c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7260: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1D7260u;
    SET_GPR_U32(ctx, 31, 0x1D7268u);
    ctx->pc = 0x1D7264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7260u;
    // 0x1d7264: 0x24a5f6c8  addiu       $a1, $a1, -0x938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1D7260u, 0x1D7268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7268u;
label_1d7268:
    // 0x1d7268: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d7268u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d726c: 0x25f0f6d8  addiu       $s0, $t7, -0x928
    ctx->pc = 0x1d726cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964952));
    // 0x1d7270: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x1d7270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x1d7274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d7274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7278: 0x24c6f708  addiu       $a2, $a2, -0x8F8
    ctx->pc = 0x1d7278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965000));
    // 0x1d727c: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x1D727Cu;
    SET_GPR_U32(ctx, 31, 0x1D7284u);
    ctx->pc = 0x1D7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D727Cu;
    // 0x1d7280: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x1D727Cu, 0x1D7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7284u;
label_1d7284:
    // 0x1d7284: 0x44001b3  bltz        $v0, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x1D7284u;
    {
        const bool branch_taken_0x1d7284 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7284u;
        // 0x1d7288: 0x3c0f001d  lui         $t7, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7284) {
            ctx->pc = 0x1D7954u;
            goto label_1d7954;
        }
    }
    ctx->pc = 0x1D728Cu;
    // 0x1d728c: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x1d728cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    // 0x1d7290: 0x25ef2e98  addiu       $t7, $t7, 0x2E98
    ctx->pc = 0x1d7290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 11928));
    // 0x1d7294: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1d7294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1d7298: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1d7298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1d729c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1d729cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1d72a0: 0x25ce48a0  addiu       $t6, $t6, 0x48A0
    ctx->pc = 0x1d72a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18592));
    // 0x1d72a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d72a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d72a8: 0x240f0800  addiu       $t7, $zero, 0x800
    ctx->pc = 0x1d72a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1d72ac: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x1d72acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x1d72b0: 0xafaf000c  sw          $t7, 0xC($sp)
    ctx->pc = 0x1d72b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
    // 0x1d72b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1d72b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1d72b8: 0x25ef1b70  addiu       $t7, $t7, 0x1B70
    ctx->pc = 0x1d72b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7024));
    // 0x1d72bc: 0xc082888  jal         func_20A220
    ctx->pc = 0x1D72BCu;
    SET_GPR_U32(ctx, 31, 0x1D72C4u);
    ctx->pc = 0x1D72C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72BCu;
    // 0x1d72c0: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A220u, 0x1D72BCu, 0x1D72C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72C4u;
label_1d72c4:
    // 0x1d72c4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d72c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d72c8: 0x1c400014  bgtz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D72C8u;
    {
        const bool branch_taken_0x1d72c8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1D72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D72C8u;
        // 0x1d72cc: 0xade24810  sw          $v0, 0x4810($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 18448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d72c8) {
            ctx->pc = 0x1D731Cu;
            goto label_1d731c;
        }
    }
    ctx->pc = 0x1D72D0u;
    // 0x1d72d0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d72d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d72d4: 0x2610f710  addiu       $s0, $s0, -0x8F0
    ctx->pc = 0x1d72d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965008));
    // 0x1d72d8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D72D8u;
    SET_GPR_U32(ctx, 31, 0x1D72E0u);
    ctx->pc = 0x1D72DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72D8u;
    // 0x1d72dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D72D8u, 0x1D72E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72E0u;
label_1d72e0:
    // 0x1d72e0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D72E0u;
    SET_GPR_U32(ctx, 31, 0x1D72E8u);
    ctx->pc = 0x1D72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D72E0u;
    // 0x1d72e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D72E0u, 0x1D72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D72E8u;
label_1d72e8:
    // 0x1d72e8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1d72e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1d72ec:
    // 0x1d72ec: 0xdfb000d0  ld          $s0, 0xD0($sp)
    ctx->pc = 0x1d72ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d72f0: 0xdfb100d8  ld          $s1, 0xD8($sp)
    ctx->pc = 0x1d72f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d72f4: 0xdfb200e0  ld          $s2, 0xE0($sp)
    ctx->pc = 0x1d72f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d72f8: 0xdfb300e8  ld          $s3, 0xE8($sp)
    ctx->pc = 0x1d72f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1d72fc: 0xdfb400f0  ld          $s4, 0xF0($sp)
    ctx->pc = 0x1d72fcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d7300: 0xdfb500f8  ld          $s5, 0xF8($sp)
    ctx->pc = 0x1d7300u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1d7304: 0xdfb60100  ld          $s6, 0x100($sp)
    ctx->pc = 0x1d7304u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d7308: 0xdfb70108  ld          $s7, 0x108($sp)
    ctx->pc = 0x1d7308u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1d730c: 0xdfbe0110  ld          $fp, 0x110($sp)
    ctx->pc = 0x1d730cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d7310: 0xdfbf0118  ld          $ra, 0x118($sp)
    ctx->pc = 0x1d7310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1d7314: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7314u;
        // 0x1d7318: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D731Cu;
label_1d731c:
    // 0x1d731c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d731cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7320: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d7320u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d7324: 0xade00b74  sw          $zero, 0xB74($t7)
    ctx->pc = 0x1d7324u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B74u, _value); } while (0);
    // 0x1d7328: 0x25ce12c0  addiu       $t6, $t6, 0x12C0
    ctx->pc = 0x1d7328u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4800));
    // 0x1d732c: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x1d732cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1d7330:
    // 0x1d7330: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d7330u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d7334: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1d7334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1d7338: 0x0  nop
    ctx->pc = 0x1d7338u;
    // NOP
    // 0x1d733c: 0x0  nop
    ctx->pc = 0x1d733cu;
    // NOP
    // 0x1d7340: 0x0  nop
    ctx->pc = 0x1d7340u;
    // NOP
    // 0x1d7344: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D7344u;
    {
        const bool branch_taken_0x1d7344 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1D7348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7344u;
        // 0x1d7348: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7344) {
            ctx->pc = 0x1D7330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D734Cu;
    // 0x1d734c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d734cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7350: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d7350u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d7354: 0x25e20b98  addiu       $v0, $t7, 0xB98
    ctx->pc = 0x1d7354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 2968));
    // 0x1d7358: 0x25d00de0  addiu       $s0, $t6, 0xDE0
    ctx->pc = 0x1d7358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 3552));
    // 0x1d735c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d735cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7360: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d7360u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d7364: 0x25f11308  addiu       $s1, $t7, 0x1308
    ctx->pc = 0x1d7364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4872));
    // 0x1d7368: 0x25d20b88  addiu       $s2, $t6, 0xB88
    ctx->pc = 0x1d7368u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 2952));
    // 0x1d736c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d736cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7370: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d7370u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d7374: 0x25e31318  addiu       $v1, $t7, 0x1318
    ctx->pc = 0x1d7374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 4888));
    // 0x1d7378: 0x25c70bf8  addiu       $a3, $t6, 0xBF8
    ctx->pc = 0x1d7378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 3064));
    // 0x1d737c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d737cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7380: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d7380u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d7384: 0x25e50c38  addiu       $a1, $t7, 0xC38
    ctx->pc = 0x1d7384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 3128));
    // 0x1d7388: 0x25c40d38  addiu       $a0, $t6, 0xD38
    ctx->pc = 0x1d7388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 3384));
    // 0x1d738c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d738cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7390: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d7390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7394: 0x25e80db8  addiu       $t0, $t7, 0xDB8
    ctx->pc = 0x1d7394u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 3512));
    // 0x1d7398: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d7398u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d739c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1d739cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d73a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d73a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d73a4:
    // 0x1d73a4: 0x1227821  addu        $t7, $t1, $v0
    ctx->pc = 0x1d73a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d73a8: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x1d73a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1d73ac:
    // 0x1d73ac: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d73acu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d73b0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1d73b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1d73b4: 0x0  nop
    ctx->pc = 0x1d73b4u;
    // NOP
    // 0x1d73b8: 0x0  nop
    ctx->pc = 0x1d73b8u;
    // NOP
    // 0x1d73bc: 0x0  nop
    ctx->pc = 0x1d73bcu;
    // NOP
    // 0x1d73c0: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D73C0u;
    {
        const bool branch_taken_0x1d73c0 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D73C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73C0u;
        // 0x1d73c4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d73c0) {
            ctx->pc = 0x1D73ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d73ac;
        }
    }
    ctx->pc = 0x1D73C8u;
    // 0x1d73c8: 0x1677821  addu        $t7, $t3, $a3
    ctx->pc = 0x1d73c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1d73cc: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1d73ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d73d0:
    // 0x1d73d0: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d73d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d73d4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1d73d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1d73d8: 0x0  nop
    ctx->pc = 0x1d73d8u;
    // NOP
    // 0x1d73dc: 0x0  nop
    ctx->pc = 0x1d73dcu;
    // NOP
    // 0x1d73e0: 0x0  nop
    ctx->pc = 0x1d73e0u;
    // NOP
    // 0x1d73e4: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D73E4u;
    {
        const bool branch_taken_0x1d73e4 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D73E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73E4u;
        // 0x1d73e8: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d73e4) {
            ctx->pc = 0x1D73D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d73d0;
        }
    }
    ctx->pc = 0x1D73ECu;
    // 0x1d73ec: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x1d73ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1d73f0: 0x240e001f  addiu       $t6, $zero, 0x1F
    ctx->pc = 0x1d73f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d73f4: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1d73f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_1d73f8:
    // 0x1d73f8: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d73f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d73fc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1d73fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1d7400: 0x0  nop
    ctx->pc = 0x1d7400u;
    // NOP
    // 0x1d7404: 0x0  nop
    ctx->pc = 0x1d7404u;
    // NOP
    // 0x1d7408: 0x0  nop
    ctx->pc = 0x1d7408u;
    // NOP
    // 0x1d740c: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D740Cu;
    {
        const bool branch_taken_0x1d740c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D740Cu;
        // 0x1d7410: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d740c) {
            ctx->pc = 0x1D73F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d73f8;
        }
    }
    ctx->pc = 0x1D7414u;
    // 0x1d7414: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x1d7414u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1d7418: 0x240e000f  addiu       $t6, $zero, 0xF
    ctx->pc = 0x1d7418u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d741c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1d741cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_1d7420:
    // 0x1d7420: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d7420u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d7424: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1d7424u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1d7428: 0x0  nop
    ctx->pc = 0x1d7428u;
    // NOP
    // 0x1d742c: 0x0  nop
    ctx->pc = 0x1d742cu;
    // NOP
    // 0x1d7430: 0x0  nop
    ctx->pc = 0x1d7430u;
    // NOP
    // 0x1d7434: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D7434u;
    {
        const bool branch_taken_0x1d7434 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D7438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7434u;
        // 0x1d7438: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7434) {
            ctx->pc = 0x1D7420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7420;
        }
    }
    ctx->pc = 0x1D743Cu;
    // 0x1d743c: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x1d743cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d7440: 0x1487821  addu        $t7, $t2, $t0
    ctx->pc = 0x1d7440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x1d7444: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1d7444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d7448:
    // 0x1d7448: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d7448u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d744c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1d744cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1d7450: 0x0  nop
    ctx->pc = 0x1d7450u;
    // NOP
    // 0x1d7454: 0x0  nop
    ctx->pc = 0x1d7454u;
    // NOP
    // 0x1d7458: 0x0  nop
    ctx->pc = 0x1d7458u;
    // NOP
    // 0x1d745c: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D745Cu;
    {
        const bool branch_taken_0x1d745c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D745Cu;
        // 0x1d7460: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d745c) {
            ctx->pc = 0x1D7448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7448;
        }
    }
    ctx->pc = 0x1D7464u;
    // 0x1d7464: 0xd27821  addu        $t7, $a2, $s2
    ctx->pc = 0x1d7464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x1d7468: 0xc37021  addu        $t6, $a2, $v1
    ctx->pc = 0x1d7468u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1d746c: 0xd06021  addu        $t4, $a2, $s0
    ctx->pc = 0x1d746cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1d7470: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d7470u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d7474: 0xd16821  addu        $t5, $a2, $s1
    ctx->pc = 0x1d7474u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x1d7478: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d7478u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d747c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d747cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d7480: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d7480u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1d7484: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x1d7484u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x1d7488: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x1d7488u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x1d748c: 0x256b0020  addiu       $t3, $t3, 0x20
    ctx->pc = 0x1d748cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
    // 0x1d7490: 0x2a6f0002  slti        $t7, $s3, 0x2
    ctx->pc = 0x1d7490u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d7494: 0x15e0ffc3  bnez        $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1D7494u;
    {
        const bool branch_taken_0x1d7494 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7494u;
        // 0x1d7498: 0x25290030  addiu       $t1, $t1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7494) {
            ctx->pc = 0x1D73A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d73a4;
        }
    }
    ctx->pc = 0x1D749Cu;
    // 0x1d749c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d749cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d74a0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d74a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d74a4: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d74a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d74a8: 0xaded0b78  sw          $t5, 0xB78($t7)
    ctx->pc = 0x1d74a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x340B78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B78u, _value); } while (0);
    // 0x1d74ac: 0xadc00b80  sw          $zero, 0xB80($t6)
    ctx->pc = 0x1d74acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B80u, _value); } while (0);
    // 0x1d74b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d74b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d74b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d74b8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d74b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74bc: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d74bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d74c0: 0xade00b7c  sw          $zero, 0xB7C($t7)
    ctx->pc = 0x1d74c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B7Cu, _value); } while (0);
    // 0x1d74c4: 0x25d61300  addiu       $s6, $t6, 0x1300
    ctx->pc = 0x1d74c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 4864));
    // 0x1d74c8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d74c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d74cc: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d74ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d74d0: 0x25f71320  addiu       $s7, $t7, 0x1320
    ctx->pc = 0x1d74d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 4896));
    // 0x1d74d4: 0x25de1328  addiu       $fp, $t6, 0x1328
    ctx->pc = 0x1d74d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 14), 4904));
label_1d74d8:
    // 0x1d74d8: 0x1260011c  beqz        $s3, . + 4 + (0x11C << 2)
    ctx->pc = 0x1D74D8u;
    {
        const bool branch_taken_0x1d74d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74D8u;
        // 0x1d74dc: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d74d8) {
            ctx->pc = 0x1D794Cu;
            goto label_1d794c;
        }
    }
    ctx->pc = 0x1D74E0u;
    // 0x1d74e0: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x1d74e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d74e4: 0x25ce0b18  addiu       $t6, $t6, 0xB18
    ctx->pc = 0x1d74e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2840));
    // 0x1d74e8: 0x3c0a0034  lui         $t2, 0x34
    ctx->pc = 0x1d74e8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)52 << 16));
    // 0x1d74ec: 0xce7821  addu        $t7, $a2, $t6
    ctx->pc = 0x1d74ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x1d74f0: 0x3c0b0034  lui         $t3, 0x34
    ctx->pc = 0x1d74f0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)52 << 16));
    // 0x1d74f4: 0x8dec0000  lw          $t4, 0x0($t7)
    ctx->pc = 0x1d74f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d74f8: 0x8d4e0b78  lw          $t6, 0xB78($t2)
    ctx->pc = 0x1d74f8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B78u));
    // 0x1d74fc: 0x8d6d0b7c  lw          $t5, 0xB7C($t3)
    ctx->pc = 0x1d74fcu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x340B7Cu));
    // 0x1d7500: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d7500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7504: 0x18f7804  sllv        $t7, $t7, $t4
    ctx->pc = 0x1d7504u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 12) & 0x1F));
    // 0x1d7508: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1d7508u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1d750c: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1d750cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1d7510: 0xad4e0b78  sw          $t6, 0xB78($t2)
    ctx->pc = 0x1d7510u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 2936), GPR_U32(ctx, 14));
    // 0x1d7514: 0xad6d0b7c  sw          $t5, 0xB7C($t3)
    ctx->pc = 0x1d7514u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 2940), GPR_U32(ctx, 13));
label_1d7518:
    // 0x1d7518: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1d7518u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d751c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d751cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d7520: 0x26e7018  mult        $t6, $s3, $t6
    ctx->pc = 0x1d7520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d7524: 0x25eff770  addiu       $t7, $t7, -0x890
    ctx->pc = 0x1d7524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965104));
    // 0x1d7528: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d7528u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d752c: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d752cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d7530: 0x25ad1338  addiu       $t5, $t5, 0x1338
    ctx->pc = 0x1d7530u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4920));
    // 0x1d7534: 0x258c1330  addiu       $t4, $t4, 0x1330
    ctx->pc = 0x1d7534u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4912));
    // 0x1d7538: 0xcd6821  addu        $t5, $a2, $t5
    ctx->pc = 0x1d7538u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x1d753c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1d753cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d7540: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d7540u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d7544: 0xcc6021  addu        $t4, $a2, $t4
    ctx->pc = 0x1d7544u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1d7548: 0x95cf0004  lhu         $t7, 0x4($t6)
    ctx->pc = 0x1d7548u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d754c: 0xd64021  addu        $t0, $a2, $s6
    ctx->pc = 0x1d754cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x1d7550: 0x95ca0002  lhu         $t2, 0x2($t6)
    ctx->pc = 0x1d7550u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1d7554: 0xd74821  addu        $t1, $a2, $s7
    ctx->pc = 0x1d7554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
    // 0x1d7558: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1d7558u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1d755c: 0xad2b0000  sw          $t3, 0x0($t1)
    ctx->pc = 0x1d755cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 11));
    // 0x1d7560: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1d7560u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x1d7564: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1d7564u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1d7568: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1d7568u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1d756c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d756cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d7570: 0x25ce1360  addiu       $t6, $t6, 0x1360
    ctx->pc = 0x1d7570u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4960));
    // 0x1d7574: 0xad8b0000  sw          $t3, 0x0($t4)
    ctx->pc = 0x1d7574u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 11));
    // 0x1d7578: 0xde3821  addu        $a3, $a2, $fp
    ctx->pc = 0x1d7578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
    // 0x1d757c: 0x2ae7821  addu        $t7, $s5, $t6
    ctx->pc = 0x1d757cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 14)));
    // 0x1d7580: 0xaceb0000  sw          $t3, 0x0($a3)
    ctx->pc = 0x1d7580u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 11));
    // 0x1d7584: 0x1388c0  sll         $s1, $s3, 3
    ctx->pc = 0x1d7584u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1d7588: 0x340d8000  ori         $t5, $zero, 0x8000
    ctx->pc = 0x1d7588u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1d758c: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1d758cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d7590:
    // 0x1d7590: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1d7590u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x1d7594: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1d7594u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1d7598: 0x0  nop
    ctx->pc = 0x1d7598u;
    // NOP
    // 0x1d759c: 0x0  nop
    ctx->pc = 0x1d759cu;
    // NOP
    // 0x1d75a0: 0x0  nop
    ctx->pc = 0x1d75a0u;
    // NOP
    // 0x1d75a4: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D75A4u;
    {
        const bool branch_taken_0x1d75a4 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75A4u;
        // 0x1d75a8: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75a4) {
            ctx->pc = 0x1D7590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7590;
        }
    }
    ctx->pc = 0x1D75ACu;
    // 0x1d75ac: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d75acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d75b0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d75b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d75b4: 0x25e813a0  addiu       $t0, $t7, 0x13A0
    ctx->pc = 0x1d75b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 5024));
    // 0x1d75b8: 0x25c914a0  addiu       $t1, $t6, 0x14A0
    ctx->pc = 0x1d75b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 5280));
    // 0x1d75bc: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d75bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d75c0: 0x156080  sll         $t4, $s5, 2
    ctx->pc = 0x1d75c0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1d75c4: 0x25ea15a0  addiu       $t2, $t7, 0x15A0
    ctx->pc = 0x1d75c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 5536));
    // 0x1d75c8: 0x240b001f  addiu       $t3, $zero, 0x1F
    ctx->pc = 0x1d75c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1d75cc:
    // 0x1d75cc: 0x1887821  addu        $t7, $t4, $t0
    ctx->pc = 0x1d75ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x1d75d0: 0x1897021  addu        $t6, $t4, $t1
    ctx->pc = 0x1d75d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x1d75d4: 0x18a6821  addu        $t5, $t4, $t2
    ctx->pc = 0x1d75d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x1d75d8: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d75d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d75dc: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d75dcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1d75e0: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1d75e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x1d75e4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1d75e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1d75e8: 0x561fff8  bgez        $t3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D75E8u;
    {
        const bool branch_taken_0x1d75e8 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1D75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75E8u;
        // 0x1d75ec: 0xade00000  sw          $zero, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75e8) {
            ctx->pc = 0x1D75CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d75cc;
        }
    }
    ctx->pc = 0x1D75F0u;
    // 0x1d75f0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d75f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d75f4: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d75f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d75f8: 0x25ea16a0  addiu       $t2, $t7, 0x16A0
    ctx->pc = 0x1d75f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 5792));
    // 0x1d75fc: 0x25cb1720  addiu       $t3, $t6, 0x1720
    ctx->pc = 0x1d75fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 5920));
    // 0x1d7600: 0x136980  sll         $t5, $s3, 6
    ctx->pc = 0x1d7600u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1d7604: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x1d7604u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1d7608:
    // 0x1d7608: 0x1aa7021  addu        $t6, $t5, $t2
    ctx->pc = 0x1d7608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1d760c: 0x1ab7821  addu        $t7, $t5, $t3
    ctx->pc = 0x1d760cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x1d7610: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d7610u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d7614: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1d7614u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1d7618: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1d7618u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1d761c: 0x581fffa  bgez        $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D761Cu;
    {
        const bool branch_taken_0x1d761c = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1D7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D761Cu;
        // 0x1d7620: 0xadc00000  sw          $zero, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d761c) {
            ctx->pc = 0x1D7608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7608;
        }
    }
    ctx->pc = 0x1D7624u;
    // 0x1d7624: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1d7624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1d7628: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d7628u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d762c: 0x26f5818  mult        $t3, $s3, $t7
    ctx->pc = 0x1d762cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1d7630: 0x25c517a0  addiu       $a1, $t6, 0x17A0
    ctx->pc = 0x1d7630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 6048));
    // 0x1d7634: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d7634u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d7638: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1d7638u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d763c: 0x25c81860  addiu       $t0, $t6, 0x1860
    ctx->pc = 0x1d763cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 6240));
    // 0x1d7640: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7640u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7644: 0x25e71800  addiu       $a3, $t7, 0x1800
    ctx->pc = 0x1d7644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 6144));
    // 0x1d7648: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d764c: 0x25e918c0  addiu       $t1, $t7, 0x18C0
    ctx->pc = 0x1d764cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 6336));
label_1d7650:
    // 0x1d7650: 0x1656021  addu        $t4, $t3, $a1
    ctx->pc = 0x1d7650u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x1d7654: 0x1676821  addu        $t5, $t3, $a3
    ctx->pc = 0x1d7654u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1d7658: 0x1687021  addu        $t6, $t3, $t0
    ctx->pc = 0x1d7658u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x1d765c: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d765cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1d7660: 0x1697821  addu        $t7, $t3, $t1
    ctx->pc = 0x1d7660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1d7664: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d7664u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d7668: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d7668u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d766c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1d766cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1d7670: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1d7670u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1d7674: 0x541fff6  bgez        $t2, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D7674u;
    {
        const bool branch_taken_0x1d7674 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1D7678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7674u;
        // 0x1d7678: 0xad800000  sw          $zero, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7674) {
            ctx->pc = 0x1D7650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7650;
        }
    }
    ctx->pc = 0x1D767Cu;
    // 0x1d767c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d767cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7680: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d7680u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d7684: 0x25f01920  addiu       $s0, $t7, 0x1920
    ctx->pc = 0x1d7684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 6432));
    // 0x1d7688: 0x25c21960  addiu       $v0, $t6, 0x1960
    ctx->pc = 0x1d7688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 6496));
    // 0x1d768c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d768cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7690: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d7690u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d7694: 0x25e319a0  addiu       $v1, $t7, 0x19A0
    ctx->pc = 0x1d7694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 6560));
    // 0x1d7698: 0x25c419e0  addiu       $a0, $t6, 0x19E0
    ctx->pc = 0x1d7698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 6624));
    // 0x1d769c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d769cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d76a0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d76a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d76a4: 0x25e51a20  addiu       $a1, $t7, 0x1A20
    ctx->pc = 0x1d76a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 6688));
    // 0x1d76a8: 0x25c71a60  addiu       $a3, $t6, 0x1A60
    ctx->pc = 0x1d76a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 6752));
    // 0x1d76ac: 0x114880  sll         $t1, $s1, 2
    ctx->pc = 0x1d76acu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d76b0: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1d76b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d76b4:
    // 0x1d76b4: 0x1305021  addu        $t2, $t1, $s0
    ctx->pc = 0x1d76b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x1d76b8: 0x1225821  addu        $t3, $t1, $v0
    ctx->pc = 0x1d76b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d76bc: 0x1236021  addu        $t4, $t1, $v1
    ctx->pc = 0x1d76bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1d76c0: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1d76c0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x1d76c4: 0x1246821  addu        $t5, $t1, $a0
    ctx->pc = 0x1d76c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x1d76c8: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x1d76c8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x1d76cc: 0x1257021  addu        $t6, $t1, $a1
    ctx->pc = 0x1d76ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1d76d0: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d76d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1d76d4: 0x1277821  addu        $t7, $t1, $a3
    ctx->pc = 0x1d76d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1d76d8: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d76d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d76dc: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d76dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d76e0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1d76e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1d76e4: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1d76e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1d76e8: 0x501fff2  bgez        $t0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D76E8u;
    {
        const bool branch_taken_0x1d76e8 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x1D76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76E8u;
        // 0x1d76ec: 0xad400000  sw          $zero, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d76e8) {
            ctx->pc = 0x1D76B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d76b4;
        }
    }
    ctx->pc = 0x1D76F0u;
    // 0x1d76f0: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1d76f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1d76f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d76f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d76f8: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d76f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d76fc: 0x26d6818  mult        $t5, $s3, $t5
    ctx->pc = 0x1d76fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1d7700: 0xcfa021  addu        $s4, $a2, $t7
    ctx->pc = 0x1d7700u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1d7704: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d7704u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d7708: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d7708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d770c: 0x25ce0b28  addiu       $t6, $t6, 0xB28
    ctx->pc = 0x1d770cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2856));
    // 0x1d7710: 0x25ef0c90  addiu       $t7, $t7, 0xC90
    ctx->pc = 0x1d7710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3216));
    // 0x1d7714: 0xce8821  addu        $s1, $a2, $t6
    ctx->pc = 0x1d7714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x1d7718: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d7718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d771c: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1d771cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_1d7720:
    // 0x1d7720: 0x2327821  addu        $t7, $s1, $s2
    ctx->pc = 0x1d7720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1d7724: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1d7724u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d7728: 0x51c00009  beql        $t6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D7728u;
    {
        const bool branch_taken_0x1d7728 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7728) {
            ctx->pc = 0x1D772Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7728u;
            // 0x1d772c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7750u;
            goto label_1d7750;
        }
    }
    ctx->pc = 0x1D7730u;
    // 0x1d7730: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x1d7730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1d7734: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1d7734u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7738: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x1d7738u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x1d773c: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x1d773cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d7740: 0x96060004  lhu         $a2, 0x4($s0)
    ctx->pc = 0x1d7740u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d7744: 0xc0760ae  jal         func_1D82B8
    ctx->pc = 0x1D7744u;
    SET_GPR_U32(ctx, 31, 0x1D774Cu);
    ctx->pc = 0x1D7748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7744u;
    // 0x1d7748: 0xf23825  or          $a3, $a3, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D82B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D82B8u, 0x1D7744u, 0x1D774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D774Cu;
label_1d774c:
    // 0x1d774c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d774cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d7750:
    // 0x1d7750: 0x2a4f0004  slti        $t7, $s2, 0x4
    ctx->pc = 0x1d7750u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d7754: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D7754u;
    {
        const bool branch_taken_0x1d7754 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7754u;
        // 0x1d7758: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7754) {
            ctx->pc = 0x1D7720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7720;
        }
    }
    ctx->pc = 0x1D775Cu;
    // 0x1d775c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d775cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d7760: 0x2a6f0002  slti        $t7, $s3, 0x2
    ctx->pc = 0x1d7760u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d7764: 0x15e0ff5c  bnez        $t7, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x1D7764u;
    {
        const bool branch_taken_0x1d7764 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7764u;
        // 0x1d7768: 0x26b50020  addiu       $s5, $s5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7764) {
            ctx->pc = 0x1D74D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d74d8;
        }
    }
    ctx->pc = 0x1D776Cu;
    // 0x1d776c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d776cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d7770: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7770u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7774: 0x1e00013  mtlo        $t7
    ctx->pc = 0x1d7774u;
    ctx->lo = GPR_U64(ctx, 15);
    // 0x1d7778: 0x8dc30b78  lw          $v1, 0xB78($t6)
    ctx->pc = 0x1d7778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2936)));
    // 0x1d777c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d777cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7780: 0x1c00011  mthi        $t6
    ctx->pc = 0x1d7780u;
    ctx->hi = GPR_U64(ctx, 14);
    // 0x1d7784: 0x7012  mflo        $t6
    ctx->pc = 0x1d7784u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1d7788: 0x25fe0b20  addiu       $fp, $t7, 0xB20
    ctx->pc = 0x1d7788u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 2848));
    // 0x1d778c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d778cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7790: 0x8dc70b80  lw          $a3, 0xB80($t6)
    ctx->pc = 0x1d7790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2944)));
    // 0x1d7794: 0x25f91340  addiu       $t9, $t7, 0x1340
    ctx->pc = 0x1d7794u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 15), 4928));
    // 0x1d7798: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d7798u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d779c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d779cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d77a0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d77a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d77a4: 0x25d61348  addiu       $s6, $t6, 0x1348
    ctx->pc = 0x1d77a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 4936));
    // 0x1d77a8: 0x25f41350  addiu       $s4, $t7, 0x1350
    ctx->pc = 0x1d77a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 4944));
    // 0x1d77ac: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d77acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d77b0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d77b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d77b4: 0x25d51358  addiu       $s5, $t6, 0x1358
    ctx->pc = 0x1d77b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), 4952));
    // 0x1d77b8: 0x25f81310  addiu       $t8, $t7, 0x1310
    ctx->pc = 0x1d77b8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 15), 4880));
    // 0x1d77bc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1d77bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d77c0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1d77c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d77c4: 0x3c110042  lui         $s1, 0x42
    ctx->pc = 0x1d77c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
    // 0x1d77c8: 0x3c120042  lui         $s2, 0x42
    ctx->pc = 0x1d77c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)66 << 16));
    // 0x1d77cc: 0x3c020042  lui         $v0, 0x42
    ctx->pc = 0x1d77ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
    // 0x1d77d0: 0x3c100042  lui         $s0, 0x42
    ctx->pc = 0x1d77d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
label_1d77d4:
    // 0x1d77d4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D77D4u;
    {
        const bool branch_taken_0x1d77d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D77D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77D4u;
        // 0x1d77d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77d4) {
            ctx->pc = 0x1D77F4u;
            goto label_1d77f4;
        }
    }
    ctx->pc = 0x1D77DCu;
    // 0x1d77dc: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x1d77dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d77e0: 0xde7821  addu        $t7, $a2, $fp
    ctx->pc = 0x1d77e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
    // 0x1d77e4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d77e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d77e8: 0x1d77804  sllv        $t7, $s7, $t6
    ctx->pc = 0x1d77e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 14) & 0x1F));
    // 0x1d77ec: 0xef3825  or          $a3, $a3, $t7
    ctx->pc = 0x1d77ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 15));
    // 0x1d77f0: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x1d77f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
label_1d77f4:
    // 0x1d77f4: 0xd85821  addu        $t3, $a2, $t8
    ctx->pc = 0x1d77f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 24)));
    // 0x1d77f8: 0xd96821  addu        $t5, $a2, $t9
    ctx->pc = 0x1d77f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 25)));
    // 0x1d77fc: 0xd67021  addu        $t6, $a2, $s6
    ctx->pc = 0x1d77fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x1d7800: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1d7800u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x1d7804: 0xd47821  addu        $t7, $a2, $s4
    ctx->pc = 0x1d7804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x1d7808: 0xadc80000  sw          $t0, 0x0($t6)
    ctx->pc = 0x1d7808u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 8));
    // 0x1d780c: 0xd56021  addu        $t4, $a2, $s5
    ctx->pc = 0x1d780cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x1d7810: 0xade80000  sw          $t0, 0x0($t7)
    ctx->pc = 0x1d7810u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 8));
    // 0x1d7814: 0xada80000  sw          $t0, 0x0($t5)
    ctx->pc = 0x1d7814u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 8));
    // 0x1d7818: 0x26241aa0  addiu       $a0, $s1, 0x1AA0
    ctx->pc = 0x1d7818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6816));
    // 0x1d781c: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x1d781cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x1d7820: 0x26451b20  addiu       $a1, $s2, 0x1B20
    ctx->pc = 0x1d7820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6944));
    // 0x1d7824: 0x24461ba0  addiu       $a2, $v0, 0x1BA0
    ctx->pc = 0x1d7824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7072));
    // 0x1d7828: 0x26091c20  addiu       $t1, $s0, 0x1C20
    ctx->pc = 0x1d7828u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 7200));
    // 0x1d782c: 0x1359c0  sll         $t3, $s3, 7
    ctx->pc = 0x1d782cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 7));
    // 0x1d7830: 0x240a001f  addiu       $t2, $zero, 0x1F
    ctx->pc = 0x1d7830u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1d7834:
    // 0x1d7834: 0x1646021  addu        $t4, $t3, $a0
    ctx->pc = 0x1d7834u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x1d7838: 0x1656821  addu        $t5, $t3, $a1
    ctx->pc = 0x1d7838u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x1d783c: 0x1667021  addu        $t6, $t3, $a2
    ctx->pc = 0x1d783cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x1d7840: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d7840u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1d7844: 0x1697821  addu        $t7, $t3, $t1
    ctx->pc = 0x1d7844u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1d7848: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d7848u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d784c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d784cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d7850: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1d7850u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1d7854: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1d7854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1d7858: 0x541fff6  bgez        $t2, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D7858u;
    {
        const bool branch_taken_0x1d7858 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1D785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7858u;
        // 0x1d785c: 0xad800000  sw          $zero, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7858) {
            ctx->pc = 0x1D7834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7834;
        }
    }
    ctx->pc = 0x1D7860u;
    // 0x1d7860: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d7860u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d7864: 0x1a60ffdb  blez        $s3, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1D7864u;
    {
        const bool branch_taken_0x1d7864 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x1D7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7864u;
        // 0x1d7868: 0x7812  mflo        $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7864) {
            ctx->pc = 0x1D77D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d77d4;
        }
    }
    ctx->pc = 0x1D786Cu;
    // 0x1d786c: 0x7010  mfhi        $t6
    ctx->pc = 0x1d786cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1d7870: 0xade70b80  sw          $a3, 0xB80($t7)
    ctx->pc = 0x1d7870u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 2944), GPR_U32(ctx, 7));
    // 0x1d7874: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1d7874u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7878: 0xadc30b78  sw          $v1, 0xB78($t6)
    ctx->pc = 0x1d7878u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 2936), GPR_U32(ctx, 3));
    // 0x1d787c: 0x8faf00c0  lw          $t7, 0xC0($sp)
    ctx->pc = 0x1d787cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d7880: 0x39ed0001  xori        $t5, $t7, 0x1
    ctx->pc = 0x1d7880u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x1d7884: 0x8fae00c0  lw          $t6, 0xC0($sp)
    ctx->pc = 0x1d7884u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d7888: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d7888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d788c: 0x3c110041  lui         $s1, 0x41
    ctx->pc = 0x1d788cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65 << 16));
    // 0x1d7890: 0x1ed700a  movz        $t6, $t7, $t5
    ctx->pc = 0x1d7890u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x1d7894: 0xafae00c0  sw          $t6, 0xC0($sp)
    ctx->pc = 0x1d7894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 14));
    // 0x1d7898: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d7898u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d789c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d789cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d78a0: 0xadd30b20  sw          $s3, 0xB20($t6)
    ctx->pc = 0x1d78a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x340B20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B20u, _value); } while (0);
    // 0x1d78a4: 0x8fae00b0  lw          $t6, 0xB0($sp)
    ctx->pc = 0x1d78a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d78a8: 0xadee0cb4  sw          $t6, 0xCB4($t7)
    ctx->pc = 0x1d78a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x430CB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CB4u, _value); } while (0);
    // 0x1d78ac: 0x8faf00b4  lw          $t7, 0xB4($sp)
    ctx->pc = 0x1d78acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1d78b0: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d78b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d78b4: 0xadcf0cb8  sw          $t7, 0xCB8($t6)
    ctx->pc = 0x1d78b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x430CB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CB8u, _value); } while (0);
    // 0x1d78b8: 0x8fae00b8  lw          $t6, 0xB8($sp)
    ctx->pc = 0x1d78b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1d78bc: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d78bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d78c0: 0xadee0cbc  sw          $t6, 0xCBC($t7)
    ctx->pc = 0x1d78c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x430CBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CBCu, _value); } while (0);
    // 0x1d78c4: 0x8faf00bc  lw          $t7, 0xBC($sp)
    ctx->pc = 0x1d78c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d78c8: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d78c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d78cc: 0xadcf0cc4  sw          $t7, 0xCC4($t6)
    ctx->pc = 0x1d78ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x430CC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CC4u, _value); } while (0);
    // 0x1d78d0: 0x8fae00c0  lw          $t6, 0xC0($sp)
    ctx->pc = 0x1d78d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d78d4: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d78d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d78d8: 0xadee0ccc  sw          $t6, 0xCCC($t7)
    ctx->pc = 0x1d78d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x430CCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CCCu, _value); } while (0);
    // 0x1d78dc: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d78dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d78e0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d78e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d78e4: 0xadd31ca0  sw          $s3, 0x1CA0($t6)
    ctx->pc = 0x1d78e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d78e8: 0xade01ca8  sw          $zero, 0x1CA8($t7)
    ctx->pc = 0x1d78e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x421CA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA8u, _value); } while (0);
    // 0x1d78ec: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d78ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d78f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d78f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d78f4: 0xadc01cac  sw          $zero, 0x1CAC($t6)
    ctx->pc = 0x1d78f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x421CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CACu, _value); } while (0);
    // 0x1d78f8: 0xadf30b18  sw          $s3, 0xB18($t7)
    ctx->pc = 0x1d78f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x340B18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B18u, _value); } while (0);
    // 0x1d78fc: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d78fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d7900: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d7900u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d7904: 0xadc00cc8  sw          $zero, 0xCC8($t6)
    ctx->pc = 0x1d7904u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x430CC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CC8u, _value); } while (0);
    // 0x1d7908: 0xc07488c  jal         func_1D2230
    ctx->pc = 0x1D7908u;
    SET_GPR_U32(ctx, 31, 0x1D7910u);
    ctx->pc = 0x1D790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7908u;
    // 0x1d790c: 0xade00cc0  sw          $zero, 0xCC0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 3264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2230u, 0x1D7908u, 0x1D7910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7910u;
label_1d7910:
    // 0x1d7910: 0x8e244810  lw          $a0, 0x4810($s1)
    ctx->pc = 0x1d7910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18448)));
    // 0x1d7914: 0xc082d58  jal         func_20B560
    ctx->pc = 0x1D7914u;
    SET_GPR_U32(ctx, 31, 0x1D791Cu);
    ctx->pc = 0x1D7918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7914u;
    // 0x1d7918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B560u, 0x1D7914u, 0x1D791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D791Cu;
label_1d791c:
    // 0x1d791c: 0x5c40fe73  bgtzl       $v0, . + 4 + (-0x18D << 2)
    ctx->pc = 0x1D791Cu;
    {
        const bool branch_taken_0x1d791c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1d791c) {
            ctx->pc = 0x1D7920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D791Cu;
            // 0x1d7920: 0x8e224810  lw          $v0, 0x4810($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D72ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d72ec;
        }
    }
    ctx->pc = 0x1D7924u;
    // 0x1d7924: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d7924u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d7928: 0x2610f740  addiu       $s0, $s0, -0x8C0
    ctx->pc = 0x1d7928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965056));
    // 0x1d792c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D792Cu;
    SET_GPR_U32(ctx, 31, 0x1D7934u);
    ctx->pc = 0x1D7930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D792Cu;
    // 0x1d7930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D792Cu, 0x1D7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7934u;
label_1d7934:
    // 0x1d7934: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D7934u;
    SET_GPR_U32(ctx, 31, 0x1D793Cu);
    ctx->pc = 0x1D7938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7934u;
    // 0x1d7938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D7934u, 0x1D793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D793Cu;
label_1d793c:
    // 0x1d793c: 0xc08288c  jal         func_20A230
    ctx->pc = 0x1D793Cu;
    SET_GPR_U32(ctx, 31, 0x1D7944u);
    ctx->pc = 0x1D7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D793Cu;
    // 0x1d7940: 0x8e244810  lw          $a0, 0x4810($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A230u, 0x1D793Cu, 0x1D7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7944u;
label_1d7944:
    // 0x1d7944: 0x1000fe69  b           . + 4 + (-0x197 << 2)
    ctx->pc = 0x1D7944u;
    {
        const bool branch_taken_0x1d7944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7944u;
        // 0x1d7948: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7944) {
            ctx->pc = 0x1D72ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d72ec;
        }
    }
    ctx->pc = 0x1D794Cu;
label_1d794c:
    // 0x1d794c: 0x1000fef2  b           . + 4 + (-0x10E << 2)
    ctx->pc = 0x1D794Cu;
    {
        const bool branch_taken_0x1d794c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D794Cu;
        // 0x1d7950: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d794c) {
            ctx->pc = 0x1D7518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7518;
        }
    }
    ctx->pc = 0x1D7954u;
label_1d7954:
    // 0x1d7954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7958: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D7958u;
    SET_GPR_U32(ctx, 31, 0x1D7960u);
    ctx->pc = 0x1D795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7958u;
    // 0x1d795c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D7958u, 0x1D7960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7960u;
label_1d7960:
    // 0x1d7960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7964: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D7964u;
    SET_GPR_U32(ctx, 31, 0x1D796Cu);
    ctx->pc = 0x1D7968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7964u;
    // 0x1d7968: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D7964u, 0x1D796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D796Cu;
label_1d796c:
    // 0x1d796c: 0x1000fe5f  b           . + 4 + (-0x1A1 << 2)
    ctx->pc = 0x1D796Cu;
    {
        const bool branch_taken_0x1d796c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D796Cu;
        // 0x1d7970: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d796c) {
            ctx->pc = 0x1D72ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d72ec;
        }
    }
    ctx->pc = 0x1D7974u;
    // 0x1d7974: 0x0  nop
    ctx->pc = 0x1d7974u;
    // NOP
label_1d7978:
    // 0x1d7978: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d7978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d797c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d797cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7980: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d7980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d7984: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d7984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d7988: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d7988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d798c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d798cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1d7990: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d7990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7994: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1d7994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1d7998: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1d7998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d799c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d799cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d79a0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1d79a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79a4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D79A4u;
    SET_GPR_U32(ctx, 31, 0x1D79ACu);
    ctx->pc = 0x1D79A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D79A4u;
    // 0x1d79a8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D79A4u, 0x1D79ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D79ACu;
label_1d79ac:
    // 0x1d79ac: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d79acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d79b0: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d79b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d79b4: 0xadf00cb4  sw          $s0, 0xCB4($t7)
    ctx->pc = 0x1d79b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x430CB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CB4u, _value); } while (0);
    // 0x1d79b8: 0xadd10cb8  sw          $s1, 0xCB8($t6)
    ctx->pc = 0x1d79b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x430CB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CB8u, _value); } while (0);
    // 0x1d79bc: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d79bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d79c0: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d79c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d79c4: 0xadf20cbc  sw          $s2, 0xCBC($t7)
    ctx->pc = 0x1d79c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x430CBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CBCu, _value); } while (0);
    // 0x1d79c8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D79C8u;
    SET_GPR_U32(ctx, 31, 0x1D79D0u);
    ctx->pc = 0x1D79CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D79C8u;
    // 0x1d79cc: 0xadd30cc4  sw          $s3, 0xCC4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 3268), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D79C8u, 0x1D79D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D79D0u;
label_1d79d0:
    // 0x1d79d0: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1d79d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1d79d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1d79d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79d8: 0x8dcf4810  lw          $t7, 0x4810($t6)
    ctx->pc = 0x1d79d8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x414810u));
    // 0x1d79dc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d79dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79e0: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D79E0u;
    {
        const bool branch_taken_0x1d79e0 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1D79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D79E0u;
        // 0x1d79e4: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d79e0) {
            ctx->pc = 0x1D7A08u;
            goto label_1d7a08;
        }
    }
    ctx->pc = 0x1D79E8u;
    // 0x1d79e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d79e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d79ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d79ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d79f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d79f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d79f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d79f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d79f8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1d79f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d79fc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d79fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d7a00: 0x80828ac  j           func_20A2B0
    ctx->pc = 0x1D7A00u;
    ctx->pc = 0x1D7A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A00u;
    // 0x1d7a04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A2B0u;
    sub_0020A2B0_0x20a2b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1D7A08u;
label_1d7a08:
    // 0x1d7a08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7a08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7a0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d7a0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7a10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d7a10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7a14: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d7a14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d7a18: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1d7a18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d7a1c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d7a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d7a20: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A20u;
        // 0x1d7a24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7A28u;
label_1d7a28:
    // 0x1d7a28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7a2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7a30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d7a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d7a34: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D7A34u;
    SET_GPR_U32(ctx, 31, 0x1D7A3Cu);
    ctx->pc = 0x1D7A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A34u;
    // 0x1d7a38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D7A34u, 0x1D7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A3Cu;
label_1d7a3c:
    // 0x1d7a3c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7a40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d7a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7a44: 0xadf01cac  sw          $s0, 0x1CAC($t7)
    ctx->pc = 0x1d7a44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x421CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CACu, _value); } while (0);
    // 0x1d7a48: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d7a48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7a4c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d7a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d7a50: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7a50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7a54: 0xadc00b6c  sw          $zero, 0xB6C($t6)
    ctx->pc = 0x1d7a54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B6Cu, _value); } while (0);
    // 0x1d7a58: 0xaded1ca8  sw          $t5, 0x1CA8($t7)
    ctx->pc = 0x1d7a58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x421CA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA8u, _value); } while (0);
    // 0x1d7a5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7a5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7a60: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1D7A60u;
    ctx->pc = 0x1D7A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A60u;
    // 0x1d7a64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1D7A68u;
label_1d7a68:
    // 0x1d7a68: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7a68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A6Cu;
        // 0x1d7a70: 0x8de20b6c  lw          $v0, 0xB6C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2924)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7A74u;
    // 0x1d7a74: 0x0  nop
    ctx->pc = 0x1d7a74u;
    // NOP
    // 0x1d7a78: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7a78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A7Cu;
        // 0x1d7a80: 0x8de20b70  lw          $v0, 0xB70($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2928)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7A84u;
    // 0x1d7a84: 0x0  nop
    ctx->pc = 0x1d7a84u;
    // NOP
label_1d7a88:
    // 0x1d7a88: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7a88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7a8c: 0x8dee0b74  lw          $t6, 0xB74($t7)
    ctx->pc = 0x1d7a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B74u));
    // 0x1d7a90: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x1D7A90u;
    {
        const bool branch_taken_0x1d7a90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A90u;
        // 0x1d7a94: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7a90) {
            ctx->pc = 0x1D7ACCu;
            goto label_1d7acc;
        }
    }
    ctx->pc = 0x1D7A98u;
    // 0x1d7a98: 0x240d000f  addiu       $t5, $zero, 0xF
    ctx->pc = 0x1d7a98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d7a9c: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1d7a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1d7aa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d7aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7aa4: 0x25ee003c  addiu       $t6, $t7, 0x3C
    ctx->pc = 0x1d7aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
label_1d7aa8:
    // 0x1d7aa8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d7aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d7aac: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1d7aacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1d7ab0: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1d7ab0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1d7ab4: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x1d7ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x1d7ab8: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1d7ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1d7abc: 0x1da0fffa  bgtz        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D7ABCu;
    {
        const bool branch_taken_0x1d7abc = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1D7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7ABCu;
        // 0x1d7ac0: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7abc) {
            ctx->pc = 0x1D7AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7aa8;
        }
    }
    ctx->pc = 0x1D7AC4u;
    // 0x1d7ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7AC4u;
        // 0x1d7ac8: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7ACCu;
label_1d7acc:
    // 0x1d7acc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7ACCu;
        // 0x1d7ad0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7AD4u;
    // 0x1d7ad4: 0x0  nop
    ctx->pc = 0x1d7ad4u;
    // NOP
    // 0x1d7ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d7adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d7ae0: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7AE0u;
    SET_GPR_U32(ctx, 31, 0x1D7AE8u);
    ctx->pc = 0x1D7AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7AE0u;
    // 0x1d7ae4: 0x42203  sra         $a0, $a0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7AE0u, 0x1D7AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7AE8u;
label_1d7ae8:
    // 0x1d7ae8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7AE8u;
    {
        const bool branch_taken_0x1d7ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7AE8u;
        // 0x1d7aec: 0x27080  sll         $t6, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ae8) {
            ctx->pc = 0x1D7B0Cu;
            goto label_1d7b0c;
        }
    }
    ctx->pc = 0x1D7AF0u;
    // 0x1d7af0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7af0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7af4: 0x25ef1318  addiu       $t7, $t7, 0x1318
    ctx->pc = 0x1d7af4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4888));
    // 0x1d7af8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d7af8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d7afc: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1d7afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1d7b00:
    // 0x1d7b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d7b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7b04: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B04u;
        // 0x1d7b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7B0Cu;
label_1d7b0c:
    // 0x1d7b0c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1D7B0Cu;
    {
        const bool branch_taken_0x1d7b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B0Cu;
        // 0x1d7b10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b0c) {
            ctx->pc = 0x1D7B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b00;
        }
    }
    ctx->pc = 0x1D7B14u;
    // 0x1d7b14: 0x0  nop
    ctx->pc = 0x1d7b14u;
    // NOP
label_1d7b18:
    // 0x1d7b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7b1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7b20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d7b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d7b24: 0x48203  sra         $s0, $a0, 8
    ctx->pc = 0x1d7b24u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7b28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d7b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d7b2c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x1d7b2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d7b30: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7B30u;
    SET_GPR_U32(ctx, 31, 0x1D7B38u);
    ctx->pc = 0x1D7B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7B30u;
    // 0x1d7b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7B30u, 0x1D7B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B38u;
label_1d7b38:
    // 0x1d7b38: 0x27140  sll         $t6, $v0, 5
    ctx->pc = 0x1d7b38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d7b3c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7b40: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1d7b40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1d7b44: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x1d7b44u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b48: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7b48u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7b4c: 0x25ef13a0  addiu       $t7, $t7, 0x13A0
    ctx->pc = 0x1d7b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5024));
    // 0x1d7b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b54: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7B54u;
    {
        const bool branch_taken_0x1d7b54 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B54u;
        // 0x1d7b58: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b54) {
            ctx->pc = 0x1D7B74u;
            goto label_1d7b74;
        }
    }
    ctx->pc = 0x1D7B5Cu;
    // 0x1d7b5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d7b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d7b60:
    // 0x1d7b60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7b60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7b64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d7b64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d7b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B6Cu;
        // 0x1d7b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7B74u;
label_1d7b74:
    // 0x1d7b74: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7B74u;
    SET_GPR_U32(ctx, 31, 0x1D7B7Cu);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7B74u, 0x1D7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B7Cu;
label_1d7b7c:
    // 0x1d7b7c: 0x27140  sll         $t6, $v0, 5
    ctx->pc = 0x1d7b7cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d7b80: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7b80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7b84: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1d7b84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1d7b88: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x1d7b88u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b8c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7b90: 0x25ef1aa0  addiu       $t7, $t7, 0x1AA0
    ctx->pc = 0x1d7b90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6816));
    // 0x1d7b94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d7b94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b98: 0x11a0fff1  beqz        $t5, . + 4 + (-0xF << 2)
    ctx->pc = 0x1D7B98u;
    {
        const bool branch_taken_0x1d7b98 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B98u;
        // 0x1d7b9c: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b98) {
            ctx->pc = 0x1D7B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b60;
        }
    }
    ctx->pc = 0x1D7BA0u;
    // 0x1d7ba0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D7BA0u;
    {
        const bool branch_taken_0x1d7ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7BA0u;
        // 0x1d7ba4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ba0) {
            ctx->pc = 0x1D7B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b60;
        }
    }
    ctx->pc = 0x1D7BA8u;
label_1d7ba8:
    // 0x1d7ba8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7bac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7bb0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d7bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d7bb4: 0x48203  sra         $s0, $a0, 8
    ctx->pc = 0x1d7bb4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7bb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d7bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d7bbc: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x1d7bbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d7bc0: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7BC0u;
    SET_GPR_U32(ctx, 31, 0x1D7BC8u);
    ctx->pc = 0x1D7BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7BC0u;
    // 0x1d7bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7BC0u, 0x1D7BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7BC8u;
label_1d7bc8:
    // 0x1d7bc8: 0x27140  sll         $t6, $v0, 5
    ctx->pc = 0x1d7bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d7bcc: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7bccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7bd0: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1d7bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1d7bd4: 0x25ef14a0  addiu       $t7, $t7, 0x14A0
    ctx->pc = 0x1d7bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5280));
    // 0x1d7bd8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7be0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D7BE0u;
    {
        const bool branch_taken_0x1d7be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7BE0u;
        // 0x1d7be4: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7be0) {
            ctx->pc = 0x1D7C10u;
            goto label_1d7c10;
        }
    }
    ctx->pc = 0x1D7BE8u;
    // 0x1d7be8: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7BE8u;
    SET_GPR_U32(ctx, 31, 0x1D7BF0u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7BE8u, 0x1D7BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7BF0u;
label_1d7bf0:
    // 0x1d7bf0: 0x27140  sll         $t6, $v0, 5
    ctx->pc = 0x1d7bf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d7bf4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7bf8: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1d7bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1d7bfc: 0x25ef1b20  addiu       $t7, $t7, 0x1B20
    ctx->pc = 0x1d7bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6944));
    // 0x1d7c00: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7c00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7c04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7C08u;
    {
        const bool branch_taken_0x1d7c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C08u;
        // 0x1d7c0c: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c08) {
            ctx->pc = 0x1D7C1Cu;
            goto label_1d7c1c;
        }
    }
    ctx->pc = 0x1D7C10u;
label_1d7c10:
    // 0x1d7c10: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x1d7c10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d7c14: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d7c14u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d7c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d7c1c:
    // 0x1d7c1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7c1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7c20: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d7c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d7c24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7c28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d7c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C2Cu;
        // 0x1d7c30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7C34u;
    // 0x1d7c34: 0x0  nop
    ctx->pc = 0x1d7c34u;
    // NOP
    // 0x1d7c38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7c3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7c40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d7c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d7c44: 0x48203  sra         $s0, $a0, 8
    ctx->pc = 0x1d7c44u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7c48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d7c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d7c4c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x1d7c4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d7c50: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7C50u;
    SET_GPR_U32(ctx, 31, 0x1D7C58u);
    ctx->pc = 0x1D7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C50u;
    // 0x1d7c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7C50u, 0x1D7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C58u;
label_1d7c58:
    // 0x1d7c58: 0x27940  sll         $t7, $v0, 5
    ctx->pc = 0x1d7c58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d7c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c60: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1d7c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1d7c64: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d7c64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d7c68: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7c68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7c6c: 0x25ef13a0  addiu       $t7, $t7, 0x13A0
    ctx->pc = 0x1d7c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5024));
    // 0x1d7c70: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D7C70u;
    {
        const bool branch_taken_0x1d7c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C70u;
        // 0x1d7c74: 0x1cf7821  addu        $t7, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c70) {
            ctx->pc = 0x1D7CACu;
            goto label_1d7cac;
        }
    }
    ctx->pc = 0x1D7C78u;
    // 0x1d7c78: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d7c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d7c7c: 0x5e10007  bgez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7C7Cu;
    {
        const bool branch_taken_0x1d7c7c = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1D7C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C7Cu;
        // 0x1d7c80: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c7c) {
            ctx->pc = 0x1D7C9Cu;
            goto label_1d7c9c;
        }
    }
    ctx->pc = 0x1D7C84u;
    // 0x1d7c84: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7c84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7c88: 0x25ef15a0  addiu       $t7, $t7, 0x15A0
    ctx->pc = 0x1d7c88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5536));
    // 0x1d7c8c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d7c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d7c90: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1d7c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7c94: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1d7c94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
label_1d7c98:
    // 0x1d7c98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7c98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d7c9c:
    // 0x1d7c9c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d7c9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7ca0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d7ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7CA4u;
        // 0x1d7ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7CACu;
label_1d7cac:
    // 0x1d7cac: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7CACu;
    SET_GPR_U32(ctx, 31, 0x1D7CB4u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7CACu, 0x1D7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7CB4u;
label_1d7cb4:
    // 0x1d7cb4: 0x27140  sll         $t6, $v0, 5
    ctx->pc = 0x1d7cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d7cb8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7cbc: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1d7cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1d7cc0: 0x25ef1aa0  addiu       $t7, $t7, 0x1AA0
    ctx->pc = 0x1d7cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6816));
    // 0x1d7cc4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7cc8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D7CC8u;
    {
        const bool branch_taken_0x1d7cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7CC8u;
        // 0x1d7ccc: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7cc8) {
            ctx->pc = 0x1D7C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7c98;
        }
    }
    ctx->pc = 0x1D7CD0u;
    // 0x1d7cd0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1d7cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d7cd4: 0x5e2fff0  bltzl       $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D7CD4u;
    {
        const bool branch_taken_0x1d7cd4 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1d7cd4) {
            ctx->pc = 0x1D7CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7CD4u;
            // 0x1d7cd8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7c98;
        }
    }
    ctx->pc = 0x1D7CDCu;
    // 0x1d7cdc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D7CDCu;
    {
        const bool branch_taken_0x1d7cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7CDCu;
        // 0x1d7ce0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7cdc) {
            ctx->pc = 0x1D7C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7c9c;
        }
    }
    ctx->pc = 0x1D7CE4u;
    // 0x1d7ce4: 0x0  nop
    ctx->pc = 0x1d7ce4u;
    // NOP
label_1d7ce8:
    // 0x1d7ce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7cec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7cf0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d7cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d7cf4: 0x58203  sra         $s0, $a1, 8
    ctx->pc = 0x1d7cf4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 8));
    // 0x1d7cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d7cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d7cfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d7cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d00: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7D00u;
    SET_GPR_U32(ctx, 31, 0x1D7D08u);
    ctx->pc = 0x1D7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D00u;
    // 0x1d7d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7D00u, 0x1D7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D08u;
label_1d7d08:
    // 0x1d7d08: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7d08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7d0c: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1d7d0cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d7d10: 0x25ef1338  addiu       $t7, $t7, 0x1338
    ctx->pc = 0x1d7d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4920));
    // 0x1d7d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d18: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7D18u;
    {
        const bool branch_taken_0x1d7d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D18u;
        // 0x1d7d1c: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d18) {
            ctx->pc = 0x1D7D3Cu;
            goto label_1d7d3c;
        }
    }
    ctx->pc = 0x1D7D20u;
    // 0x1d7d20: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7D20u;
    SET_GPR_U32(ctx, 31, 0x1D7D28u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7D20u, 0x1D7D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D28u;
label_1d7d28:
    // 0x1d7d28: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7d28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7d2c: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1d7d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d7d30: 0x25ef1358  addiu       $t7, $t7, 0x1358
    ctx->pc = 0x1d7d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4952));
    // 0x1d7d34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7D34u;
    {
        const bool branch_taken_0x1d7d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D34u;
        // 0x1d7d38: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d34) {
            ctx->pc = 0x1D7D40u;
            goto label_1d7d40;
        }
    }
    ctx->pc = 0x1D7D3Cu;
label_1d7d3c:
    // 0x1d7d3c: 0xadd10000  sw          $s1, 0x0($t6)
    ctx->pc = 0x1d7d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 17));
label_1d7d40:
    // 0x1d7d40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7d40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7d44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d7d44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7d48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d7d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D4Cu;
        // 0x1d7d50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7D54u;
    // 0x1d7d54: 0x0  nop
    ctx->pc = 0x1d7d54u;
    // NOP
label_1d7d58:
    // 0x1d7d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7d5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7d60: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d7d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d7d64: 0x48203  sra         $s0, $a0, 8
    ctx->pc = 0x1d7d64u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7d68: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7D68u;
    SET_GPR_U32(ctx, 31, 0x1D7D70u);
    ctx->pc = 0x1D7D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D68u;
    // 0x1d7d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7D68u, 0x1D7D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D70u;
label_1d7d70:
    // 0x1d7d70: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7d70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7d74: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1d7d74u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d7d78: 0x25ef1320  addiu       $t7, $t7, 0x1320
    ctx->pc = 0x1d7d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4896));
    // 0x1d7d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d80: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D7D80u;
    {
        const bool branch_taken_0x1d7d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D80u;
        // 0x1d7d84: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d80) {
            ctx->pc = 0x1D7DA8u;
            goto label_1d7da8;
        }
    }
    ctx->pc = 0x1D7D88u;
    // 0x1d7d88: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7D88u;
    SET_GPR_U32(ctx, 31, 0x1D7D90u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7D88u, 0x1D7D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D90u;
label_1d7d90:
    // 0x1d7d90: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7d90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7d94: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1d7d94u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d7d98: 0x25ef1340  addiu       $t7, $t7, 0x1340
    ctx->pc = 0x1d7d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4928));
    // 0x1d7d9c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1d7d9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d7da0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7DA0u;
    {
        const bool branch_taken_0x1d7da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DA0u;
        // 0x1d7da4: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7da0) {
            ctx->pc = 0x1D7DACu;
            goto label_1d7dac;
        }
    }
    ctx->pc = 0x1D7DA8u;
label_1d7da8:
    // 0x1d7da8: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1d7da8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1d7dac:
    // 0x1d7dac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7dacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7db0: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1d7db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7db4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d7db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7db8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DB8u;
        // 0x1d7dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7DC0u;
label_1d7dc0:
    // 0x1d7dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7dc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7dc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d7dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d7dcc: 0x48203  sra         $s0, $a0, 8
    ctx->pc = 0x1d7dccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7dd0: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7DD0u;
    SET_GPR_U32(ctx, 31, 0x1D7DD8u);
    ctx->pc = 0x1D7DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7DD0u;
    // 0x1d7dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7DD0u, 0x1D7DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DD8u;
label_1d7dd8:
    // 0x1d7dd8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7ddc: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1d7ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d7de0: 0x25ef1330  addiu       $t7, $t7, 0x1330
    ctx->pc = 0x1d7de0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4912));
    // 0x1d7de4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7de8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D7DE8u;
    {
        const bool branch_taken_0x1d7de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DE8u;
        // 0x1d7dec: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7de8) {
            ctx->pc = 0x1D7E10u;
            goto label_1d7e10;
        }
    }
    ctx->pc = 0x1D7DF0u;
    // 0x1d7df0: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D7DF0u;
    SET_GPR_U32(ctx, 31, 0x1D7DF8u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D7DF0u, 0x1D7DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DF8u;
label_1d7df8:
    // 0x1d7df8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7df8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7dfc: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1d7dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d7e00: 0x25ef1350  addiu       $t7, $t7, 0x1350
    ctx->pc = 0x1d7e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4944));
    // 0x1d7e04: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1d7e04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d7e08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7E08u;
    {
        const bool branch_taken_0x1d7e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E08u;
        // 0x1d7e0c: 0x1cf7021  addu        $t6, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e08) {
            ctx->pc = 0x1D7E14u;
            goto label_1d7e14;
        }
    }
    ctx->pc = 0x1D7E10u;
label_1d7e10:
    // 0x1d7e10: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1d7e10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1d7e14:
    // 0x1d7e14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7e14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7e18: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1d7e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d7e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7e20: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E20u;
        // 0x1d7e24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7E28u;
label_1d7e28:
    // 0x1d7e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7e2c: 0x47a03  sra         $t7, $a0, 8
    ctx->pc = 0x1d7e2cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7e30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7e34: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d7e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d7e38: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1d7e38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d7e3c: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7E3Cu;
    SET_GPR_U32(ctx, 31, 0x1D7E44u);
    ctx->pc = 0x1D7E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7E3Cu;
    // 0x1d7e40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7E3Cu, 0x1D7E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7E44u;
label_1d7e44:
    // 0x1d7e44: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d7e44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7e48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D7E48u;
    {
        const bool branch_taken_0x1d7e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E48u;
        // 0x1d7e4c: 0x4f7018  mult        $t6, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e48) {
            ctx->pc = 0x1D7E78u;
            goto label_1d7e78;
        }
    }
    ctx->pc = 0x1D7E50u;
    // 0x1d7e50: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x1d7e50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1d7e54: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7e58: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7e58u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7e5c: 0x25ef17a0  addiu       $t7, $t7, 0x17A0
    ctx->pc = 0x1d7e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6048));
    // 0x1d7e60: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d7e60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d7e64: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x1d7e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1d7e68:
    // 0x1d7e68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7e68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7e6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d7e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7e70: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E70u;
        // 0x1d7e74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7E78u;
label_1d7e78:
    // 0x1d7e78: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D7E78u;
    {
        const bool branch_taken_0x1d7e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E78u;
        // 0x1d7e7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e78) {
            ctx->pc = 0x1D7E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7e68;
        }
    }
    ctx->pc = 0x1D7E80u;
label_1d7e80:
    // 0x1d7e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7e84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d7e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d7e88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7e8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d7e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d7e90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d7e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e94: 0x52203  sra         $a0, $a1, 8
    ctx->pc = 0x1d7e94u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
    // 0x1d7e98: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7E98u;
    SET_GPR_U32(ctx, 31, 0x1D7EA0u);
    ctx->pc = 0x1D7E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7E98u;
    // 0x1d7e9c: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7E98u, 0x1D7EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7EA0u;
label_1d7ea0:
    // 0x1d7ea0: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d7ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7ea4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D7EA4u;
    {
        const bool branch_taken_0x1d7ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EA4u;
        // 0x1d7ea8: 0x4f7818  mult        $t7, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ea4) {
            ctx->pc = 0x1D7EE4u;
            goto label_1d7ee4;
        }
    }
    ctx->pc = 0x1D7EACu;
    // 0x1d7eac: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d7eacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d7eb0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d7eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d7eb4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d7eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d7eb8: 0x25ce17a0  addiu       $t6, $t6, 0x17A0
    ctx->pc = 0x1d7eb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6048));
    // 0x1d7ebc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d7ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d7ec0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d7ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d7ec4: 0x1b16823  subu        $t5, $t5, $s1
    ctx->pc = 0x1d7ec4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x1d7ec8: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1d7ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x1d7ecc: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1d7eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1d7ed0:
    // 0x1d7ed0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7ed0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7ed4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d7ed4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7ed8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d7ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7edc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EDCu;
        // 0x1d7ee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7EE4u;
label_1d7ee4:
    // 0x1d7ee4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D7EE4u;
    {
        const bool branch_taken_0x1d7ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EE4u;
        // 0x1d7ee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ee4) {
            ctx->pc = 0x1D7ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7ed0;
        }
    }
    ctx->pc = 0x1D7EECu;
    // 0x1d7eec: 0x0  nop
    ctx->pc = 0x1d7eecu;
    // NOP
label_1d7ef0:
    // 0x1d7ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7ef4: 0x47a03  sra         $t7, $a0, 8
    ctx->pc = 0x1d7ef4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7ef8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7efc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d7efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d7f00: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1d7f00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d7f04: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7F04u;
    SET_GPR_U32(ctx, 31, 0x1D7F0Cu);
    ctx->pc = 0x1D7F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7F04u;
    // 0x1d7f08: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7F04u, 0x1D7F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7F0Cu;
label_1d7f0c:
    // 0x1d7f0c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d7f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7f10: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D7F10u;
    {
        const bool branch_taken_0x1d7f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F10u;
        // 0x1d7f14: 0x4f7018  mult        $t6, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f10) {
            ctx->pc = 0x1D7F40u;
            goto label_1d7f40;
        }
    }
    ctx->pc = 0x1D7F18u;
    // 0x1d7f18: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x1d7f18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1d7f1c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7f20: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7f20u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7f24: 0x25ef1800  addiu       $t7, $t7, 0x1800
    ctx->pc = 0x1d7f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6144));
    // 0x1d7f28: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d7f28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d7f2c: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x1d7f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1d7f30:
    // 0x1d7f30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7f30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7f34: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d7f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7f38: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F38u;
        // 0x1d7f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7F40u;
label_1d7f40:
    // 0x1d7f40: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D7F40u;
    {
        const bool branch_taken_0x1d7f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F40u;
        // 0x1d7f44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f40) {
            ctx->pc = 0x1D7F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7f30;
        }
    }
    ctx->pc = 0x1D7F48u;
label_1d7f48:
    // 0x1d7f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7f4c: 0x47a03  sra         $t7, $a0, 8
    ctx->pc = 0x1d7f4cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d7f50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7f54: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d7f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d7f58: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1d7f58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1d7f5c: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7F5Cu;
    SET_GPR_U32(ctx, 31, 0x1D7F64u);
    ctx->pc = 0x1D7F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7F5Cu;
    // 0x1d7f60: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7F5Cu, 0x1D7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7F64u;
label_1d7f64:
    // 0x1d7f64: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d7f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7f68: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D7F68u;
    {
        const bool branch_taken_0x1d7f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F68u;
        // 0x1d7f6c: 0x4f7818  mult        $t7, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f68) {
            ctx->pc = 0x1D7FA0u;
            goto label_1d7fa0;
        }
    }
    ctx->pc = 0x1D7F70u;
    // 0x1d7f70: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d7f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d7f74: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d7f74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d7f78: 0xf1080  sll         $v0, $t7, 2
    ctx->pc = 0x1d7f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d7f7c: 0x25ce1800  addiu       $t6, $t6, 0x1800
    ctx->pc = 0x1d7f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6144));
    // 0x1d7f80: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1d7f80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1d7f84: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d7f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d7f88: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7F88u;
    {
        const bool branch_taken_0x1d7f88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F88u;
        // 0x1d7f8c: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f88) {
            ctx->pc = 0x1D7FA0u;
            goto label_1d7fa0;
        }
    }
    ctx->pc = 0x1D7F90u;
    // 0x1d7f90: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1d7f90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7f94: 0x25ef1860  addiu       $t7, $t7, 0x1860
    ctx->pc = 0x1d7f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6240));
    // 0x1d7f98: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1d7f98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d7f9c: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1d7f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
label_1d7fa0:
    // 0x1d7fa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7fa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7fa4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d7fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FA8u;
        // 0x1d7fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7FB0u;
label_1d7fb0:
    // 0x1d7fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7fb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d7fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d7fb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d7fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d7fbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d7fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d7fc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d7fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7fc4: 0x52203  sra         $a0, $a1, 8
    ctx->pc = 0x1d7fc4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
    // 0x1d7fc8: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D7FC8u;
    SET_GPR_U32(ctx, 31, 0x1D7FD0u);
    ctx->pc = 0x1D7FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7FC8u;
    // 0x1d7fcc: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D7FC8u, 0x1D7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7FD0u;
label_1d7fd0:
    // 0x1d7fd0: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d7fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7fd4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7FD4u;
    {
        const bool branch_taken_0x1d7fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FD4u;
        // 0x1d7fd8: 0x4f7018  mult        $t6, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7fd4) {
            ctx->pc = 0x1D7FF4u;
            goto label_1d7ff4;
        }
    }
    ctx->pc = 0x1D7FDCu;
    // 0x1d7fdc: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x1d7fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1d7fe0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d7fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d7fe4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d7fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d7fe8: 0x25ef18c0  addiu       $t7, $t7, 0x18C0
    ctx->pc = 0x1d7fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6336));
    // 0x1d7fec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d7fecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d7ff0: 0xadd10000  sw          $s1, 0x0($t6)
    ctx->pc = 0x1d7ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 17));
label_1d7ff4:
    // 0x1d7ff4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d7ff4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7ff8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d7ff8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d7ffc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d7ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8000: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8000u;
        // 0x1d8004: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8008u;
label_1d8008:
    // 0x1d8008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d800c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d800cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8010: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d8010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d8014: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d8014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d8018: 0x58203  sra         $s0, $a1, 8
    ctx->pc = 0x1d8018u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 8));
    // 0x1d801c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d801cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d8020: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x1d8020u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d8024: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D8024u;
    SET_GPR_U32(ctx, 31, 0x1D802Cu);
    ctx->pc = 0x1D8028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8024u;
    // 0x1d8028: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D8024u, 0x1D802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D802Cu;
label_1d802c:
    // 0x1d802c: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D802Cu;
    SET_GPR_U32(ctx, 31, 0x1D8034u);
    ctx->pc = 0x1D8030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D802Cu;
    // 0x1d8030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D802Cu, 0x1D8034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8034u;
label_1d8034:
    // 0x1d8034: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1d8034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d8038: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8038u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d803c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1d803cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1d8040: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d8040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8044: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d8048: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d8048u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d804c: 0x25ef1960  addiu       $t7, $t7, 0x1960
    ctx->pc = 0x1d804cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6496));
    // 0x1d8050: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d8050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8054: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1d8054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d8058: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1d8058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d805c: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x1d805cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x1d8060: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x1d8060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
    // 0x1d8064: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d8064u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8068: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1D8068u;
    ctx->pc = 0x1D806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8068u;
    // 0x1d806c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1D8070u;
label_1d8070:
    // 0x1d8070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8074: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d8074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8078: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d8078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d807c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d807cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8080: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1d8080u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d8084: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D8084u;
    SET_GPR_U32(ctx, 31, 0x1D808Cu);
    ctx->pc = 0x1D8088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8084u;
    // 0x1d8088: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D8084u, 0x1D808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D808Cu;
label_1d808c:
    // 0x1d808c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1d808cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d8090: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d8090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d8094: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d8094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d8098: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8098u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d809c: 0x25ef1920  addiu       $t7, $t7, 0x1920
    ctx->pc = 0x1d809cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6432));
    // 0x1d80a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d80a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d80a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d80a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d80a8: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1d80a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d80ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d80acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d80b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D80B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80B0u;
        // 0x1d80b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D80B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D80B8u;
label_1d80b8:
    // 0x1d80b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d80b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d80bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d80bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d80c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d80c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d80c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d80c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d80c8: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1d80c8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d80cc: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D80CCu;
    SET_GPR_U32(ctx, 31, 0x1D80D4u);
    ctx->pc = 0x1D80D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D80CCu;
    // 0x1d80d0: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D80CCu, 0x1D80D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D80D4u;
label_1d80d4:
    // 0x1d80d4: 0x278c0  sll         $t7, $v0, 3
    ctx->pc = 0x1d80d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d80d8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d80d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d80dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D80DCu;
    {
        const bool branch_taken_0x1d80dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80DCu;
        // 0x1d80e0: 0xf7080  sll         $t6, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d80dc) {
            ctx->pc = 0x1D8104u;
            goto label_1d8104;
        }
    }
    ctx->pc = 0x1D80E4u;
    // 0x1d80e4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d80e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d80e8: 0x25ef19a0  addiu       $t7, $t7, 0x19A0
    ctx->pc = 0x1d80e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6560));
    // 0x1d80ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d80ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d80f0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1d80f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1d80f4:
    // 0x1d80f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d80f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d80f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d80f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d80fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D80FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80FCu;
        // 0x1d8100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D80FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8104u;
label_1d8104:
    // 0x1d8104: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D8104u;
    {
        const bool branch_taken_0x1d8104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8104u;
        // 0x1d8108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8104) {
            ctx->pc = 0x1D80F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d80f4;
        }
    }
    ctx->pc = 0x1D810Cu;
    // 0x1d810c: 0x0  nop
    ctx->pc = 0x1d810cu;
    // NOP
    // 0x1d8110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8114: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d8114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d8118: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d8118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d811c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d811cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d8120: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d8120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8124: 0x52203  sra         $a0, $a1, 8
    ctx->pc = 0x1d8124u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
    // 0x1d8128: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D8128u;
    SET_GPR_U32(ctx, 31, 0x1D8130u);
    ctx->pc = 0x1D812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8128u;
    // 0x1d812c: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D8128u, 0x1D8130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8130u;
label_1d8130:
    // 0x1d8130: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d8130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d8134: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D8134u;
    {
        const bool branch_taken_0x1d8134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8134u;
        // 0x1d8138: 0x4f7818  mult        $t7, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8134) {
            ctx->pc = 0x1D819Cu;
            goto label_1d819c;
        }
    }
    ctx->pc = 0x1D813Cu;
    // 0x1d813c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d813cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d8140: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d8140u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d8144: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d8144u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d8148: 0x25ce1800  addiu       $t6, $t6, 0x1800
    ctx->pc = 0x1d8148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6144));
    // 0x1d814c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d814cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d8150: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d8150u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d8154: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8154u;
    {
        const bool branch_taken_0x1d8154 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8154u;
        // 0x1d8158: 0x278c0  sll         $t7, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8154) {
            ctx->pc = 0x1D8178u;
            goto label_1d8178;
        }
    }
    ctx->pc = 0x1D815Cu;
    // 0x1d815c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d815cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d8160: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d8160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d8164: 0x25ce19e0  addiu       $t6, $t6, 0x19E0
    ctx->pc = 0x1d8164u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6624));
    // 0x1d8168: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d8168u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d816c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d816cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8170: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d8170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d8174: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1d8174u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
label_1d8178:
    // 0x1d8178: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8178u;
    {
        const bool branch_taken_0x1d8178 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8178u;
        // 0x1d817c: 0x278c0  sll         $t7, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8178) {
            ctx->pc = 0x1D819Cu;
            goto label_1d819c;
        }
    }
    ctx->pc = 0x1D8180u;
    // 0x1d8180: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d8180u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d8184: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d8184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d8188: 0x25ce1a20  addiu       $t6, $t6, 0x1A20
    ctx->pc = 0x1d8188u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6688));
    // 0x1d818c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d818cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d8190: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d8190u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8194: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d8194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d8198: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1d8198u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
label_1d819c:
    // 0x1d819c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d819cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d81a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d81a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d81a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d81a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d81a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D81A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81A8u;
        // 0x1d81ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D81A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D81B0u;
label_1d81b0:
    // 0x1d81b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d81b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d81b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d81b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d81b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d81b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d81bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d81bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d81c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d81c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81c4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x1d81c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d81c8: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D81C8u;
    SET_GPR_U32(ctx, 31, 0x1D81D0u);
    ctx->pc = 0x1D81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D81C8u;
    // 0x1d81cc: 0x52203  sra         $a0, $a1, 8 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D81C8u, 0x1D81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D81D0u;
label_1d81d0:
    // 0x1d81d0: 0x278c0  sll         $t7, $v0, 3
    ctx->pc = 0x1d81d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d81d4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d81d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d81d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D81D8u;
    {
        const bool branch_taken_0x1d81d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81D8u;
        // 0x1d81dc: 0xf7080  sll         $t6, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d81d8) {
            ctx->pc = 0x1D81F0u;
            goto label_1d81f0;
        }
    }
    ctx->pc = 0x1D81E0u;
    // 0x1d81e0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d81e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d81e4: 0x25ef1a60  addiu       $t7, $t7, 0x1A60
    ctx->pc = 0x1d81e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6752));
    // 0x1d81e8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d81e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d81ec: 0xadf10000  sw          $s1, 0x0($t7)
    ctx->pc = 0x1d81ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
label_1d81f0:
    // 0x1d81f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d81f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d81f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d81f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d81f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d81f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d81fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D81FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81FCu;
        // 0x1d8200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D81FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8204u;
    // 0x1d8204: 0x0  nop
    ctx->pc = 0x1d8204u;
    // NOP
label_1d8208:
    // 0x1d8208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d820c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d820cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8210: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d8210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d8214: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d8214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d8218: 0x58203  sra         $s0, $a1, 8
    ctx->pc = 0x1d8218u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 8));
    // 0x1d821c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d821cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d8220: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x1d8220u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d8224: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D8224u;
    SET_GPR_U32(ctx, 31, 0x1D822Cu);
    ctx->pc = 0x1D8228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8224u;
    // 0x1d8228: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D8224u, 0x1D822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D822Cu;
label_1d822c:
    // 0x1d822c: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D822Cu;
    SET_GPR_U32(ctx, 31, 0x1D8234u);
    ctx->pc = 0x1D8230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D822Cu;
    // 0x1d8230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D822Cu, 0x1D8234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8234u;
label_1d8234:
    // 0x1d8234: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d8234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d8238: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8238u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d823c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1d823cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1d8240: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d8240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8244: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8244u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d8248: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d8248u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d824c: 0x25ef1720  addiu       $t7, $t7, 0x1720
    ctx->pc = 0x1d824cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5920));
    // 0x1d8250: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d8250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d8254: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1d8254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d8258: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1d8258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d825c: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x1d825cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x1d8260: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x1d8260u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
    // 0x1d8264: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d8264u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8268: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1D8268u;
    ctx->pc = 0x1D826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8268u;
    // 0x1d826c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1D8270u;
label_1d8270:
    // 0x1d8270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8274: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d8274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8278: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d8278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d827c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d827cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8280: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x1d8280u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x1d8284: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D8284u;
    SET_GPR_U32(ctx, 31, 0x1D828Cu);
    ctx->pc = 0x1D8288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8284u;
    // 0x1d8288: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D8284u, 0x1D828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D828Cu;
label_1d828c:
    // 0x1d828c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d828cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d8290: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d8290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d8294: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d8294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d8298: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8298u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d829c: 0x25ef16a0  addiu       $t7, $t7, 0x16A0
    ctx->pc = 0x1d829cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5792));
    // 0x1d82a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d82a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d82a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d82a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d82a8: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1d82a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d82ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d82acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d82b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D82B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D82B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82B0u;
        // 0x1d82b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D82B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D82B8u;
}
