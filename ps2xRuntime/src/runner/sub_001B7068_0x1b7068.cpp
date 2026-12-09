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

// Function: sub_001B7068
// Address: 0x1b7068 - 0x1b7310
void sub_001B7068_0x1b7068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7068_0x1b7068");
#endif

    switch (ctx->pc) {
        case 0x1b7068u: goto label_1b7068;
        case 0x1b706cu: goto label_1b706c;
        case 0x1b7070u: goto label_1b7070;
        case 0x1b7074u: goto label_1b7074;
        case 0x1b7078u: goto label_1b7078;
        case 0x1b707cu: goto label_1b707c;
        case 0x1b7080u: goto label_1b7080;
        case 0x1b7084u: goto label_1b7084;
        case 0x1b7088u: goto label_1b7088;
        case 0x1b708cu: goto label_1b708c;
        case 0x1b7090u: goto label_1b7090;
        case 0x1b7094u: goto label_1b7094;
        case 0x1b7098u: goto label_1b7098;
        case 0x1b709cu: goto label_1b709c;
        case 0x1b70a0u: goto label_1b70a0;
        case 0x1b70a4u: goto label_1b70a4;
        case 0x1b70a8u: goto label_1b70a8;
        case 0x1b70acu: goto label_1b70ac;
        case 0x1b70b0u: goto label_1b70b0;
        case 0x1b70b4u: goto label_1b70b4;
        case 0x1b70b8u: goto label_1b70b8;
        case 0x1b70bcu: goto label_1b70bc;
        case 0x1b70c0u: goto label_1b70c0;
        case 0x1b70c4u: goto label_1b70c4;
        case 0x1b70c8u: goto label_1b70c8;
        case 0x1b70ccu: goto label_1b70cc;
        case 0x1b70d0u: goto label_1b70d0;
        case 0x1b70d4u: goto label_1b70d4;
        case 0x1b70d8u: goto label_1b70d8;
        case 0x1b70dcu: goto label_1b70dc;
        case 0x1b70e0u: goto label_1b70e0;
        case 0x1b70e4u: goto label_1b70e4;
        case 0x1b70e8u: goto label_1b70e8;
        case 0x1b70ecu: goto label_1b70ec;
        case 0x1b70f0u: goto label_1b70f0;
        case 0x1b70f4u: goto label_1b70f4;
        case 0x1b70f8u: goto label_1b70f8;
        case 0x1b70fcu: goto label_1b70fc;
        case 0x1b7100u: goto label_1b7100;
        case 0x1b7104u: goto label_1b7104;
        case 0x1b7108u: goto label_1b7108;
        case 0x1b710cu: goto label_1b710c;
        case 0x1b7110u: goto label_1b7110;
        case 0x1b7114u: goto label_1b7114;
        case 0x1b7118u: goto label_1b7118;
        case 0x1b711cu: goto label_1b711c;
        case 0x1b7120u: goto label_1b7120;
        case 0x1b7124u: goto label_1b7124;
        case 0x1b7128u: goto label_1b7128;
        case 0x1b712cu: goto label_1b712c;
        case 0x1b7130u: goto label_1b7130;
        case 0x1b7134u: goto label_1b7134;
        case 0x1b7138u: goto label_1b7138;
        case 0x1b713cu: goto label_1b713c;
        case 0x1b7140u: goto label_1b7140;
        case 0x1b7144u: goto label_1b7144;
        case 0x1b7148u: goto label_1b7148;
        case 0x1b714cu: goto label_1b714c;
        case 0x1b7150u: goto label_1b7150;
        case 0x1b7154u: goto label_1b7154;
        case 0x1b7158u: goto label_1b7158;
        case 0x1b715cu: goto label_1b715c;
        case 0x1b7160u: goto label_1b7160;
        case 0x1b7164u: goto label_1b7164;
        case 0x1b7168u: goto label_1b7168;
        case 0x1b716cu: goto label_1b716c;
        case 0x1b7170u: goto label_1b7170;
        case 0x1b7174u: goto label_1b7174;
        case 0x1b7178u: goto label_1b7178;
        case 0x1b717cu: goto label_1b717c;
        case 0x1b7180u: goto label_1b7180;
        case 0x1b7184u: goto label_1b7184;
        case 0x1b7188u: goto label_1b7188;
        case 0x1b718cu: goto label_1b718c;
        case 0x1b7190u: goto label_1b7190;
        case 0x1b7194u: goto label_1b7194;
        case 0x1b7198u: goto label_1b7198;
        case 0x1b719cu: goto label_1b719c;
        case 0x1b71a0u: goto label_1b71a0;
        case 0x1b71a4u: goto label_1b71a4;
        case 0x1b71a8u: goto label_1b71a8;
        case 0x1b71acu: goto label_1b71ac;
        case 0x1b71b0u: goto label_1b71b0;
        case 0x1b71b4u: goto label_1b71b4;
        case 0x1b71b8u: goto label_1b71b8;
        case 0x1b71bcu: goto label_1b71bc;
        case 0x1b71c0u: goto label_1b71c0;
        case 0x1b71c4u: goto label_1b71c4;
        case 0x1b71c8u: goto label_1b71c8;
        case 0x1b71ccu: goto label_1b71cc;
        case 0x1b71d0u: goto label_1b71d0;
        case 0x1b71d4u: goto label_1b71d4;
        case 0x1b71d8u: goto label_1b71d8;
        case 0x1b71dcu: goto label_1b71dc;
        case 0x1b71e0u: goto label_1b71e0;
        case 0x1b71e4u: goto label_1b71e4;
        case 0x1b71e8u: goto label_1b71e8;
        case 0x1b71ecu: goto label_1b71ec;
        case 0x1b71f0u: goto label_1b71f0;
        case 0x1b71f4u: goto label_1b71f4;
        case 0x1b71f8u: goto label_1b71f8;
        case 0x1b71fcu: goto label_1b71fc;
        case 0x1b7200u: goto label_1b7200;
        case 0x1b7204u: goto label_1b7204;
        case 0x1b7208u: goto label_1b7208;
        case 0x1b720cu: goto label_1b720c;
        case 0x1b7210u: goto label_1b7210;
        case 0x1b7214u: goto label_1b7214;
        case 0x1b7218u: goto label_1b7218;
        case 0x1b721cu: goto label_1b721c;
        case 0x1b7220u: goto label_1b7220;
        case 0x1b7224u: goto label_1b7224;
        case 0x1b7228u: goto label_1b7228;
        case 0x1b722cu: goto label_1b722c;
        case 0x1b7230u: goto label_1b7230;
        case 0x1b7234u: goto label_1b7234;
        case 0x1b7238u: goto label_1b7238;
        case 0x1b723cu: goto label_1b723c;
        case 0x1b7240u: goto label_1b7240;
        case 0x1b7244u: goto label_1b7244;
        case 0x1b7248u: goto label_1b7248;
        case 0x1b724cu: goto label_1b724c;
        case 0x1b7250u: goto label_1b7250;
        case 0x1b7254u: goto label_1b7254;
        case 0x1b7258u: goto label_1b7258;
        case 0x1b725cu: goto label_1b725c;
        case 0x1b7260u: goto label_1b7260;
        case 0x1b7264u: goto label_1b7264;
        case 0x1b7268u: goto label_1b7268;
        case 0x1b726cu: goto label_1b726c;
        case 0x1b7270u: goto label_1b7270;
        case 0x1b7274u: goto label_1b7274;
        case 0x1b7278u: goto label_1b7278;
        case 0x1b727cu: goto label_1b727c;
        case 0x1b7280u: goto label_1b7280;
        case 0x1b7284u: goto label_1b7284;
        case 0x1b7288u: goto label_1b7288;
        case 0x1b728cu: goto label_1b728c;
        case 0x1b7290u: goto label_1b7290;
        case 0x1b7294u: goto label_1b7294;
        case 0x1b7298u: goto label_1b7298;
        case 0x1b729cu: goto label_1b729c;
        case 0x1b72a0u: goto label_1b72a0;
        case 0x1b72a4u: goto label_1b72a4;
        case 0x1b72a8u: goto label_1b72a8;
        case 0x1b72acu: goto label_1b72ac;
        case 0x1b72b0u: goto label_1b72b0;
        case 0x1b72b4u: goto label_1b72b4;
        case 0x1b72b8u: goto label_1b72b8;
        case 0x1b72bcu: goto label_1b72bc;
        case 0x1b72c0u: goto label_1b72c0;
        case 0x1b72c4u: goto label_1b72c4;
        case 0x1b72c8u: goto label_1b72c8;
        case 0x1b72ccu: goto label_1b72cc;
        case 0x1b72d0u: goto label_1b72d0;
        case 0x1b72d4u: goto label_1b72d4;
        case 0x1b72d8u: goto label_1b72d8;
        case 0x1b72dcu: goto label_1b72dc;
        case 0x1b72e0u: goto label_1b72e0;
        case 0x1b72e4u: goto label_1b72e4;
        case 0x1b72e8u: goto label_1b72e8;
        case 0x1b72ecu: goto label_1b72ec;
        case 0x1b72f0u: goto label_1b72f0;
        case 0x1b72f4u: goto label_1b72f4;
        case 0x1b72f8u: goto label_1b72f8;
        case 0x1b72fcu: goto label_1b72fc;
        case 0x1b7300u: goto label_1b7300;
        case 0x1b7304u: goto label_1b7304;
        case 0x1b7308u: goto label_1b7308;
        case 0x1b730cu: goto label_1b730c;
        default: break;
    }

    ctx->pc = 0x1b7068u;

