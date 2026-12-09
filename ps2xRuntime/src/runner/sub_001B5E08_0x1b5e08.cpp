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

// Function: sub_001B5E08
// Address: 0x1b5e08 - 0x1b6200
void sub_001B5E08_0x1b5e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5E08_0x1b5e08");
#endif

    switch (ctx->pc) {
        case 0x1b5e08u: goto label_1b5e08;
        case 0x1b5e0cu: goto label_1b5e0c;
        case 0x1b5e10u: goto label_1b5e10;
        case 0x1b5e14u: goto label_1b5e14;
        case 0x1b5e18u: goto label_1b5e18;
        case 0x1b5e1cu: goto label_1b5e1c;
        case 0x1b5e20u: goto label_1b5e20;
        case 0x1b5e24u: goto label_1b5e24;
        case 0x1b5e28u: goto label_1b5e28;
        case 0x1b5e2cu: goto label_1b5e2c;
        case 0x1b5e30u: goto label_1b5e30;
        case 0x1b5e34u: goto label_1b5e34;
        case 0x1b5e38u: goto label_1b5e38;
        case 0x1b5e3cu: goto label_1b5e3c;
        case 0x1b5e40u: goto label_1b5e40;
        case 0x1b5e44u: goto label_1b5e44;
        case 0x1b5e48u: goto label_1b5e48;
        case 0x1b5e4cu: goto label_1b5e4c;
        case 0x1b5e50u: goto label_1b5e50;
        case 0x1b5e54u: goto label_1b5e54;
        case 0x1b5e58u: goto label_1b5e58;
        case 0x1b5e5cu: goto label_1b5e5c;
        case 0x1b5e60u: goto label_1b5e60;
        case 0x1b5e64u: goto label_1b5e64;
        case 0x1b5e68u: goto label_1b5e68;
        case 0x1b5e6cu: goto label_1b5e6c;
        case 0x1b5e70u: goto label_1b5e70;
        case 0x1b5e74u: goto label_1b5e74;
        case 0x1b5e78u: goto label_1b5e78;
        case 0x1b5e7cu: goto label_1b5e7c;
        case 0x1b5e80u: goto label_1b5e80;
        case 0x1b5e84u: goto label_1b5e84;
        case 0x1b5e88u: goto label_1b5e88;
        case 0x1b5e8cu: goto label_1b5e8c;
        case 0x1b5e90u: goto label_1b5e90;
        case 0x1b5e94u: goto label_1b5e94;
        case 0x1b5e98u: goto label_1b5e98;
        case 0x1b5e9cu: goto label_1b5e9c;
        case 0x1b5ea0u: goto label_1b5ea0;
        case 0x1b5ea4u: goto label_1b5ea4;
        case 0x1b5ea8u: goto label_1b5ea8;
        case 0x1b5eacu: goto label_1b5eac;
        case 0x1b5eb0u: goto label_1b5eb0;
        case 0x1b5eb4u: goto label_1b5eb4;
        case 0x1b5eb8u: goto label_1b5eb8;
        case 0x1b5ebcu: goto label_1b5ebc;
        case 0x1b5ec0u: goto label_1b5ec0;
        case 0x1b5ec4u: goto label_1b5ec4;
        case 0x1b5ec8u: goto label_1b5ec8;
        case 0x1b5eccu: goto label_1b5ecc;
        case 0x1b5ed0u: goto label_1b5ed0;
        case 0x1b5ed4u: goto label_1b5ed4;
        case 0x1b5ed8u: goto label_1b5ed8;
        case 0x1b5edcu: goto label_1b5edc;
        case 0x1b5ee0u: goto label_1b5ee0;
        case 0x1b5ee4u: goto label_1b5ee4;
        case 0x1b5ee8u: goto label_1b5ee8;
        case 0x1b5eecu: goto label_1b5eec;
        case 0x1b5ef0u: goto label_1b5ef0;
        case 0x1b5ef4u: goto label_1b5ef4;
        case 0x1b5ef8u: goto label_1b5ef8;
        case 0x1b5efcu: goto label_1b5efc;
        case 0x1b5f00u: goto label_1b5f00;
        case 0x1b5f04u: goto label_1b5f04;
        case 0x1b5f08u: goto label_1b5f08;
        case 0x1b5f0cu: goto label_1b5f0c;
        case 0x1b5f10u: goto label_1b5f10;
        case 0x1b5f14u: goto label_1b5f14;
        case 0x1b5f18u: goto label_1b5f18;
        case 0x1b5f1cu: goto label_1b5f1c;
        case 0x1b5f20u: goto label_1b5f20;
        case 0x1b5f24u: goto label_1b5f24;
        case 0x1b5f28u: goto label_1b5f28;
        case 0x1b5f2cu: goto label_1b5f2c;
        case 0x1b5f30u: goto label_1b5f30;
        case 0x1b5f34u: goto label_1b5f34;
        case 0x1b5f38u: goto label_1b5f38;
        case 0x1b5f3cu: goto label_1b5f3c;
        case 0x1b5f40u: goto label_1b5f40;
        case 0x1b5f44u: goto label_1b5f44;
        case 0x1b5f48u: goto label_1b5f48;
        case 0x1b5f4cu: goto label_1b5f4c;
        case 0x1b5f50u: goto label_1b5f50;
        case 0x1b5f54u: goto label_1b5f54;
        case 0x1b5f58u: goto label_1b5f58;
        case 0x1b5f5cu: goto label_1b5f5c;
        case 0x1b5f60u: goto label_1b5f60;
        case 0x1b5f64u: goto label_1b5f64;
        case 0x1b5f68u: goto label_1b5f68;
        case 0x1b5f6cu: goto label_1b5f6c;
        case 0x1b5f70u: goto label_1b5f70;
        case 0x1b5f74u: goto label_1b5f74;
        case 0x1b5f78u: goto label_1b5f78;
        case 0x1b5f7cu: goto label_1b5f7c;
        case 0x1b5f80u: goto label_1b5f80;
        case 0x1b5f84u: goto label_1b5f84;
        case 0x1b5f88u: goto label_1b5f88;
        case 0x1b5f8cu: goto label_1b5f8c;
        case 0x1b5f90u: goto label_1b5f90;
        case 0x1b5f94u: goto label_1b5f94;
        case 0x1b5f98u: goto label_1b5f98;
        case 0x1b5f9cu: goto label_1b5f9c;
        case 0x1b5fa0u: goto label_1b5fa0;
        case 0x1b5fa4u: goto label_1b5fa4;
        case 0x1b5fa8u: goto label_1b5fa8;
        case 0x1b5facu: goto label_1b5fac;
        case 0x1b5fb0u: goto label_1b5fb0;
        case 0x1b5fb4u: goto label_1b5fb4;
        case 0x1b5fb8u: goto label_1b5fb8;
        case 0x1b5fbcu: goto label_1b5fbc;
        case 0x1b5fc0u: goto label_1b5fc0;
        case 0x1b5fc4u: goto label_1b5fc4;
        case 0x1b5fc8u: goto label_1b5fc8;
        case 0x1b5fccu: goto label_1b5fcc;
        case 0x1b5fd0u: goto label_1b5fd0;
        case 0x1b5fd4u: goto label_1b5fd4;
        case 0x1b5fd8u: goto label_1b5fd8;
        case 0x1b5fdcu: goto label_1b5fdc;
        case 0x1b5fe0u: goto label_1b5fe0;
        case 0x1b5fe4u: goto label_1b5fe4;
        case 0x1b5fe8u: goto label_1b5fe8;
        case 0x1b5fecu: goto label_1b5fec;
        case 0x1b5ff0u: goto label_1b5ff0;
        case 0x1b5ff4u: goto label_1b5ff4;
        case 0x1b5ff8u: goto label_1b5ff8;
        case 0x1b5ffcu: goto label_1b5ffc;
        case 0x1b6000u: goto label_1b6000;
        case 0x1b6004u: goto label_1b6004;
        case 0x1b6008u: goto label_1b6008;
        case 0x1b600cu: goto label_1b600c;
        case 0x1b6010u: goto label_1b6010;
        case 0x1b6014u: goto label_1b6014;
        case 0x1b6018u: goto label_1b6018;
        case 0x1b601cu: goto label_1b601c;
        case 0x1b6020u: goto label_1b6020;
        case 0x1b6024u: goto label_1b6024;
        case 0x1b6028u: goto label_1b6028;
        case 0x1b602cu: goto label_1b602c;
        case 0x1b6030u: goto label_1b6030;
        case 0x1b6034u: goto label_1b6034;
        case 0x1b6038u: goto label_1b6038;
        case 0x1b603cu: goto label_1b603c;
        case 0x1b6040u: goto label_1b6040;
        case 0x1b6044u: goto label_1b6044;
        case 0x1b6048u: goto label_1b6048;
        case 0x1b604cu: goto label_1b604c;
        case 0x1b6050u: goto label_1b6050;
        case 0x1b6054u: goto label_1b6054;
        case 0x1b6058u: goto label_1b6058;
        case 0x1b605cu: goto label_1b605c;
        case 0x1b6060u: goto label_1b6060;
        case 0x1b6064u: goto label_1b6064;
        case 0x1b6068u: goto label_1b6068;
        case 0x1b606cu: goto label_1b606c;
        case 0x1b6070u: goto label_1b6070;
        case 0x1b6074u: goto label_1b6074;
        case 0x1b6078u: goto label_1b6078;
        case 0x1b607cu: goto label_1b607c;
        case 0x1b6080u: goto label_1b6080;
        case 0x1b6084u: goto label_1b6084;
        case 0x1b6088u: goto label_1b6088;
        case 0x1b608cu: goto label_1b608c;
        case 0x1b6090u: goto label_1b6090;
        case 0x1b6094u: goto label_1b6094;
        case 0x1b6098u: goto label_1b6098;
        case 0x1b609cu: goto label_1b609c;
        case 0x1b60a0u: goto label_1b60a0;
        case 0x1b60a4u: goto label_1b60a4;
        case 0x1b60a8u: goto label_1b60a8;
        case 0x1b60acu: goto label_1b60ac;
        case 0x1b60b0u: goto label_1b60b0;
        case 0x1b60b4u: goto label_1b60b4;
        case 0x1b60b8u: goto label_1b60b8;
        case 0x1b60bcu: goto label_1b60bc;
        case 0x1b60c0u: goto label_1b60c0;
        case 0x1b60c4u: goto label_1b60c4;
        case 0x1b60c8u: goto label_1b60c8;
        case 0x1b60ccu: goto label_1b60cc;
        case 0x1b60d0u: goto label_1b60d0;
        case 0x1b60d4u: goto label_1b60d4;
        case 0x1b60d8u: goto label_1b60d8;
        case 0x1b60dcu: goto label_1b60dc;
        case 0x1b60e0u: goto label_1b60e0;
        case 0x1b60e4u: goto label_1b60e4;
        case 0x1b60e8u: goto label_1b60e8;
        case 0x1b60ecu: goto label_1b60ec;
        case 0x1b60f0u: goto label_1b60f0;
        case 0x1b60f4u: goto label_1b60f4;
        case 0x1b60f8u: goto label_1b60f8;
        case 0x1b60fcu: goto label_1b60fc;
        case 0x1b6100u: goto label_1b6100;
        case 0x1b6104u: goto label_1b6104;
        case 0x1b6108u: goto label_1b6108;
        case 0x1b610cu: goto label_1b610c;
        case 0x1b6110u: goto label_1b6110;
        case 0x1b6114u: goto label_1b6114;
        case 0x1b6118u: goto label_1b6118;
        case 0x1b611cu: goto label_1b611c;
        case 0x1b6120u: goto label_1b6120;
        case 0x1b6124u: goto label_1b6124;
        case 0x1b6128u: goto label_1b6128;
        case 0x1b612cu: goto label_1b612c;
        case 0x1b6130u: goto label_1b6130;
        case 0x1b6134u: goto label_1b6134;
        case 0x1b6138u: goto label_1b6138;
        case 0x1b613cu: goto label_1b613c;
        case 0x1b6140u: goto label_1b6140;
        case 0x1b6144u: goto label_1b6144;
        case 0x1b6148u: goto label_1b6148;
        case 0x1b614cu: goto label_1b614c;
        case 0x1b6150u: goto label_1b6150;
        case 0x1b6154u: goto label_1b6154;
        case 0x1b6158u: goto label_1b6158;
        case 0x1b615cu: goto label_1b615c;
        case 0x1b6160u: goto label_1b6160;
        case 0x1b6164u: goto label_1b6164;
        case 0x1b6168u: goto label_1b6168;
        case 0x1b616cu: goto label_1b616c;
        case 0x1b6170u: goto label_1b6170;
        case 0x1b6174u: goto label_1b6174;
        case 0x1b6178u: goto label_1b6178;
        case 0x1b617cu: goto label_1b617c;
        case 0x1b6180u: goto label_1b6180;
        case 0x1b6184u: goto label_1b6184;
        case 0x1b6188u: goto label_1b6188;
        case 0x1b618cu: goto label_1b618c;
        case 0x1b6190u: goto label_1b6190;
        case 0x1b6194u: goto label_1b6194;
        case 0x1b6198u: goto label_1b6198;
        case 0x1b619cu: goto label_1b619c;
        case 0x1b61a0u: goto label_1b61a0;
        case 0x1b61a4u: goto label_1b61a4;
        case 0x1b61a8u: goto label_1b61a8;
        case 0x1b61acu: goto label_1b61ac;
        case 0x1b61b0u: goto label_1b61b0;
        case 0x1b61b4u: goto label_1b61b4;
        case 0x1b61b8u: goto label_1b61b8;
        case 0x1b61bcu: goto label_1b61bc;
        case 0x1b61c0u: goto label_1b61c0;
        case 0x1b61c4u: goto label_1b61c4;
        case 0x1b61c8u: goto label_1b61c8;
        case 0x1b61ccu: goto label_1b61cc;
        case 0x1b61d0u: goto label_1b61d0;
        case 0x1b61d4u: goto label_1b61d4;
        case 0x1b61d8u: goto label_1b61d8;
        case 0x1b61dcu: goto label_1b61dc;
        case 0x1b61e0u: goto label_1b61e0;
        case 0x1b61e4u: goto label_1b61e4;
        case 0x1b61e8u: goto label_1b61e8;
        case 0x1b61ecu: goto label_1b61ec;
        case 0x1b61f0u: goto label_1b61f0;
        case 0x1b61f4u: goto label_1b61f4;
        case 0x1b61f8u: goto label_1b61f8;
        case 0x1b61fcu: goto label_1b61fc;
        default: break;
    }

    ctx->pc = 0x1b5e08u;

