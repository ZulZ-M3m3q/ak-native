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

// Function: sub_0022D268
// Address: 0x22d268 - 0x22d3d0
void sub_0022D268_0x22d268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D268_0x22d268");
#endif

    switch (ctx->pc) {
        case 0x22d268u: goto label_22d268;
        case 0x22d26cu: goto label_22d26c;
        case 0x22d270u: goto label_22d270;
        case 0x22d274u: goto label_22d274;
        case 0x22d278u: goto label_22d278;
        case 0x22d27cu: goto label_22d27c;
        case 0x22d280u: goto label_22d280;
        case 0x22d284u: goto label_22d284;
        case 0x22d288u: goto label_22d288;
        case 0x22d28cu: goto label_22d28c;
        case 0x22d290u: goto label_22d290;
        case 0x22d294u: goto label_22d294;
        case 0x22d298u: goto label_22d298;
        case 0x22d29cu: goto label_22d29c;
        case 0x22d2a0u: goto label_22d2a0;
        case 0x22d2a4u: goto label_22d2a4;
        case 0x22d2a8u: goto label_22d2a8;
        case 0x22d2acu: goto label_22d2ac;
        case 0x22d2b0u: goto label_22d2b0;
        case 0x22d2b4u: goto label_22d2b4;
        case 0x22d2b8u: goto label_22d2b8;
        case 0x22d2bcu: goto label_22d2bc;
        case 0x22d2c0u: goto label_22d2c0;
        case 0x22d2c4u: goto label_22d2c4;
        case 0x22d2c8u: goto label_22d2c8;
        case 0x22d2ccu: goto label_22d2cc;
        case 0x22d2d0u: goto label_22d2d0;
        case 0x22d2d4u: goto label_22d2d4;
        case 0x22d2d8u: goto label_22d2d8;
        case 0x22d2dcu: goto label_22d2dc;
        case 0x22d2e0u: goto label_22d2e0;
        case 0x22d2e4u: goto label_22d2e4;
        case 0x22d2e8u: goto label_22d2e8;
        case 0x22d2ecu: goto label_22d2ec;
        case 0x22d2f0u: goto label_22d2f0;
        case 0x22d2f4u: goto label_22d2f4;
        case 0x22d2f8u: goto label_22d2f8;
        case 0x22d2fcu: goto label_22d2fc;
        case 0x22d300u: goto label_22d300;
        case 0x22d304u: goto label_22d304;
        case 0x22d308u: goto label_22d308;
        case 0x22d30cu: goto label_22d30c;
        case 0x22d310u: goto label_22d310;
        case 0x22d314u: goto label_22d314;
        case 0x22d318u: goto label_22d318;
        case 0x22d31cu: goto label_22d31c;
        case 0x22d320u: goto label_22d320;
        case 0x22d324u: goto label_22d324;
        case 0x22d328u: goto label_22d328;
        case 0x22d32cu: goto label_22d32c;
        case 0x22d330u: goto label_22d330;
        case 0x22d334u: goto label_22d334;
        case 0x22d338u: goto label_22d338;
        case 0x22d33cu: goto label_22d33c;
        case 0x22d340u: goto label_22d340;
        case 0x22d344u: goto label_22d344;
        case 0x22d348u: goto label_22d348;
        case 0x22d34cu: goto label_22d34c;
        case 0x22d350u: goto label_22d350;
        case 0x22d354u: goto label_22d354;
        case 0x22d358u: goto label_22d358;
        case 0x22d35cu: goto label_22d35c;
        case 0x22d360u: goto label_22d360;
        case 0x22d364u: goto label_22d364;
        case 0x22d368u: goto label_22d368;
        case 0x22d36cu: goto label_22d36c;
        case 0x22d370u: goto label_22d370;
        case 0x22d374u: goto label_22d374;
        case 0x22d378u: goto label_22d378;
        case 0x22d37cu: goto label_22d37c;
        case 0x22d380u: goto label_22d380;
        case 0x22d384u: goto label_22d384;
        case 0x22d388u: goto label_22d388;
        case 0x22d38cu: goto label_22d38c;
        case 0x22d390u: goto label_22d390;
        case 0x22d394u: goto label_22d394;
        case 0x22d398u: goto label_22d398;
        case 0x22d39cu: goto label_22d39c;
        case 0x22d3a0u: goto label_22d3a0;
        case 0x22d3a4u: goto label_22d3a4;
        case 0x22d3a8u: goto label_22d3a8;
        case 0x22d3acu: goto label_22d3ac;
        case 0x22d3b0u: goto label_22d3b0;
        case 0x22d3b4u: goto label_22d3b4;
        case 0x22d3b8u: goto label_22d3b8;
        case 0x22d3bcu: goto label_22d3bc;
        case 0x22d3c0u: goto label_22d3c0;
        case 0x22d3c4u: goto label_22d3c4;
        case 0x22d3c8u: goto label_22d3c8;
        case 0x22d3ccu: goto label_22d3cc;
        default: break;
    }

    ctx->pc = 0x22d268u;