label_1b7068:
    // 0x1b7068: 0x2c8d003b  sltiu       $t5, $a0, 0x3B
    ctx->pc = 0x1b7068u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_1b706c:
    // 0x1b706c: 0x11a0009e  beqz        $t5, . + 4 + (0x9E << 2)
label_1b7070:
    if (ctx->pc == 0x1B7070u) {
        ctx->pc = 0x1B7070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B706Cu;
        // 0x1b7070: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7074u;
        goto label_1b7074;
    }
    ctx->pc = 0x1B706Cu;
    {
        const bool branch_taken_0x1b706c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B706Cu;
        // 0x1b7070: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b706c) {
            ctx->pc = 0x1B72E8u;
            goto label_1b72e8;
        }
    }
    ctx->pc = 0x1B7074u;
label_1b7074:
    // 0x1b7074: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b7074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1b7078:
    // 0x1b7078: 0x25efd5f8  addiu       $t7, $t7, -0x2A08
    ctx->pc = 0x1b7078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956536));
label_1b707c:
    // 0x1b707c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b707cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b7080:
    // 0x1b7080: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b7080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b7084:
    // 0x1b7084: 0x1c00008  jr          $t6
label_1b7088:
    if (ctx->pc == 0x1B7088u) {
        ctx->pc = 0x1B708Cu;
        goto label_1b708c;
    }
    ctx->pc = 0x1B7084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B708Cu: goto label_1b708c;
            case 0x1B715Cu: goto label_1b715c;
            case 0x1B71C8u: goto label_1b71c8;
            case 0x1B7220u: goto label_1b7220;
            case 0x1B7278u: goto label_1b7278;
            case 0x1B72E8u: goto label_1b72e8;
            case 0x1B72F0u: goto label_1b72f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7084u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B708Cu;