label_1b5e08:
    // 0x1b5e08: 0x94af0008  lhu         $t7, 0x8($a1)
    ctx->pc = 0x1b5e08u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_1b5e0c:
    // 0x1b5e0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5e0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b5e10:
    // 0x1b5e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b5e14:
    // 0x1b5e14: 0x25efffed  addiu       $t7, $t7, -0x13
    ctx->pc = 0x1b5e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967277));
label_1b5e18:
    // 0x1b5e18: 0x2dee001a  sltiu       $t6, $t7, 0x1A
    ctx->pc = 0x1b5e18u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_1b5e1c:
    // 0x1b5e1c: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
label_1b5e20:
    if (ctx->pc == 0x1B5E20u) {
        ctx->pc = 0x1B5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E1Cu;
        // 0x1b5e20: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5E24u;
        goto label_1b5e24;
    }
    ctx->pc = 0x1B5E1Cu;
    {
        const bool branch_taken_0x1b5e1c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E1Cu;
        // 0x1b5e20: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e1c) {
            ctx->pc = 0x1B5E60u;
            goto label_1b5e60;
        }
    }
    ctx->pc = 0x1B5E24u;
label_1b5e24:
    // 0x1b5e24: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1b5e24u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_1b5e28:
    // 0x1b5e28: 0x25ced1b8  addiu       $t6, $t6, -0x2E48
    ctx->pc = 0x1b5e28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955448));