label_22d268:
    // 0x22d268: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22d268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_22d26c:
    // 0x22d26c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22d26cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_22d270:
    // 0x22d270: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x22d270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_22d274:
    // 0x22d274: 0x25eeb268  addiu       $t6, $t7, -0x4D98
    ctx->pc = 0x22d274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947432));
label_22d278:
    // 0x22d278: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22d278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22d27c:
    // 0x22d27c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22d27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22d280:
    // 0x22d280: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22d280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22d284:
    // 0x22d284: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22d284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22d288:
    // 0x22d288: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x22d288u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22d28c:
    // 0x22d28c: 0x8dedb268  lw          $t5, -0x4D98($t7)
    ctx->pc = 0x22d28cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947432)));
label_22d290:
    // 0x22d290: 0x8c850140  lw          $a1, 0x140($a0)
    ctx->pc = 0x22d290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22d294:
    // 0x22d294: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x22d294u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22d298:
    // 0x22d298: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x22d298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_22d29c:
    // 0x22d29c: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x22d29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_22d2a0:
    // 0x22d2a0: 0xafac0004  sw          $t4, 0x4($sp)
    ctx->pc = 0x22d2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 12));
label_22d2a4:
    // 0x22d2a4: 0xc089e34  jal         func_2278D0
label_22d2a8:
    if (ctx->pc == 0x22D2A8u) {
        ctx->pc = 0x22D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2A4u;
        // 0x22d2a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D2ACu;
        goto label_22d2ac;
    }
    ctx->pc = 0x22D2A4u;
    SET_GPR_U32(ctx, 31, 0x22D2ACu);
    ctx->pc = 0x22D2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D2A4u;
    // 0x22d2a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22D2A4u, 0x22D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2ACu;
label_22d2ac:
    // 0x22d2ac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22d2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22d2b0:
    // 0x22d2b0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d2b4:
    // 0x22d2b4: 0xc08eed0  jal         func_23BB40
label_22d2b8:
    if (ctx->pc == 0x22D2B8u) {
        ctx->pc = 0x22D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2B4u;
        // 0x22d2b8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D2BCu;
        goto label_22d2bc;
    }
    ctx->pc = 0x22D2B4u;
    SET_GPR_U32(ctx, 31, 0x22D2BCu);
    ctx->pc = 0x22D2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D2B4u;
    // 0x22d2b8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D2B4u, 0x22D2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2BCu;
label_22d2bc:
    // 0x22d2bc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d2c0:
    // 0x22d2c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d2c4:
    // 0x22d2c4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22d2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22d2c8:
    // 0x22d2c8: 0x40f809  jalr        $v0
label_22d2cc:
    if (ctx->pc == 0x22D2CCu) {
        ctx->pc = 0x22D2D0u;
        goto label_22d2d0;
    }
    ctx->pc = 0x22D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D2D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D2C8u, 0x22D2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D2D0u;
label_22d2d0:
    // 0x22d2d0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x22d2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_22d2d4:
    // 0x22d2d4: 0x144f002b  bne         $v0, $t7, . + 4 + (0x2B << 2)
label_22d2d8:
    if (ctx->pc == 0x22D2D8u) {
        ctx->pc = 0x22D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2D4u;
        // 0x22d2d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D2DCu;
        goto label_22d2dc;
    }
    ctx->pc = 0x22D2D4u;
    {
        const bool branch_taken_0x22d2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2D4u;
        // 0x22d2d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d2d4) {
            ctx->pc = 0x22D384u;
            goto label_22d384;
        }
    }
    ctx->pc = 0x22D2DCu;