label_1b708c:
    // 0x1b708c: 0x2caf0040  sltiu       $t7, $a1, 0x40
    ctx->pc = 0x1b708cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1b7090:
    // 0x1b7090: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_1b7094:
    if (ctx->pc == 0x1B7094u) {
        ctx->pc = 0x1B7094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7090u;
        // 0x1b7094: 0x2ccf0020  sltiu       $t7, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7098u;
        goto label_1b7098;
    }
    ctx->pc = 0x1B7090u;
    {
        const bool branch_taken_0x1b7090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7090u;
        // 0x1b7094: 0x2ccf0020  sltiu       $t7, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7090) {
            ctx->pc = 0x1B70E4u;
            goto label_1b70e4;
        }
    }
    ctx->pc = 0x1B7098u;
label_1b7098:
    // 0x1b7098: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1b709c:
    if (ctx->pc == 0x1B709Cu) {
        ctx->pc = 0x1B709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7098u;
        // 0x1b709c: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B70A0u;
        goto label_1b70a0;
    }
    ctx->pc = 0x1B7098u;
    {
        const bool branch_taken_0x1b7098 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7098u;
        // 0x1b709c: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7098) {
            ctx->pc = 0x1B70E4u;
            goto label_1b70e4;
        }
    }
    ctx->pc = 0x1B70A0u;
label_1b70a0:
    // 0x1b70a0: 0x24ccffff  addiu       $t4, $a2, -0x1
    ctx->pc = 0x1b70a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_1b70a4:
    // 0x1b70a4: 0x31eb0010  andi        $t3, $t7, 0x10
    ctx->pc = 0x1b70a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1b70a8:
    // 0x1b70a8: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x1b70a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1b70ac:
    // 0x1b70ac: 0x318d0010  andi        $t5, $t4, 0x10
    ctx->pc = 0x1b70acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
label_1b70b0:
    // 0x1b70b0: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1b70b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1b70b4:
    // 0x1b70b4: 0xe70c2  srl         $t6, $t6, 3
    ctx->pc = 0x1b70b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
label_1b70b8:
    // 0x1b70b8: 0xd6842  srl         $t5, $t5, 1
    ctx->pc = 0x1b70b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1b70bc:
    // 0x1b70bc: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x1b70bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_1b70c0:
    // 0x1b70c0: 0xb5882  srl         $t3, $t3, 2
    ctx->pc = 0x1b70c0u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 2));
label_1b70c4:
    // 0x1b70c4: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b70c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1b70c8:
    // 0x1b70c8: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1b70c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1b70cc:
    // 0x1b70cc: 0x318c0008  andi        $t4, $t4, 0x8
    ctx->pc = 0x1b70ccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8);
label_1b70d0:
    // 0x1b70d0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b70d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1b70d4:
    // 0x1b70d4: 0xc6082  srl         $t4, $t4, 2
    ctx->pc = 0x1b70d4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 2));
label_1b70d8:
    // 0x1b70d8: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1b70d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
label_1b70dc:
    // 0x1b70dc: 0x3e00008  jr          $ra
label_1b70e0:
    if (ctx->pc == 0x1B70E0u) {
        ctx->pc = 0x1B70E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70DCu;
        // 0x1b70e0: 0x25c20001  addiu       $v0, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B70E4u;
        goto label_1b70e4;
    }
    ctx->pc = 0x1B70DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B70E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70DCu;
        // 0x1b70e0: 0x25c20001  addiu       $v0, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B70DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B70E4u;