label_1b5e2c:
    // 0x1b5e2c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b5e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1b5e30:
    // 0x1b5e30: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b5e30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b5e34:
    // 0x1b5e34: 0x1a00008  jr          $t5
label_1b5e38:
    if (ctx->pc == 0x1B5E38u) {
        ctx->pc = 0x1B5E3Cu;
        goto label_1b5e3c;
    }
    ctx->pc = 0x1B5E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B5E3Cu: goto label_1b5e3c;
            case 0x1B5E48u: goto label_1b5e48;
            case 0x1B5E54u: goto label_1b5e54;
            case 0x1B5E60u: goto label_1b5e60;
            case 0x1B5E70u: goto label_1b5e70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5E34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B5E3Cu;
label_1b5e3c:
    // 0x1b5e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5e40:
    // 0x1b5e40: 0x806d7da  j           func_1B5F68
label_1b5e44:
    if (ctx->pc == 0x1B5E44u) {
        ctx->pc = 0x1B5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E40u;
        // 0x1b5e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5E48u;
        goto label_1b5e48;
    }
    ctx->pc = 0x1B5E40u;
    ctx->pc = 0x1B5E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E40u;
    // 0x1b5e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5F68u;
    goto label_1b5f68;
    ctx->pc = 0x1B5E48u;
label_1b5e48:
    // 0x1b5e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5e4c:
    // 0x1b5e4c: 0x806d84a  j           func_1B6128
label_1b5e50:
    if (ctx->pc == 0x1B5E50u) {
        ctx->pc = 0x1B5E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E4Cu;
        // 0x1b5e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5E54u;
        goto label_1b5e54;
    }
    ctx->pc = 0x1B5E4Cu;
    ctx->pc = 0x1B5E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E4Cu;
    // 0x1b5e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6128u;
    goto label_1b6128;
    ctx->pc = 0x1B5E54u;
label_1b5e54:
    // 0x1b5e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5e58:
    // 0x1b5e58: 0x806d820  j           func_1B6080
label_1b5e5c:
    if (ctx->pc == 0x1B5E5Cu) {
        ctx->pc = 0x1B5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E58u;
        // 0x1b5e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5E60u;
        goto label_1b5e60;
    }
    ctx->pc = 0x1B5E58u;
    ctx->pc = 0x1B5E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E58u;
    // 0x1b5e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6080u;
    goto label_1b6080;
    ctx->pc = 0x1B5E60u;
label_1b5e60:
    // 0x1b5e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5e64:
    // 0x1b5e64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b5e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b5e68:
    // 0x1b5e68: 0x3e00008  jr          $ra
label_1b5e6c:
    if (ctx->pc == 0x1B5E6Cu) {
        ctx->pc = 0x1B5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E68u;
        // 0x1b5e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5E70u;
        goto label_1b5e70;
    }
    ctx->pc = 0x1B5E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E68u;
        // 0x1b5e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5E70u;
label_1b5e70:
    // 0x1b5e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5e74:
    // 0x1b5e74: 0x806d7f6  j           func_1B5FD8
label_1b5e78:
    if (ctx->pc == 0x1B5E78u) {
        ctx->pc = 0x1B5E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E74u;
        // 0x1b5e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5E7Cu;
        goto label_1b5e7c;
    }
    ctx->pc = 0x1B5E74u;
    ctx->pc = 0x1B5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E74u;
    // 0x1b5e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5FD8u;
    goto label_1b5fd8;
    ctx->pc = 0x1B5E7Cu;
label_1b5e7c:
    // 0x1b5e7c: 0x0  nop
    ctx->pc = 0x1b5e7cu;
    // NOP
label_1b5e80:
    // 0x1b5e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b5e84:
    // 0x1b5e84: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x1b5e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1b5e88:
    // 0x1b5e88: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b5e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1b5e8c:
    // 0x1b5e8c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b5e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b5e90:
    // 0x1b5e90: 0x94ae0008  lhu         $t6, 0x8($a1)
    ctx->pc = 0x1b5e90u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_1b5e94:
    // 0x1b5e94: 0x11cf0032  beq         $t6, $t7, . + 4 + (0x32 << 2)