label_22d2dc:
    // 0x22d2dc: 0xc08f07c  jal         func_23C1F0
label_22d2e0:
    if (ctx->pc == 0x22D2E0u) {
        ctx->pc = 0x22D2E4u;
        goto label_22d2e4;
    }
    ctx->pc = 0x22D2DCu;
    SET_GPR_U32(ctx, 31, 0x22D2E4u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x22D2DCu, 0x22D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2E4u;
label_22d2e4:
    // 0x22d2e4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x22d2e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22d2e8:
    // 0x22d2e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22d2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22d2ec:
    // 0x22d2ec: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x22d2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_22d2f0:
    // 0x22d2f0: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x22d2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_22d2f4:
    // 0x22d2f4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x22d2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_22d2f8:
    // 0x22d2f8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22d2fc:
    // 0x22d2fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22d2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22d300:
    // 0x22d300: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x22d300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_22d304:
    // 0x22d304: 0xc08ef5e  jal         func_23BD78
label_22d308:
    if (ctx->pc == 0x22D308u) {
        ctx->pc = 0x22D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D304u;
        // 0x22d308: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D30Cu;
        goto label_22d30c;
    }
    ctx->pc = 0x22D304u;
    SET_GPR_U32(ctx, 31, 0x22D30Cu);
    ctx->pc = 0x22D308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D304u;
    // 0x22d308: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22D304u, 0x22D30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D30Cu;
label_22d30c:
    // 0x22d30c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x22d30cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22d310:
    // 0x22d310: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x22d310u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22d314:
    // 0x22d314: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x22d314u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_22d318:
    // 0x22d318: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x22d318u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_22d31c:
    // 0x22d31c: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x22d31cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_22d320:
    // 0x22d320: 0x15a00011  bnez        $t5, . + 4 + (0x11 << 2)
label_22d324:
    if (ctx->pc == 0x22D324u) {
        ctx->pc = 0x22D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D320u;
        // 0x22d324: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D328u;
        goto label_22d328;
    }
    ctx->pc = 0x22D320u;
    {
        const bool branch_taken_0x22d320 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D320u;
        // 0x22d324: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d320) {
            ctx->pc = 0x22D368u;
            goto label_22d368;
        }
    }
    ctx->pc = 0x22D328u;
label_22d328:
    // 0x22d328: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22d328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d32c:
    // 0x22d32c: 0x1e0f809  jalr        $t7
label_22d330:
    if (ctx->pc == 0x22D330u) {
        ctx->pc = 0x22D334u;
        goto label_22d334;
    }
    ctx->pc = 0x22D32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D334u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D32Cu, 0x22D334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D334u;
label_22d334:
    // 0x22d334: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22d334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22d338:
    // 0x22d338: 0xc08f2b2  jal         func_23CAC8
label_22d33c:
    if (ctx->pc == 0x22D33Cu) {
        ctx->pc = 0x22D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D338u;
        // 0x22d33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D340u;
        goto label_22d340;
    }
    ctx->pc = 0x22D338u;
    SET_GPR_U32(ctx, 31, 0x22D340u);
    ctx->pc = 0x22D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D338u;
    // 0x22d33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x22D338u, 0x22D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D340u;
label_22d340:
    // 0x22d340: 0xc08eed0  jal         func_23BB40
label_22d344:
    if (ctx->pc == 0x22D344u) {
        ctx->pc = 0x22D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D340u;
        // 0x22d344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D348u;
        goto label_22d348;
    }
    ctx->pc = 0x22D340u;
    SET_GPR_U32(ctx, 31, 0x22D348u);
    ctx->pc = 0x22D344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D340u;
    // 0x22d344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D340u, 0x22D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D348u;
label_22d348:
    // 0x22d348: 0xc08eed0  jal         func_23BB40
label_22d34c:
    if (ctx->pc == 0x22D34Cu) {
        ctx->pc = 0x22D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D348u;
        // 0x22d34c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D350u;
        goto label_22d350;
    }
    ctx->pc = 0x22D348u;
    SET_GPR_U32(ctx, 31, 0x22D350u);
    ctx->pc = 0x22D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D348u;
    // 0x22d34c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D348u, 0x22D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D350u;