label_1b70e4:
    // 0x1b70e4: 0x11a00017  beqz        $t5, . + 4 + (0x17 << 2)
label_1b70e8:
    if (ctx->pc == 0x1B70E8u) {
        ctx->pc = 0x1B70E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70E4u;
        // 0x1b70e8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B70ECu;
        goto label_1b70ec;
    }
    ctx->pc = 0x1B70E4u;
    {
        const bool branch_taken_0x1b70e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B70E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70E4u;
        // 0x1b70e8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b70e4) {
            ctx->pc = 0x1B7144u;
            goto label_1b7144;
        }
    }
    ctx->pc = 0x1B70ECu;
label_1b70ec:
    // 0x1b70ec: 0x25efd6e4  addiu       $t7, $t7, -0x291C
    ctx->pc = 0x1b70ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956772));
label_1b70f0:
    // 0x1b70f0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b70f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b70f4:
    // 0x1b70f4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b70f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b70f8:
    // 0x1b70f8: 0x1c00008  jr          $t6
label_1b70fc:
    if (ctx->pc == 0x1B70FCu) {
        ctx->pc = 0x1B7100u;
        goto label_1b7100;
    }
    ctx->pc = 0x1B70F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B70F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B7100u;
label_1b7100:
    // 0x1b7100: 0x24af007f  addiu       $t7, $a1, 0x7F
    ctx->pc = 0x1b7100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
label_1b7104:
    // 0x1b7104: 0x24ce003f  addiu       $t6, $a2, 0x3F
    ctx->pc = 0x1b7104u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 63));
label_1b7108:
    // 0x1b7108: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x1b7108u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
label_1b710c:
    // 0x1b710c: 0xe7182  srl         $t6, $t6, 6
    ctx->pc = 0x1b710cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 6));
label_1b7110:
    // 0x1b7110: 0x1ee1018  mult        $v0, $t7, $t6
    ctx->pc = 0x1b7110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1b7114:
    // 0x1b7114: 0x3e00008  jr          $ra
label_1b7118:
    if (ctx->pc == 0x1B7118u) {
        ctx->pc = 0x1B7118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7114u;
        // 0x1b7118: 0x21140  sll         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B711Cu;
        goto label_1b711c;
    }
    ctx->pc = 0x1B7114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7114u;
        // 0x1b7118: 0x21140  sll         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B711Cu;
label_1b711c:
    // 0x1b711c: 0x24af007f  addiu       $t7, $a1, 0x7F
    ctx->pc = 0x1b711cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
label_1b7120:
    // 0x1b7120: 0x24ce007f  addiu       $t6, $a2, 0x7F
    ctx->pc = 0x1b7120u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 127));
label_1b7124:
    // 0x1b7124: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x1b7124u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
label_1b7128:
    // 0x1b7128: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1b712c:
    if (ctx->pc == 0x1B712Cu) {
        ctx->pc = 0x1B712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7128u;
        // 0x1b712c: 0xe71c2  srl         $t6, $t6, 7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7130u;
        goto label_1b7130;
    }
    ctx->pc = 0x1B7128u;
    {
        const bool branch_taken_0x1b7128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7128u;
        // 0x1b712c: 0xe71c2  srl         $t6, $t6, 7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7128) {
            ctx->pc = 0x1B7110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7110;
        }
    }
    ctx->pc = 0x1B7130u;
label_1b7130:
    // 0x1b7130: 0x24af003f  addiu       $t7, $a1, 0x3F
    ctx->pc = 0x1b7130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
label_1b7134:
    // 0x1b7134: 0x24ce001f  addiu       $t6, $a2, 0x1F
    ctx->pc = 0x1b7134u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 31));
label_1b7138:
    // 0x1b7138: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x1b7138u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
label_1b713c:
    // 0x1b713c: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_1b7140:
    if (ctx->pc == 0x1B7140u) {
        ctx->pc = 0x1B7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B713Cu;
        // 0x1b7140: 0xe7142  srl         $t6, $t6, 5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7144u;
        goto label_1b7144;
    }
    ctx->pc = 0x1B713Cu;
    {
        const bool branch_taken_0x1b713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B713Cu;
        // 0x1b7140: 0xe7142  srl         $t6, $t6, 5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b713c) {
            ctx->pc = 0x1B7110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7110;
        }
    }
    ctx->pc = 0x1B7144u;
label_1b7144:
    // 0x1b7144: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_1b7148:
    if (ctx->pc == 0x1B7148u) {
        ctx->pc = 0x1B7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7144u;
        // 0x1b7148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B714Cu;
        goto label_1b714c;
    }
    ctx->pc = 0x1B7144u;
    {
        const bool branch_taken_0x1b7144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7144u;
        // 0x1b7148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7144) {
            ctx->pc = 0x1B7114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7114;
        }
    }
    ctx->pc = 0x1B714Cu;