label_1b5e98:
    if (ctx->pc == 0x1B5E98u) {
        ctx->pc = 0x1B5E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E94u;
        // 0x1b5e98: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5E9Cu;
        goto label_1b5e9c;
    }
    ctx->pc = 0x1B5E94u;
    {
        const bool branch_taken_0x1b5e94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B5E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E94u;
        // 0x1b5e98: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e94) {
            ctx->pc = 0x1B5F60u;
            goto label_1b5f60;
        }
    }
    ctx->pc = 0x1B5E9Cu;
label_1b5e9c:
    // 0x1b5e9c: 0x2dcf0025  sltiu       $t7, $t6, 0x25
    ctx->pc = 0x1b5e9cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
label_1b5ea0:
    // 0x1b5ea0: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_1b5ea4:
    if (ctx->pc == 0x1B5EA4u) {
        ctx->pc = 0x1B5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EA0u;
        // 0x1b5ea4: 0x240f001b  addiu       $t7, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5EA8u;
        goto label_1b5ea8;
    }
    ctx->pc = 0x1B5EA0u;
    {
        const bool branch_taken_0x1b5ea0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EA0u;
        // 0x1b5ea4: 0x240f001b  addiu       $t7, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ea0) {
            ctx->pc = 0x1B5F38u;
            goto label_1b5f38;
        }
    }
    ctx->pc = 0x1B5EA8u;
label_1b5ea8:
    // 0x1b5ea8: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
label_1b5eac:
    if (ctx->pc == 0x1B5EACu) {
        ctx->pc = 0x1B5EB0u;
        goto label_1b5eb0;
    }
    ctx->pc = 0x1B5EA8u;
    {
        const bool branch_taken_0x1b5ea8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1b5ea8) {
            ctx->pc = 0x1B5F10u;
            goto label_1b5f10;
        }
    }
    ctx->pc = 0x1B5EB0u;
label_1b5eb0:
    // 0x1b5eb0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b5eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1b5eb4:
    // 0x1b5eb4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x1b5eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1b5eb8:
    // 0x1b5eb8: 0xc06db8e  jal         func_1B6E38
label_1b5ebc:
    if (ctx->pc == 0x1B5EBCu) {
        ctx->pc = 0x1B5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EB8u;
        // 0x1b5ebc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5EC0u;
        goto label_1b5ec0;
    }
    ctx->pc = 0x1B5EB8u;
    SET_GPR_U32(ctx, 31, 0x1B5EC0u);
    ctx->pc = 0x1B5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5EB8u;
    // 0x1b5ebc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1B5EB8u, 0x1B5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5EC0u;
label_1b5ec0:
    // 0x1b5ec0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1b5ec4:
    if (ctx->pc == 0x1B5EC4u) {
        ctx->pc = 0x1B5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EC0u;
        // 0x1b5ec4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5EC8u;
        goto label_1b5ec8;
    }
    ctx->pc = 0x1B5EC0u;
    {
        const bool branch_taken_0x1b5ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EC0u;
        // 0x1b5ec4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ec0) {
            ctx->pc = 0x1B5EF8u;
            goto label_1b5ef8;
        }
    }
    ctx->pc = 0x1B5EC8u;
label_1b5ec8:
    // 0x1b5ec8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b5ecc:
    // 0x1b5ecc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1b5ed0:
    // 0x1b5ed0: 0x24a5d230  addiu       $a1, $a1, -0x2DD0
    ctx->pc = 0x1b5ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955568));
label_1b5ed4:
    // 0x1b5ed4: 0x24060091  addiu       $a2, $zero, 0x91
    ctx->pc = 0x1b5ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
label_1b5ed8:
    // 0x1b5ed8: 0xc0833b4  jal         func_20CED0
label_1b5edc:
    if (ctx->pc == 0x1B5EDCu) {
        ctx->pc = 0x1B5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5ED8u;
        // 0x1b5edc: 0x2484d220  addiu       $a0, $a0, -0x2DE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5EE0u;
        goto label_1b5ee0;
    }
    ctx->pc = 0x1B5ED8u;
    SET_GPR_U32(ctx, 31, 0x1B5EE0u);
    ctx->pc = 0x1B5EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5ED8u;
    // 0x1b5edc: 0x2484d220  addiu       $a0, $a0, -0x2DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5ED8u, 0x1B5EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5EE0u;
label_1b5ee0:
    // 0x1b5ee0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b5ee4:
    // 0x1b5ee4: 0xc0833b4  jal         func_20CED0
label_1b5ee8:
    if (ctx->pc == 0x1B5EE8u) {
        ctx->pc = 0x1B5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EE4u;
        // 0x1b5ee8: 0x2484d258  addiu       $a0, $a0, -0x2DA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5EECu;
        goto label_1b5eec;
    }
    ctx->pc = 0x1B5EE4u;
    SET_GPR_U32(ctx, 31, 0x1B5EECu);
    ctx->pc = 0x1B5EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5EE4u;
    // 0x1b5ee8: 0x2484d258  addiu       $a0, $a0, -0x2DA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5EE4u, 0x1B5EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5EECu;
label_1b5eec:
    // 0x1b5eec: 0x0  nop
    ctx->pc = 0x1b5eecu;
    // NOP
label_1b5ef0:
    // 0x1b5ef0: 0xd  break       0
    ctx->pc = 0x1b5ef0u;
    runtime->handleBreak(rdram, ctx);
label_1b5ef4:
    // 0x1b5ef4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b5ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5ef8:
    // 0x1b5ef8: 0x340effff  ori         $t6, $zero, 0xFFFF
    ctx->pc = 0x1b5ef8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1b5efc:
    // 0x1b5efc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b5efcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b5f00:
    // 0x1b5f00: 0xa5ee0018  sh          $t6, 0x18($t7)
    ctx->pc = 0x1b5f00u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 24), (uint16_t)GPR_U32(ctx, 14));
label_1b5f04:
    // 0x1b5f04: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b5f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b5f08:
    // 0x1b5f08: 0x3e00008  jr          $ra
label_1b5f0c:
    if (ctx->pc == 0x1B5F0Cu) {
        ctx->pc = 0x1B5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F08u;
        // 0x1b5f0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F10u;
        goto label_1b5f10;
    }
    ctx->pc = 0x1B5F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F08u;
        // 0x1b5f0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5F10u;
label_1b5f10:
    // 0x1b5f10: 0xc06d610  jal         func_1B5840
label_1b5f14:
    if (ctx->pc == 0x1B5F14u) {
        ctx->pc = 0x1B5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F10u;
        // 0x1b5f14: 0x2484009c  addiu       $a0, $a0, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F18u;
        goto label_1b5f18;
    }
    ctx->pc = 0x1B5F10u;
    SET_GPR_U32(ctx, 31, 0x1B5F18u);
    ctx->pc = 0x1B5F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F10u;
    // 0x1b5f14: 0x2484009c  addiu       $a0, $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5840u, 0x1B5F10u, 0x1B5F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F18u;