label_22d350:
    // 0x22d350: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22d350u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22d354:
    // 0x22d354: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22d354u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22d358:
    // 0x22d358: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22d358u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22d35c:
    // 0x22d35c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x22d35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22d360:
    // 0x22d360: 0x3e00008  jr          $ra
label_22d364:
    if (ctx->pc == 0x22D364u) {
        ctx->pc = 0x22D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D360u;
        // 0x22d364: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D368u;
        goto label_22d368;
    }
    ctx->pc = 0x22D360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D360u;
        // 0x22d364: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D368u;
label_22d368:
    // 0x22d368: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22d368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d36c:
    // 0x22d36c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22d36cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d370:
    // 0x22d370: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x22d370u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_22d374:
    // 0x22d374: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x22d374u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_22d378:
    // 0x22d378: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x22d378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22d37c:
    // 0x22d37c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_22d380:
    if (ctx->pc == 0x22D380u) {
        ctx->pc = 0x22D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D37Cu;
        // 0x22d380: 0x8def0000  lw          $t7, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D384u;
        goto label_22d384;
    }
    ctx->pc = 0x22D37Cu;
    {
        const bool branch_taken_0x22d37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D37Cu;
        // 0x22d380: 0x8def0000  lw          $t7, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d37c) {
            ctx->pc = 0x22D32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d32c;
        }
    }
    ctx->pc = 0x22D384u;
label_22d384:
    // 0x22d384: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x22d384u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d388:
    // 0x22d388: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x22d388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22d38c:
    // 0x22d38c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x22d38cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_22d390:
    // 0x22d390: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x22d390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_22d394:
    // 0x22d394: 0x40f809  jalr        $v0
label_22d398:
    if (ctx->pc == 0x22D398u) {
        ctx->pc = 0x22D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D394u;
        // 0x22d398: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D39Cu;
        goto label_22d39c;
    }
    ctx->pc = 0x22D394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D39Cu);
        ctx->pc = 0x22D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D394u;
        // 0x22d398: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D394u, 0x22D39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D39Cu;
label_22d39c:
    // 0x22d39c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22d39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22d3a0:
    // 0x22d3a0: 0xc08ef5e  jal         func_23BD78
label_22d3a4:
    if (ctx->pc == 0x22D3A4u) {
        ctx->pc = 0x22D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3A0u;
        // 0x22d3a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D3A8u;
        goto label_22d3a8;
    }
    ctx->pc = 0x22D3A0u;
    SET_GPR_U32(ctx, 31, 0x22D3A8u);
    ctx->pc = 0x22D3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D3A0u;
    // 0x22d3a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22D3A0u, 0x22D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D3A8u;
label_22d3a8:
    // 0x22d3a8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x22d3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22d3ac:
    // 0x22d3ac: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x22d3acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22d3b0:
    // 0x22d3b0: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x22d3b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_22d3b4:
    // 0x22d3b4: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x22d3b4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_22d3b8:
    // 0x22d3b8: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x22d3b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_22d3bc:
    // 0x22d3bc: 0x11a0ffda  beqz        $t5, . + 4 + (-0x26 << 2)
label_22d3c0:
    if (ctx->pc == 0x22D3C0u) {
        ctx->pc = 0x22D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3BCu;
        // 0x22d3c0: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D3C4u;
        goto label_22d3c4;
    }
    ctx->pc = 0x22D3BCu;
    {
        const bool branch_taken_0x22d3bc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3BCu;
        // 0x22d3c0: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d3bc) {
            ctx->pc = 0x22D328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d328;
        }
    }
    ctx->pc = 0x22D3C4u;
label_22d3c4:
    // 0x22d3c4: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_22d3c8:
    if (ctx->pc == 0x22D3C8u) {
        ctx->pc = 0x22D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3C4u;
        // 0x22d3c8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D3CCu;
        goto label_22d3cc;
    }
    ctx->pc = 0x22D3C4u;
    {
        const bool branch_taken_0x22d3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3C4u;
        // 0x22d3c8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d3c4) {
            ctx->pc = 0x22D36Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22d36c;
        }
    }
    ctx->pc = 0x22D3CCu;
label_22d3cc:
    // 0x22d3cc: 0x0  nop
    ctx->pc = 0x22d3ccu;
    // NOP
    ctx->pc = 0x22d3d0u;
}