label_1b714c:
    // 0x1b714c: 0x24af003f  addiu       $t7, $a1, 0x3F
    ctx->pc = 0x1b714cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
label_1b7150:
    // 0x1b7150: 0x24ce003f  addiu       $t6, $a2, 0x3F
    ctx->pc = 0x1b7150u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 63));
label_1b7154:
    // 0x1b7154: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_1b7158:
    if (ctx->pc == 0x1B7158u) {
        ctx->pc = 0x1B7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7154u;
        // 0x1b7158: 0xf7982  srl         $t7, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B715Cu;
        goto label_1b715c;
    }
    ctx->pc = 0x1B7154u;
    {
        const bool branch_taken_0x1b7154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7154u;
        // 0x1b7158: 0xf7982  srl         $t7, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7154) {
            ctx->pc = 0x1B710Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b710c;
        }
    }
    ctx->pc = 0x1B715Cu;
label_1b715c:
    // 0x1b715c: 0x2caf0040  sltiu       $t7, $a1, 0x40
    ctx->pc = 0x1b715cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1b7160:
    // 0x1b7160: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1b7164:
    if (ctx->pc == 0x1B7164u) {
        ctx->pc = 0x1B7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7160u;
        // 0x1b7164: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7168u;
        goto label_1b7168;
    }
    ctx->pc = 0x1B7160u;
    {
        const bool branch_taken_0x1b7160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7160u;
        // 0x1b7164: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7160) {
            ctx->pc = 0x1B71ACu;
            goto label_1b71ac;
        }
    }
    ctx->pc = 0x1B7168u;
label_1b7168:
    // 0x1b7168: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1b716c:
    if (ctx->pc == 0x1B716Cu) {
        ctx->pc = 0x1B716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7168u;
        // 0x1b716c: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7170u;
        goto label_1b7170;
    }
    ctx->pc = 0x1B7168u;
    {
        const bool branch_taken_0x1b7168 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7168u;
        // 0x1b716c: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7168) {
            ctx->pc = 0x1B71ACu;
            goto label_1b71ac;
        }
    }
    ctx->pc = 0x1B7170u;
label_1b7170:
    // 0x1b7170: 0x24acffff  addiu       $t4, $a1, -0x1
    ctx->pc = 0x1b7170u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1b7174:
    // 0x1b7174: 0x31eb0010  andi        $t3, $t7, 0x10
    ctx->pc = 0x1b7174u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1b7178:
    // 0x1b7178: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x1b7178u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1b717c:
    // 0x1b717c: 0x318d0020  andi        $t5, $t4, 0x20
    ctx->pc = 0x1b717cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1b7180:
    // 0x1b7180: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1b7180u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1b7184:
    // 0x1b7184: 0xe70c2  srl         $t6, $t6, 3
    ctx->pc = 0x1b7184u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
label_1b7188:
    // 0x1b7188: 0xd6882  srl         $t5, $t5, 2
    ctx->pc = 0x1b7188u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_1b718c:
    // 0x1b718c: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x1b718cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_1b7190:
    // 0x1b7190: 0xb5882  srl         $t3, $t3, 2
    ctx->pc = 0x1b7190u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 2));
label_1b7194:
    // 0x1b7194: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b7194u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1b7198:
    // 0x1b7198: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1b7198u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1b719c:
    // 0x1b719c: 0x318c0010  andi        $t4, $t4, 0x10
    ctx->pc = 0x1b719cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
label_1b71a0:
    // 0x1b71a0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b71a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1b71a4:
    // 0x1b71a4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_1b71a8:
    if (ctx->pc == 0x1B71A8u) {
        ctx->pc = 0x1B71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71A4u;
        // 0x1b71a8: 0xc60c2  srl         $t4, $t4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B71ACu;
        goto label_1b71ac;
    }
    ctx->pc = 0x1B71A4u;
    {
        const bool branch_taken_0x1b71a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71A4u;
        // 0x1b71a8: 0xc60c2  srl         $t4, $t4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71a4) {
            ctx->pc = 0x1B70D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b70d8;
        }
    }
    ctx->pc = 0x1B71ACu;
label_1b71ac:
    // 0x1b71ac: 0x11a0ffe5  beqz        $t5, . + 4 + (-0x1B << 2)
label_1b71b0:
    if (ctx->pc == 0x1B71B0u) {
        ctx->pc = 0x1B71B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71ACu;
        // 0x1b71b0: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B71B4u;
        goto label_1b71b4;
    }
    ctx->pc = 0x1B71ACu;
    {
        const bool branch_taken_0x1b71ac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71ACu;
        // 0x1b71b0: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71ac) {
            ctx->pc = 0x1B7144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7144;
        }
    }
    ctx->pc = 0x1B71B4u;
label_1b71b4:
    // 0x1b71b4: 0x25efd7d0  addiu       $t7, $t7, -0x2830
    ctx->pc = 0x1b71b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957008));
label_1b71b8:
    // 0x1b71b8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b71b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b71bc:
    // 0x1b71bc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b71bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b71c0:
    // 0x1b71c0: 0x1c00008  jr          $t6