label_1b5f18:
    // 0x1b5f18: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b5f18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b5f1c:
    // 0x1b5f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b5f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f20:
    // 0x1b5f20: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1b5f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1b5f24:
    // 0x1b5f24: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1b5f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1b5f28:
    // 0x1b5f28: 0x1e0f809  jalr        $t7
label_1b5f2c:
    if (ctx->pc == 0x1B5F2Cu) {
        ctx->pc = 0x1B5F30u;
        goto label_1b5f30;
    }
    ctx->pc = 0x1B5F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B5F30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5F28u, 0x1B5F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5F30u;
label_1b5f30:
    // 0x1b5f30: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1b5f34:
    if (ctx->pc == 0x1B5F34u) {
        ctx->pc = 0x1B5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F30u;
        // 0x1b5f34: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F38u;
        goto label_1b5f38;
    }
    ctx->pc = 0x1B5F30u;
    {
        const bool branch_taken_0x1b5f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F30u;
        // 0x1b5f34: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f30) {
            ctx->pc = 0x1B5EB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5eb4;
        }
    }
    ctx->pc = 0x1B5F38u;
label_1b5f38:
    // 0x1b5f38: 0x240f002c  addiu       $t7, $zero, 0x2C
    ctx->pc = 0x1b5f38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_1b5f3c:
    // 0x1b5f3c: 0x55cfffdd  bnel        $t6, $t7, . + 4 + (-0x23 << 2)
label_1b5f40:
    if (ctx->pc == 0x1B5F40u) {
        ctx->pc = 0x1B5F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F3Cu;
        // 0x1b5f40: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F44u;
        goto label_1b5f44;
    }
    ctx->pc = 0x1B5F3Cu;
    {
        const bool branch_taken_0x1b5f3c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b5f3c) {
            ctx->pc = 0x1B5F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5F3Cu;
            // 0x1b5f40: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5EB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5eb4;
        }
    }
    ctx->pc = 0x1B5F44u;
label_1b5f44:
    // 0x1b5f44: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1b5f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1b5f48:
    // 0x1b5f48: 0xc06d610  jal         func_1B5840
label_1b5f4c:
    if (ctx->pc == 0x1B5F4Cu) {
        ctx->pc = 0x1B5F50u;
        goto label_1b5f50;
    }
    ctx->pc = 0x1B5F48u;
    SET_GPR_U32(ctx, 31, 0x1B5F50u);
    ctx->pc = 0x1B5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5840u, 0x1B5F48u, 0x1B5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F50u;
label_1b5f50:
    // 0x1b5f50: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b5f50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b5f54:
    // 0x1b5f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b5f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f58:
    // 0x1b5f58: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_1b5f5c:
    if (ctx->pc == 0x1B5F5Cu) {
        ctx->pc = 0x1B5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F58u;
        // 0x1b5f5c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F60u;
        goto label_1b5f60;
    }
    ctx->pc = 0x1B5F58u;
    {
        const bool branch_taken_0x1b5f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F58u;
        // 0x1b5f5c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f58) {
            ctx->pc = 0x1B5F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5f24;
        }
    }
    ctx->pc = 0x1B5F60u;
label_1b5f60:
    // 0x1b5f60: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_1b5f64:
    if (ctx->pc == 0x1B5F64u) {
        ctx->pc = 0x1B5F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F60u;
        // 0x1b5f64: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F68u;
        goto label_1b5f68;
    }
    ctx->pc = 0x1B5F60u;
    {
        const bool branch_taken_0x1b5f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F60u;
        // 0x1b5f64: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f60) {
            ctx->pc = 0x1B5F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5f48;
        }
    }
    ctx->pc = 0x1B5F68u;
label_1b5f68:
    // 0x1b5f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b5f6c:
    // 0x1b5f6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b5f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b5f70:
    // 0x1b5f70: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b5f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b5f74:
    // 0x1b5f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f78:
    // 0x1b5f78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b5f7c:
    // 0x1b5f7c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b5f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b5f80:
    // 0x1b5f80: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b5f80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f84:
    // 0x1b5f84: 0xc06d632  jal         func_1B58C8
label_1b5f88:
    if (ctx->pc == 0x1B5F88u) {
        ctx->pc = 0x1B5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F84u;
        // 0x1b5f88: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F8Cu;
        goto label_1b5f8c;
    }
    ctx->pc = 0x1B5F84u;
    SET_GPR_U32(ctx, 31, 0x1B5F8Cu);
    ctx->pc = 0x1B5F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F84u;
    // 0x1b5f88: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B58C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58C8u, 0x1B5F84u, 0x1B5F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F8Cu;
label_1b5f8c:
    // 0x1b5f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f90:
    // 0x1b5f90: 0xc06d632  jal         func_1B58C8
label_1b5f94:
    if (ctx->pc == 0x1B5F94u) {
        ctx->pc = 0x1B5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F90u;
        // 0x1b5f94: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5F98u;
        goto label_1b5f98;
    }
    ctx->pc = 0x1B5F90u;
    SET_GPR_U32(ctx, 31, 0x1B5F98u);
    ctx->pc = 0x1B5F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F90u;
    // 0x1b5f94: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B58C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58C8u, 0x1B5F90u, 0x1B5F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F98u;
label_1b5f98:
    // 0x1b5f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b5f9c:
    // 0x1b5f9c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1b5f9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1b5fa0:
    // 0x1b5fa0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1b5fa4:
    if (ctx->pc == 0x1B5FA4u) {
        ctx->pc = 0x1B5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FA0u;
        // 0x1b5fa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5FA8u;
        goto label_1b5fa8;
    }
    ctx->pc = 0x1B5FA0u;
    {
        const bool branch_taken_0x1b5fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FA0u;
        // 0x1b5fa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5fa0) {
            ctx->pc = 0x1B5FC0u;
            goto label_1b5fc0;
        }
    }
    ctx->pc = 0x1B5FA8u;
label_1b5fa8:
    // 0x1b5fa8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b5fa8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5fac:
    // 0x1b5fac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b5facu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b5fb0:
    // 0x1b5fb0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b5fb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b5fb4:
    // 0x1b5fb4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b5fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b5fb8:
    // 0x1b5fb8: 0x806d7f6  j           func_1B5FD8
label_1b5fbc:
    if (ctx->pc == 0x1B5FBCu) {
        ctx->pc = 0x1B5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FB8u;
        // 0x1b5fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5FC0u;
        goto label_1b5fc0;
    }
    ctx->pc = 0x1B5FB8u;
    ctx->pc = 0x1B5FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5FB8u;
    // 0x1b5fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5FD8u;
    goto label_1b5fd8;
    ctx->pc = 0x1B5FC0u;
label_1b5fc0:
    // 0x1b5fc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b5fc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5fc4:
    // 0x1b5fc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b5fc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b5fc8:
    // 0x1b5fc8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b5fc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b5fcc:
    // 0x1b5fcc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b5fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b5fd0:
    // 0x1b5fd0: 0x806d820  j           func_1B6080