label_1b71c4:
    if (ctx->pc == 0x1B71C4u) {
        ctx->pc = 0x1B71C8u;
        goto label_1b71c8;
    }
    ctx->pc = 0x1B71C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B71C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B71C8u;
label_1b71c8:
    // 0x1b71c8: 0x2caf0040  sltiu       $t7, $a1, 0x40
    ctx->pc = 0x1b71c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1b71cc:
    // 0x1b71cc: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1b71d0:
    if (ctx->pc == 0x1B71D0u) {
        ctx->pc = 0x1B71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71CCu;
        // 0x1b71d0: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B71D4u;
        goto label_1b71d4;
    }
    ctx->pc = 0x1B71CCu;
    {
        const bool branch_taken_0x1b71cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71CCu;
        // 0x1b71d0: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71cc) {
            ctx->pc = 0x1B7204u;
            goto label_1b7204;
        }
    }
    ctx->pc = 0x1B71D4u;
label_1b71d4:
    // 0x1b71d4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_1b71d8:
    if (ctx->pc == 0x1B71D8u) {
        ctx->pc = 0x1B71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71D4u;
        // 0x1b71d8: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B71DCu;
        goto label_1b71dc;
    }
    ctx->pc = 0x1B71D4u;
    {
        const bool branch_taken_0x1b71d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71D4u;
        // 0x1b71d8: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71d4) {
            ctx->pc = 0x1B7204u;
            goto label_1b7204;
        }
    }
    ctx->pc = 0x1B71DCu;
label_1b71dc:
    // 0x1b71dc: 0x24acffff  addiu       $t4, $a1, -0x1
    ctx->pc = 0x1b71dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1b71e0:
    // 0x1b71e0: 0x31eb0010  andi        $t3, $t7, 0x10
    ctx->pc = 0x1b71e0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1b71e4:
    // 0x1b71e4: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x1b71e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1b71e8:
    // 0x1b71e8: 0x318d0020  andi        $t5, $t4, 0x20
    ctx->pc = 0x1b71e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1b71ec:
    // 0x1b71ec: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1b71ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1b71f0:
    // 0x1b71f0: 0xe70c2  srl         $t6, $t6, 3
    ctx->pc = 0x1b71f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
label_1b71f4:
    // 0x1b71f4: 0xd6842  srl         $t5, $t5, 1
    ctx->pc = 0x1b71f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
label_1b71f8:
    // 0x1b71f8: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x1b71f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_1b71fc:
    // 0x1b71fc: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_1b7200:
    if (ctx->pc == 0x1B7200u) {
        ctx->pc = 0x1B7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71FCu;
        // 0x1b7200: 0xb5842  srl         $t3, $t3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7204u;
        goto label_1b7204;
    }
    ctx->pc = 0x1B71FCu;
    {
        const bool branch_taken_0x1b71fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71FCu;
        // 0x1b7200: 0xb5842  srl         $t3, $t3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71fc) {
            ctx->pc = 0x1B7194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7194;
        }
    }
    ctx->pc = 0x1B7204u;
label_1b7204:
    // 0x1b7204: 0x11a0ffcf  beqz        $t5, . + 4 + (-0x31 << 2)
label_1b7208:
    if (ctx->pc == 0x1B7208u) {
        ctx->pc = 0x1B7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7204u;
        // 0x1b7208: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B720Cu;
        goto label_1b720c;
    }
    ctx->pc = 0x1B7204u;
    {
        const bool branch_taken_0x1b7204 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7204u;
        // 0x1b7208: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7204) {
            ctx->pc = 0x1B7144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7144;
        }
    }
    ctx->pc = 0x1B720Cu;
label_1b720c:
    // 0x1b720c: 0x25efd8bc  addiu       $t7, $t7, -0x2744
    ctx->pc = 0x1b720cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957244));
label_1b7210:
    // 0x1b7210: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b7210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b7214:
    // 0x1b7214: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b7214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b7218:
    // 0x1b7218: 0x1c00008  jr          $t6
label_1b721c:
    if (ctx->pc == 0x1B721Cu) {
        ctx->pc = 0x1B7220u;
        goto label_1b7220;
    }
    ctx->pc = 0x1B7218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7218u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B7220u;
label_1b7220:
    // 0x1b7220: 0x2caf0080  sltiu       $t7, $a1, 0x80
    ctx->pc = 0x1b7220u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_1b7224:
    // 0x1b7224: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1b7228:
    if (ctx->pc == 0x1B7228u) {
        ctx->pc = 0x1B7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7224u;
        // 0x1b7228: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B722Cu;
        goto label_1b722c;
    }
    ctx->pc = 0x1B7224u;
    {
        const bool branch_taken_0x1b7224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7224u;
        // 0x1b7228: 0x2ccf0040  sltiu       $t7, $a2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7224) {
            ctx->pc = 0x1B725Cu;
            goto label_1b725c;
        }
    }
    ctx->pc = 0x1B722Cu;
label_1b722c:
    // 0x1b722c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_1b7230:
    if (ctx->pc == 0x1B7230u) {
        ctx->pc = 0x1B7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B722Cu;
        // 0x1b7230: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7234u;
        goto label_1b7234;
    }
    ctx->pc = 0x1B722Cu;
    {
        const bool branch_taken_0x1b722c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B722Cu;
        // 0x1b7230: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b722c) {
            ctx->pc = 0x1B725Cu;
            goto label_1b725c;
        }
    }
    ctx->pc = 0x1B7234u;
label_1b7234:
    // 0x1b7234: 0x24ccffff  addiu       $t4, $a2, -0x1
    ctx->pc = 0x1b7234u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_1b7238:
    // 0x1b7238: 0x31eb0020  andi        $t3, $t7, 0x20
    ctx->pc = 0x1b7238u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1b723c:
    // 0x1b723c: 0x31ee0010  andi        $t6, $t7, 0x10
    ctx->pc = 0x1b723cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1b7240:
    // 0x1b7240: 0x318d0020  andi        $t5, $t4, 0x20
    ctx->pc = 0x1b7240u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1b7244:
    // 0x1b7244: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x1b7244u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
label_1b7248:
    // 0x1b7248: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x1b7248u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_1b724c:
    // 0x1b724c: 0xd6882  srl         $t5, $t5, 2
    ctx->pc = 0x1b724cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_1b7250:
    // 0x1b7250: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x1b7250u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_1b7254:
    // 0x1b7254: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_1b7258:
    if (ctx->pc == 0x1B7258u) {
        ctx->pc = 0x1B7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7254u;
        // 0x1b7258: 0xb58c2  srl         $t3, $t3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B725Cu;
        goto label_1b725c;
    }
    ctx->pc = 0x1B7254u;
    {
        const bool branch_taken_0x1b7254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7254u;
        // 0x1b7258: 0xb58c2  srl         $t3, $t3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7254) {
            ctx->pc = 0x1B7194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7194;
        }
    }
    ctx->pc = 0x1B725Cu;
label_1b725c:
    // 0x1b725c: 0x11a0ffb9  beqz        $t5, . + 4 + (-0x47 << 2)
label_1b7260:
    if (ctx->pc == 0x1B7260u) {
        ctx->pc = 0x1B7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B725Cu;
        // 0x1b7260: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7264u;
        goto label_1b7264;
    }
    ctx->pc = 0x1B725Cu;
    {
        const bool branch_taken_0x1b725c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B725Cu;
        // 0x1b7260: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b725c) {
            ctx->pc = 0x1B7144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7144;
        }
    }
    ctx->pc = 0x1B7264u;
label_1b7264:
    // 0x1b7264: 0x25efd9a8  addiu       $t7, $t7, -0x2658
    ctx->pc = 0x1b7264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957480));
label_1b7268:
    // 0x1b7268: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b7268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b726c:
    // 0x1b726c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b726cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b7270:
    // 0x1b7270: 0x1c00008  jr          $t6
label_1b7274:
    if (ctx->pc == 0x1B7274u) {
        ctx->pc = 0x1B7278u;
        goto label_1b7278;
    }
    ctx->pc = 0x1B7270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7270u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B7278u;
label_1b7278:
    // 0x1b7278: 0x2caf0080  sltiu       $t7, $a1, 0x80
    ctx->pc = 0x1b7278u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_1b727c:
    // 0x1b727c: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1b7280:
    if (ctx->pc == 0x1B7280u) {
        ctx->pc = 0x1B7280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B727Cu;
        // 0x1b7280: 0x2ccf0080  sltiu       $t7, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7284u;
        goto label_1b7284;
    }
    ctx->pc = 0x1B727Cu;
    {
        const bool branch_taken_0x1b727c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B727Cu;
        // 0x1b7280: 0x2ccf0080  sltiu       $t7, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b727c) {
            ctx->pc = 0x1B72C8u;
            goto label_1b72c8;
        }
    }
    ctx->pc = 0x1B7284u;
label_1b7284:
    // 0x1b7284: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1b7288:
    if (ctx->pc == 0x1B7288u) {
        ctx->pc = 0x1B7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7284u;
        // 0x1b7288: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B728Cu;
        goto label_1b728c;
    }
    ctx->pc = 0x1B7284u;
    {
        const bool branch_taken_0x1b7284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7284u;
        // 0x1b7288: 0x24cfffff  addiu       $t7, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7284) {
            ctx->pc = 0x1B72C8u;
            goto label_1b72c8;
        }
    }
    ctx->pc = 0x1B728Cu;
label_1b728c:
    // 0x1b728c: 0x24acffff  addiu       $t4, $a1, -0x1
    ctx->pc = 0x1b728cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1b7290:
    // 0x1b7290: 0x31eb0020  andi        $t3, $t7, 0x20
    ctx->pc = 0x1b7290u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