label_1b5fd4:
    if (ctx->pc == 0x1B5FD4u) {
        ctx->pc = 0x1B5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FD0u;
        // 0x1b5fd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B5FD8u;
        goto label_1b5fd8;
    }
    ctx->pc = 0x1B5FD0u;
    ctx->pc = 0x1B5FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5FD0u;
    // 0x1b5fd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6080u;
    goto label_1b6080;
    ctx->pc = 0x1B5FD8u;
label_1b5fd8:
    // 0x1b5fd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b5fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b5fdc:
    // 0x1b5fdc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b5fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b5fe0:
    // 0x1b5fe0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b5fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b5fe4:
    // 0x1b5fe4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b5fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b5fe8:
    // 0x1b5fe8: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x1b5fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1b5fec:
    // 0x1b5fec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b5ff0:
    // 0x1b5ff0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b5ff0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b5ff4:
    // 0x1b5ff4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b5ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b5ff8:
    // 0x1b5ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b5ffc:
    // 0x1b5ffc: 0xc06d564  jal         func_1B5590
label_1b6000:
    if (ctx->pc == 0x1B6000u) {
        ctx->pc = 0x1B6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FFCu;
        // 0x1b6000: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6004u;
        goto label_1b6004;
    }
    ctx->pc = 0x1B5FFCu;
    SET_GPR_U32(ctx, 31, 0x1B6004u);
    ctx->pc = 0x1B6000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5FFCu;
    // 0x1b6000: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5590u, 0x1B5FFCu, 0x1B6004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6004u;
label_1b6004:
    // 0x1b6004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6008:
    // 0x1b6008: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1b600c:
    if (ctx->pc == 0x1B600Cu) {
        ctx->pc = 0x1B600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6008u;
        // 0x1b600c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6010u;
        goto label_1b6010;
    }
    ctx->pc = 0x1B6008u;
    {
        const bool branch_taken_0x1b6008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6008u;
        // 0x1b600c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6008) {
            ctx->pc = 0x1B6040u;
            goto label_1b6040;
        }
    }
    ctx->pc = 0x1B6010u;
label_1b6010:
    // 0x1b6010: 0xc06d644  jal         func_1B5910
label_1b6014:
    if (ctx->pc == 0x1B6014u) {
        ctx->pc = 0x1B6018u;
        goto label_1b6018;
    }
    ctx->pc = 0x1B6010u;
    SET_GPR_U32(ctx, 31, 0x1B6018u);
    ctx->pc = 0x1B5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5910u, 0x1B6010u, 0x1B6018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6018u;
label_1b6018:
    // 0x1b6018: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b601c:
    // 0x1b601c: 0xc06d63a  jal         func_1B58E8
label_1b6020:
    if (ctx->pc == 0x1B6020u) {
        ctx->pc = 0x1B6020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B601Cu;
        // 0x1b6020: 0x2644009c  addiu       $a0, $s2, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6024u;
        goto label_1b6024;
    }
    ctx->pc = 0x1B601Cu;
    SET_GPR_U32(ctx, 31, 0x1B6024u);
    ctx->pc = 0x1B6020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B601Cu;
    // 0x1b6020: 0x2644009c  addiu       $a0, $s2, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B58E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58E8u, 0x1B601Cu, 0x1B6024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6024u;
label_1b6024:
    // 0x1b6024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6028:
    // 0x1b6028: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1b6028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1b602c:
    // 0x1b602c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1b6030:
    if (ctx->pc == 0x1B6030u) {
        ctx->pc = 0x1B6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B602Cu;
        // 0x1b6030: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6034u;
        goto label_1b6034;
    }
    ctx->pc = 0x1B602Cu;
    {
        const bool branch_taken_0x1b602c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B602Cu;
        // 0x1b6030: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b602c) {
            ctx->pc = 0x1B6060u;
            goto label_1b6060;
        }
    }
    ctx->pc = 0x1B6034u;
label_1b6034:
    // 0x1b6034: 0xc06d610  jal         func_1B5840
label_1b6038:
    if (ctx->pc == 0x1B6038u) {
        ctx->pc = 0x1B603Cu;
        goto label_1b603c;
    }
    ctx->pc = 0x1B6034u;
    SET_GPR_U32(ctx, 31, 0x1B603Cu);
    ctx->pc = 0x1B5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5840u, 0x1B6034u, 0x1B603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B603Cu;
label_1b603c:
    // 0x1b603c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b603cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b6040:
    // 0x1b6040: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6040u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6044:
    // 0x1b6044: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b6044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b6048:
    // 0x1b6048: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6048u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b604c:
    // 0x1b604c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b604cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6050:
    // 0x1b6050: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b6050u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b6054:
    // 0x1b6054: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b6054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b6058:
    // 0x1b6058: 0x3e00008  jr          $ra
label_1b605c:
    if (ctx->pc == 0x1B605Cu) {
        ctx->pc = 0x1B605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6058u;
        // 0x1b605c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6060u;
        goto label_1b6060;
    }
    ctx->pc = 0x1B6058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6058u;
        // 0x1b605c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6060u;
label_1b6060:
    // 0x1b6060: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1b6060u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1b6064:
    // 0x1b6064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b6064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b6068:
    // 0x1b6068: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1b6068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1b606c:
    // 0x1b606c: 0x1e0f809  jalr        $t7
label_1b6070:
    if (ctx->pc == 0x1B6070u) {
        ctx->pc = 0x1B6070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B606Cu;
        // 0x1b6070: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6074u;
        goto label_1b6074;
    }
    ctx->pc = 0x1B606Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B6074u);
        ctx->pc = 0x1B6070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B606Cu;
        // 0x1b6070: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B606Cu, 0x1B6074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6074u;
label_1b6074:
    // 0x1b6074: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_1b6078:
    if (ctx->pc == 0x1B6078u) {
        ctx->pc = 0x1B6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6074u;
        // 0x1b6078: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B607Cu;
        goto label_1b607c;
    }
    ctx->pc = 0x1B6074u;
    {
        const bool branch_taken_0x1b6074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6074u;
        // 0x1b6078: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6074) {
            ctx->pc = 0x1B6040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6040;
        }
    }
    ctx->pc = 0x1B607Cu;
label_1b607c:
    // 0x1b607c: 0x0  nop
    ctx->pc = 0x1b607cu;
    // NOP
label_1b6080:
    // 0x1b6080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b6080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b6084:
    // 0x1b6084: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b6088:
    // 0x1b6088: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b608c:
    // 0x1b608c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b608cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b6090:
    // 0x1b6090: 0x24910050  addiu       $s1, $a0, 0x50
    ctx->pc = 0x1b6090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