label_1b7294:
    // 0x1b7294: 0x31ee0010  andi        $t6, $t7, 0x10
    ctx->pc = 0x1b7294u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1b7298:
    // 0x1b7298: 0x318d0040  andi        $t5, $t4, 0x40
    ctx->pc = 0x1b7298u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)64);
label_1b729c:
    // 0x1b729c: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x1b729cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
label_1b72a0:
    // 0x1b72a0: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x1b72a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_1b72a4:
    // 0x1b72a4: 0xd68c2  srl         $t5, $t5, 3
    ctx->pc = 0x1b72a4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
label_1b72a8:
    // 0x1b72a8: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x1b72a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_1b72ac:
    // 0x1b72ac: 0xb58c2  srl         $t3, $t3, 3
    ctx->pc = 0x1b72acu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
label_1b72b0:
    // 0x1b72b0: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b72b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1b72b4:
    // 0x1b72b4: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1b72b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1b72b8:
    // 0x1b72b8: 0x318c0020  andi        $t4, $t4, 0x20
    ctx->pc = 0x1b72b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
label_1b72bc:
    // 0x1b72bc: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b72bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1b72c0:
    // 0x1b72c0: 0x1000ff85  b           . + 4 + (-0x7B << 2)
label_1b72c4:
    if (ctx->pc == 0x1B72C4u) {
        ctx->pc = 0x1B72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72C0u;
        // 0x1b72c4: 0xc6102  srl         $t4, $t4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B72C8u;
        goto label_1b72c8;
    }
    ctx->pc = 0x1B72C0u;
    {
        const bool branch_taken_0x1b72c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72C0u;
        // 0x1b72c4: 0xc6102  srl         $t4, $t4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72c0) {
            ctx->pc = 0x1B70D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b70d8;
        }
    }
    ctx->pc = 0x1B72C8u;
label_1b72c8:
    // 0x1b72c8: 0x11a0ff9e  beqz        $t5, . + 4 + (-0x62 << 2)
label_1b72cc:
    if (ctx->pc == 0x1B72CCu) {
        ctx->pc = 0x1B72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72C8u;
        // 0x1b72cc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B72D0u;
        goto label_1b72d0;
    }
    ctx->pc = 0x1B72C8u;
    {
        const bool branch_taken_0x1b72c8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72C8u;
        // 0x1b72cc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72c8) {
            ctx->pc = 0x1B7144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7144;
        }
    }
    ctx->pc = 0x1B72D0u;
label_1b72d0:
    // 0x1b72d0: 0x25efda94  addiu       $t7, $t7, -0x256C
    ctx->pc = 0x1b72d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957716));
label_1b72d4:
    // 0x1b72d4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b72d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b72d8:
    // 0x1b72d8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b72d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b72dc:
    // 0x1b72dc: 0x1c00008  jr          $t6
label_1b72e0:
    if (ctx->pc == 0x1B72E0u) {
        ctx->pc = 0x1B72E4u;
        goto label_1b72e4;
    }
    ctx->pc = 0x1B72DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B72DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B72E4u;
label_1b72e4:
    // 0x1b72e4: 0x0  nop
    ctx->pc = 0x1b72e4u;
    // NOP
label_1b72e8:
    // 0x1b72e8: 0x3e00008  jr          $ra
label_1b72ec:
    if (ctx->pc == 0x1B72ECu) {
        ctx->pc = 0x1B72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72E8u;
        // 0x1b72ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B72F0u;
        goto label_1b72f0;
    }
    ctx->pc = 0x1B72E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72E8u;
        // 0x1b72ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B72E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B72F0u;
label_1b72f0:
    // 0x1b72f0: 0x11a0ff94  beqz        $t5, . + 4 + (-0x6C << 2)
label_1b72f4:
    if (ctx->pc == 0x1B72F4u) {
        ctx->pc = 0x1B72F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72F0u;
        // 0x1b72f4: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B72F8u;
        goto label_1b72f8;
    }
    ctx->pc = 0x1B72F0u;
    {
        const bool branch_taken_0x1b72f0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B72F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72F0u;
        // 0x1b72f4: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72f0) {
            ctx->pc = 0x1B7144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7144;
        }
    }
    ctx->pc = 0x1B72F8u;
label_1b72f8:
    // 0x1b72f8: 0x25efdb80  addiu       $t7, $t7, -0x2480
    ctx->pc = 0x1b72f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957952));
label_1b72fc:
    // 0x1b72fc: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b72fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b7300:
    // 0x1b7300: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b7300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b7304:
    // 0x1b7304: 0x1c00008  jr          $t6
label_1b7308:
    if (ctx->pc == 0x1B7308u) {
        ctx->pc = 0x1B730Cu;
        goto label_1b730c;
    }
    ctx->pc = 0x1B7304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7304u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B730Cu;
label_1b730c:
    // 0x1b730c: 0x0  nop
    ctx->pc = 0x1b730cu;
    // NOP
    ctx->pc = 0x1b7310u;
}