label_1b6094:
    // 0x1b6094: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6098:
    // 0x1b6098: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b6098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b609c:
    // 0x1b609c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b609cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b60a0:
    // 0x1b60a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b60a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b60a4:
    // 0x1b60a4: 0xc06d564  jal         func_1B5590
label_1b60a8:
    if (ctx->pc == 0x1B60A8u) {
        ctx->pc = 0x1B60A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60A4u;
        // 0x1b60a8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60ACu;
        goto label_1b60ac;
    }
    ctx->pc = 0x1B60A4u;
    SET_GPR_U32(ctx, 31, 0x1B60ACu);
    ctx->pc = 0x1B60A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B60A4u;
    // 0x1b60a8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5590u, 0x1B60A4u, 0x1B60ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60ACu;
label_1b60ac:
    // 0x1b60ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b60acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b60b0:
    // 0x1b60b0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1b60b4:
    if (ctx->pc == 0x1B60B4u) {
        ctx->pc = 0x1B60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60B0u;
        // 0x1b60b4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60B8u;
        goto label_1b60b8;
    }
    ctx->pc = 0x1B60B0u;
    {
        const bool branch_taken_0x1b60b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60B0u;
        // 0x1b60b4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60b0) {
            ctx->pc = 0x1B60E8u;
            goto label_1b60e8;
        }
    }
    ctx->pc = 0x1B60B8u;
label_1b60b8:
    // 0x1b60b8: 0xc06d644  jal         func_1B5910
label_1b60bc:
    if (ctx->pc == 0x1B60BCu) {
        ctx->pc = 0x1B60C0u;
        goto label_1b60c0;
    }
    ctx->pc = 0x1B60B8u;
    SET_GPR_U32(ctx, 31, 0x1B60C0u);
    ctx->pc = 0x1B5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5910u, 0x1B60B8u, 0x1B60C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60C0u;
label_1b60c0:
    // 0x1b60c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b60c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b60c4:
    // 0x1b60c4: 0xc06d63a  jal         func_1B58E8
label_1b60c8:
    if (ctx->pc == 0x1B60C8u) {
        ctx->pc = 0x1B60C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60C4u;
        // 0x1b60c8: 0x2644009c  addiu       $a0, $s2, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60CCu;
        goto label_1b60cc;
    }
    ctx->pc = 0x1B60C4u;
    SET_GPR_U32(ctx, 31, 0x1B60CCu);
    ctx->pc = 0x1B60C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B60C4u;
    // 0x1b60c8: 0x2644009c  addiu       $a0, $s2, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B58E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58E8u, 0x1B60C4u, 0x1B60CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60CCu;
label_1b60cc:
    // 0x1b60cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b60ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b60d0:
    // 0x1b60d0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1b60d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1b60d4:
    // 0x1b60d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1b60d8:
    if (ctx->pc == 0x1B60D8u) {
        ctx->pc = 0x1B60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60D4u;
        // 0x1b60d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B60DCu;
        goto label_1b60dc;
    }
    ctx->pc = 0x1B60D4u;
    {
        const bool branch_taken_0x1b60d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60D4u;
        // 0x1b60d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60d4) {
            ctx->pc = 0x1B6108u;
            goto label_1b6108;
        }
    }
    ctx->pc = 0x1B60DCu;
label_1b60dc:
    // 0x1b60dc: 0xc06d610  jal         func_1B5840
label_1b60e0:
    if (ctx->pc == 0x1B60E0u) {
        ctx->pc = 0x1B60E4u;
        goto label_1b60e4;
    }
    ctx->pc = 0x1B60DCu;
    SET_GPR_U32(ctx, 31, 0x1B60E4u);
    ctx->pc = 0x1B5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5840u, 0x1B60DCu, 0x1B60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60E4u;
label_1b60e4:
    // 0x1b60e4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b60e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b60e8:
    // 0x1b60e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b60e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b60ec:
    // 0x1b60ec: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b60ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b60f0:
    // 0x1b60f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b60f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b60f4:
    // 0x1b60f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b60f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b60f8:
    // 0x1b60f8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b60f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b60fc:
    // 0x1b60fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b60fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b6100:
    // 0x1b6100: 0x3e00008  jr          $ra
label_1b6104:
    if (ctx->pc == 0x1B6104u) {
        ctx->pc = 0x1B6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6100u;
        // 0x1b6104: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6108u;
        goto label_1b6108;
    }
    ctx->pc = 0x1B6100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6100u;
        // 0x1b6104: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6108u;
label_1b6108:
    // 0x1b6108: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1b6108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1b610c:
    // 0x1b610c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b610cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b6110:
    // 0x1b6110: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1b6110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1b6114:
    // 0x1b6114: 0x1e0f809  jalr        $t7
label_1b6118:
    if (ctx->pc == 0x1B6118u) {
        ctx->pc = 0x1B6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6114u;
        // 0x1b6118: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B611Cu;
        goto label_1b611c;
    }
    ctx->pc = 0x1B6114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B611Cu);
        ctx->pc = 0x1B6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6114u;
        // 0x1b6118: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6114u, 0x1B611Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B611Cu;
label_1b611c:
    // 0x1b611c: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_1b6120:
    if (ctx->pc == 0x1B6120u) {
        ctx->pc = 0x1B6120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B611Cu;
        // 0x1b6120: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6124u;
        goto label_1b6124;
    }
    ctx->pc = 0x1B611Cu;
    {
        const bool branch_taken_0x1b611c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B611Cu;
        // 0x1b6120: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b611c) {
            ctx->pc = 0x1B60E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b60e8;
        }
    }
    ctx->pc = 0x1B6124u;
label_1b6124:
    // 0x1b6124: 0x0  nop
    ctx->pc = 0x1b6124u;
    // NOP
label_1b6128:
    // 0x1b6128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b6128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b612c:
    // 0x1b612c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b612cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b6130:
    // 0x1b6130: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b6134:
    // 0x1b6134: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b6134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1b6138:
    // 0x1b6138: 0x2491009c  addiu       $s1, $a0, 0x9C
    ctx->pc = 0x1b6138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 156));
label_1b613c:
    // 0x1b613c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b613cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b6140:
    // 0x1b6140: 0x24920004  addiu       $s2, $a0, 0x4
    ctx->pc = 0x1b6140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1b6144:
    // 0x1b6144: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6148:
    // 0x1b6148: 0x24940050  addiu       $s4, $a0, 0x50
    ctx->pc = 0x1b6148u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
label_1b614c:
    // 0x1b614c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1b614cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1b6150:
    // 0x1b6150: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6154:
    // 0x1b6154: 0xc06d5ba  jal         func_1B56E8
label_1b6158:
    if (ctx->pc == 0x1B6158u) {
        ctx->pc = 0x1B6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6154u;
        // 0x1b6158: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B615Cu;
        goto label_1b615c;
    }
    ctx->pc = 0x1B6154u;
    SET_GPR_U32(ctx, 31, 0x1B615Cu);
    ctx->pc = 0x1B6158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6154u;
    // 0x1b6158: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B56E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B56E8u, 0x1B6154u, 0x1B615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B615Cu;
label_1b615c:
    // 0x1b615c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b615cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6160:
    // 0x1b6160: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_1b6164:
    if (ctx->pc == 0x1B6164u) {
        ctx->pc = 0x1B6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6160u;
        // 0x1b6164: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6168u;
        goto label_1b6168;
    }
    ctx->pc = 0x1B6160u;
    {
        const bool branch_taken_0x1b6160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6160u;
        // 0x1b6164: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6160) {
            ctx->pc = 0x1B61BCu;
            goto label_1b61bc;
        }
    }
    ctx->pc = 0x1B6168u;
label_1b6168:
    // 0x1b6168: 0xc06d644  jal         func_1B5910
label_1b616c:
    if (ctx->pc == 0x1B616Cu) {
        ctx->pc = 0x1B6170u;
        goto label_1b6170;
    }
    ctx->pc = 0x1B6168u;
    SET_GPR_U32(ctx, 31, 0x1B6170u);
    ctx->pc = 0x1B5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5910u, 0x1B6168u, 0x1B6170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6170u;
label_1b6170:
    // 0x1b6170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6174:
    // 0x1b6174: 0xc06d644  jal         func_1B5910
label_1b6178:
    if (ctx->pc == 0x1B6178u) {
        ctx->pc = 0x1B6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6174u;
        // 0x1b6178: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B617Cu;
        goto label_1b617c;
    }
    ctx->pc = 0x1B6174u;
    SET_GPR_U32(ctx, 31, 0x1B617Cu);
    ctx->pc = 0x1B6178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6174u;
    // 0x1b6178: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5910u, 0x1B6174u, 0x1B617Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B617Cu;
label_1b617c:
    // 0x1b617c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1b617cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1b6180:
    // 0x1b6180: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_1b6184:
    if (ctx->pc == 0x1B6184u) {
        ctx->pc = 0x1B6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6180u;
        // 0x1b6184: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6188u;
        goto label_1b6188;
    }
    ctx->pc = 0x1B6180u;
    {
        const bool branch_taken_0x1b6180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6180u;
        // 0x1b6184: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6180) {
            ctx->pc = 0x1B618Cu;
            goto label_1b618c;
        }
    }
    ctx->pc = 0x1B6188u;
label_1b6188:
    // 0x1b6188: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b6188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1b618c:
    // 0x1b618c: 0xc06d644  jal         func_1B5910
label_1b6190:
    if (ctx->pc == 0x1B6190u) {
        ctx->pc = 0x1B6194u;
        goto label_1b6194;
    }
    ctx->pc = 0x1B618Cu;
    SET_GPR_U32(ctx, 31, 0x1B6194u);
    ctx->pc = 0x1B5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5910u, 0x1B618Cu, 0x1B6194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6194u;
label_1b6194:
    // 0x1b6194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6198:
    // 0x1b6198: 0xc06d63a  jal         func_1B58E8
label_1b619c:
    if (ctx->pc == 0x1B619Cu) {
        ctx->pc = 0x1B619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6198u;
        // 0x1b619c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B61A0u;
        goto label_1b61a0;
    }
    ctx->pc = 0x1B6198u;
    SET_GPR_U32(ctx, 31, 0x1B61A0u);
    ctx->pc = 0x1B619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6198u;
    // 0x1b619c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B58E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B58E8u, 0x1B6198u, 0x1B61A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61A0u;
label_1b61a0:
    // 0x1b61a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b61a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b61a4:
    // 0x1b61a4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1b61a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1b61a8:
    // 0x1b61a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1b61ac:
    if (ctx->pc == 0x1B61ACu) {
        ctx->pc = 0x1B61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61A8u;
        // 0x1b61ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B61B0u;
        goto label_1b61b0;
    }
    ctx->pc = 0x1B61A8u;
    {
        const bool branch_taken_0x1b61a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61A8u;
        // 0x1b61ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b61a8) {
            ctx->pc = 0x1B61E0u;
            goto label_1b61e0;
        }
    }
    ctx->pc = 0x1B61B0u;
label_1b61b0:
    // 0x1b61b0: 0xc06d610  jal         func_1B5840
label_1b61b4:
    if (ctx->pc == 0x1B61B4u) {
        ctx->pc = 0x1B61B8u;
        goto label_1b61b8;
    }
    ctx->pc = 0x1B61B0u;
    SET_GPR_U32(ctx, 31, 0x1B61B8u);
    ctx->pc = 0x1B5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5840u, 0x1B61B0u, 0x1B61B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61B8u;
label_1b61b8:
    // 0x1b61b8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b61b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b61bc:
    // 0x1b61bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b61bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b61c0:
    // 0x1b61c0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b61c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b61c4:
    // 0x1b61c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b61c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b61c8:
    // 0x1b61c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b61c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b61cc:
    // 0x1b61cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b61ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b61d0:
    // 0x1b61d0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b61d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b61d4:
    // 0x1b61d4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1b61d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b61d8:
    // 0x1b61d8: 0x3e00008  jr          $ra
label_1b61dc:
    if (ctx->pc == 0x1B61DCu) {
        ctx->pc = 0x1B61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61D8u;
        // 0x1b61dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B61E0u;
        goto label_1b61e0;
    }
    ctx->pc = 0x1B61D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61D8u;
        // 0x1b61dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B61D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B61E0u;
label_1b61e0:
    // 0x1b61e0: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1b61e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1b61e4:
    // 0x1b61e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b61e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b61e8:
    // 0x1b61e8: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1b61e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1b61ec:
    // 0x1b61ec: 0x1e0f809  jalr        $t7
label_1b61f0:
    if (ctx->pc == 0x1B61F0u) {
        ctx->pc = 0x1B61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61ECu;
        // 0x1b61f0: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B61F4u;
        goto label_1b61f4;
    }
    ctx->pc = 0x1B61ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B61F4u);
        ctx->pc = 0x1B61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61ECu;
        // 0x1b61f0: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B61ECu, 0x1B61F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B61F4u;
label_1b61f4:
    // 0x1b61f4: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_1b61f8:
    if (ctx->pc == 0x1B61F8u) {
        ctx->pc = 0x1B61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61F4u;
        // 0x1b61f8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B61FCu;
        goto label_1b61fc;
    }
    ctx->pc = 0x1B61F4u;
    {
        const bool branch_taken_0x1b61f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B61F4u;
        // 0x1b61f8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b61f4) {
            ctx->pc = 0x1B61BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b61bc;
        }
    }
    ctx->pc = 0x1B61FCu;
label_1b61fc:
    // 0x1b61fc: 0x0  nop
    ctx->pc = 0x1b61fcu;
    // NOP
    ctx->pc = 0x1b6200u;
}
