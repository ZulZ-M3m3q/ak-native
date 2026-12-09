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

// Function: sub_00230DF8
// Address: 0x230df8 - 0x2311a8
void sub_00230DF8_0x230df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230DF8_0x230df8");
#endif

    switch (ctx->pc) {
        case 0x230df8u: goto label_230df8;
        case 0x230dfcu: goto label_230dfc;
        case 0x230e00u: goto label_230e00;
        case 0x230e04u: goto label_230e04;
        case 0x230e08u: goto label_230e08;
        case 0x230e0cu: goto label_230e0c;
        case 0x230e10u: goto label_230e10;
        case 0x230e14u: goto label_230e14;
        case 0x230e18u: goto label_230e18;
        case 0x230e1cu: goto label_230e1c;
        case 0x230e20u: goto label_230e20;
        case 0x230e24u: goto label_230e24;
        case 0x230e28u: goto label_230e28;
        case 0x230e2cu: goto label_230e2c;
        case 0x230e30u: goto label_230e30;
        case 0x230e34u: goto label_230e34;
        case 0x230e38u: goto label_230e38;
        case 0x230e3cu: goto label_230e3c;
        case 0x230e40u: goto label_230e40;
        case 0x230e44u: goto label_230e44;
        case 0x230e48u: goto label_230e48;
        case 0x230e4cu: goto label_230e4c;
        case 0x230e50u: goto label_230e50;
        case 0x230e54u: goto label_230e54;
        case 0x230e58u: goto label_230e58;
        case 0x230e5cu: goto label_230e5c;
        case 0x230e60u: goto label_230e60;
        case 0x230e64u: goto label_230e64;
        case 0x230e68u: goto label_230e68;
        case 0x230e6cu: goto label_230e6c;
        case 0x230e70u: goto label_230e70;
        case 0x230e74u: goto label_230e74;
        case 0x230e78u: goto label_230e78;
        case 0x230e7cu: goto label_230e7c;
        case 0x230e80u: goto label_230e80;
        case 0x230e84u: goto label_230e84;
        case 0x230e88u: goto label_230e88;
        case 0x230e8cu: goto label_230e8c;
        case 0x230e90u: goto label_230e90;
        case 0x230e94u: goto label_230e94;
        case 0x230e98u: goto label_230e98;
        case 0x230e9cu: goto label_230e9c;
        case 0x230ea0u: goto label_230ea0;
        case 0x230ea4u: goto label_230ea4;
        case 0x230ea8u: goto label_230ea8;
        case 0x230eacu: goto label_230eac;
        case 0x230eb0u: goto label_230eb0;
        case 0x230eb4u: goto label_230eb4;
        case 0x230eb8u: goto label_230eb8;
        case 0x230ebcu: goto label_230ebc;
        case 0x230ec0u: goto label_230ec0;
        case 0x230ec4u: goto label_230ec4;
        case 0x230ec8u: goto label_230ec8;
        case 0x230eccu: goto label_230ecc;
        case 0x230ed0u: goto label_230ed0;
        case 0x230ed4u: goto label_230ed4;
        case 0x230ed8u: goto label_230ed8;
        case 0x230edcu: goto label_230edc;
        case 0x230ee0u: goto label_230ee0;
        case 0x230ee4u: goto label_230ee4;
        case 0x230ee8u: goto label_230ee8;
        case 0x230eecu: goto label_230eec;
        case 0x230ef0u: goto label_230ef0;
        case 0x230ef4u: goto label_230ef4;
        case 0x230ef8u: goto label_230ef8;
        case 0x230efcu: goto label_230efc;
        case 0x230f00u: goto label_230f00;
        case 0x230f04u: goto label_230f04;
        case 0x230f08u: goto label_230f08;
        case 0x230f0cu: goto label_230f0c;
        case 0x230f10u: goto label_230f10;
        case 0x230f14u: goto label_230f14;
        case 0x230f18u: goto label_230f18;
        case 0x230f1cu: goto label_230f1c;
        case 0x230f20u: goto label_230f20;
        case 0x230f24u: goto label_230f24;
        case 0x230f28u: goto label_230f28;
        case 0x230f2cu: goto label_230f2c;
        case 0x230f30u: goto label_230f30;
        case 0x230f34u: goto label_230f34;
        case 0x230f38u: goto label_230f38;
        case 0x230f3cu: goto label_230f3c;
        case 0x230f40u: goto label_230f40;
        case 0x230f44u: goto label_230f44;
        case 0x230f48u: goto label_230f48;
        case 0x230f4cu: goto label_230f4c;
        case 0x230f50u: goto label_230f50;
        case 0x230f54u: goto label_230f54;
        case 0x230f58u: goto label_230f58;
        case 0x230f5cu: goto label_230f5c;
        case 0x230f60u: goto label_230f60;
        case 0x230f64u: goto label_230f64;
        case 0x230f68u: goto label_230f68;
        case 0x230f6cu: goto label_230f6c;
        case 0x230f70u: goto label_230f70;
        case 0x230f74u: goto label_230f74;
        case 0x230f78u: goto label_230f78;
        case 0x230f7cu: goto label_230f7c;
        case 0x230f80u: goto label_230f80;
        case 0x230f84u: goto label_230f84;
        case 0x230f88u: goto label_230f88;
        case 0x230f8cu: goto label_230f8c;
        case 0x230f90u: goto label_230f90;
        case 0x230f94u: goto label_230f94;
        case 0x230f98u: goto label_230f98;
        case 0x230f9cu: goto label_230f9c;
        case 0x230fa0u: goto label_230fa0;
        case 0x230fa4u: goto label_230fa4;
        case 0x230fa8u: goto label_230fa8;
        case 0x230facu: goto label_230fac;
        case 0x230fb0u: goto label_230fb0;
        case 0x230fb4u: goto label_230fb4;
        case 0x230fb8u: goto label_230fb8;
        case 0x230fbcu: goto label_230fbc;
        case 0x230fc0u: goto label_230fc0;
        case 0x230fc4u: goto label_230fc4;
        case 0x230fc8u: goto label_230fc8;
        case 0x230fccu: goto label_230fcc;
        case 0x230fd0u: goto label_230fd0;
        case 0x230fd4u: goto label_230fd4;
        case 0x230fd8u: goto label_230fd8;
        case 0x230fdcu: goto label_230fdc;
        case 0x230fe0u: goto label_230fe0;
        case 0x230fe4u: goto label_230fe4;
        case 0x230fe8u: goto label_230fe8;
        case 0x230fecu: goto label_230fec;
        case 0x230ff0u: goto label_230ff0;
        case 0x230ff4u: goto label_230ff4;
        case 0x230ff8u: goto label_230ff8;
        case 0x230ffcu: goto label_230ffc;
        case 0x231000u: goto label_231000;
        case 0x231004u: goto label_231004;
        case 0x231008u: goto label_231008;
        case 0x23100cu: goto label_23100c;
        case 0x231010u: goto label_231010;
        case 0x231014u: goto label_231014;
        case 0x231018u: goto label_231018;
        case 0x23101cu: goto label_23101c;
        case 0x231020u: goto label_231020;
        case 0x231024u: goto label_231024;
        case 0x231028u: goto label_231028;
        case 0x23102cu: goto label_23102c;
        case 0x231030u: goto label_231030;
        case 0x231034u: goto label_231034;
        case 0x231038u: goto label_231038;
        case 0x23103cu: goto label_23103c;
        case 0x231040u: goto label_231040;
        case 0x231044u: goto label_231044;
        case 0x231048u: goto label_231048;
        case 0x23104cu: goto label_23104c;
        case 0x231050u: goto label_231050;
        case 0x231054u: goto label_231054;
        case 0x231058u: goto label_231058;
        case 0x23105cu: goto label_23105c;
        case 0x231060u: goto label_231060;
        case 0x231064u: goto label_231064;
        case 0x231068u: goto label_231068;
        case 0x23106cu: goto label_23106c;
        case 0x231070u: goto label_231070;
        case 0x231074u: goto label_231074;
        case 0x231078u: goto label_231078;
        case 0x23107cu: goto label_23107c;
        case 0x231080u: goto label_231080;
        case 0x231084u: goto label_231084;
        case 0x231088u: goto label_231088;
        case 0x23108cu: goto label_23108c;
        case 0x231090u: goto label_231090;
        case 0x231094u: goto label_231094;
        case 0x231098u: goto label_231098;
        case 0x23109cu: goto label_23109c;
        case 0x2310a0u: goto label_2310a0;
        case 0x2310a4u: goto label_2310a4;
        case 0x2310a8u: goto label_2310a8;
        case 0x2310acu: goto label_2310ac;
        case 0x2310b0u: goto label_2310b0;
        case 0x2310b4u: goto label_2310b4;
        case 0x2310b8u: goto label_2310b8;
        case 0x2310bcu: goto label_2310bc;
        case 0x2310c0u: goto label_2310c0;
        case 0x2310c4u: goto label_2310c4;
        case 0x2310c8u: goto label_2310c8;
        case 0x2310ccu: goto label_2310cc;
        case 0x2310d0u: goto label_2310d0;
        case 0x2310d4u: goto label_2310d4;
        case 0x2310d8u: goto label_2310d8;
        case 0x2310dcu: goto label_2310dc;
        case 0x2310e0u: goto label_2310e0;
        case 0x2310e4u: goto label_2310e4;
        case 0x2310e8u: goto label_2310e8;
        case 0x2310ecu: goto label_2310ec;
        case 0x2310f0u: goto label_2310f0;
        case 0x2310f4u: goto label_2310f4;
        case 0x2310f8u: goto label_2310f8;
        case 0x2310fcu: goto label_2310fc;
        case 0x231100u: goto label_231100;
        case 0x231104u: goto label_231104;
        case 0x231108u: goto label_231108;
        case 0x23110cu: goto label_23110c;
        case 0x231110u: goto label_231110;
        case 0x231114u: goto label_231114;
        case 0x231118u: goto label_231118;
        case 0x23111cu: goto label_23111c;
        case 0x231120u: goto label_231120;
        case 0x231124u: goto label_231124;
        case 0x231128u: goto label_231128;
        case 0x23112cu: goto label_23112c;
        case 0x231130u: goto label_231130;
        case 0x231134u: goto label_231134;
        case 0x231138u: goto label_231138;
        case 0x23113cu: goto label_23113c;
        case 0x231140u: goto label_231140;
        case 0x231144u: goto label_231144;
        case 0x231148u: goto label_231148;
        case 0x23114cu: goto label_23114c;
        case 0x231150u: goto label_231150;
        case 0x231154u: goto label_231154;
        case 0x231158u: goto label_231158;
        case 0x23115cu: goto label_23115c;
        case 0x231160u: goto label_231160;
        case 0x231164u: goto label_231164;
        case 0x231168u: goto label_231168;
        case 0x23116cu: goto label_23116c;
        case 0x231170u: goto label_231170;
        case 0x231174u: goto label_231174;
        case 0x231178u: goto label_231178;
        case 0x23117cu: goto label_23117c;
        case 0x231180u: goto label_231180;
        case 0x231184u: goto label_231184;
        case 0x231188u: goto label_231188;
        case 0x23118cu: goto label_23118c;
        case 0x231190u: goto label_231190;
        case 0x231194u: goto label_231194;
        case 0x231198u: goto label_231198;
        case 0x23119cu: goto label_23119c;
        case 0x2311a0u: goto label_2311a0;
        case 0x2311a4u: goto label_2311a4;
        default: break;
    }

    ctx->pc = 0x230df8u;

label_230df8:
    // 0x230df8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x230df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_230dfc:
    // 0x230dfc: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x230dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_230e00:
    // 0x230e00: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x230e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
label_230e04:
    // 0x230e04: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x230e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_230e08:
    // 0x230e08: 0x24930138  addiu       $s3, $a0, 0x138
    ctx->pc = 0x230e08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_230e0c:
    // 0x230e0c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x230e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_230e10:
    // 0x230e10: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x230e10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_230e14:
    // 0x230e14: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x230e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_230e18:
    // 0x230e18: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x230e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_230e1c:
    // 0x230e1c: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x230e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
label_230e20:
    // 0x230e20: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x230e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
label_230e24:
    // 0x230e24: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x230e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
label_230e28:
    // 0x230e28: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x230e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
label_230e2c:
    // 0x230e2c: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x230e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_230e30:
    // 0x230e30: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x230e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230e34:
    // 0x230e34: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230e38:
    if (ctx->pc == 0x230E38u) {
        ctx->pc = 0x230E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E34u;
        // 0x230e38: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E3Cu;
        goto label_230e3c;
    }
    ctx->pc = 0x230E34u;
    {
        const bool branch_taken_0x230e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E34u;
        // 0x230e38: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e34) {
            ctx->pc = 0x230E4Cu;
            goto label_230e4c;
        }
    }
    ctx->pc = 0x230E3Cu;
label_230e3c:
    // 0x230e3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230e40:
    // 0x230e40: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230e44:
    // 0x230e44: 0x1e0f809  jalr        $t7
label_230e48:
    if (ctx->pc == 0x230E48u) {
        ctx->pc = 0x230E4Cu;
        goto label_230e4c;
    }
    ctx->pc = 0x230E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230E4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230E44u, 0x230E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230E4Cu;
label_230e4c:
    // 0x230e4c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x230e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_230e50:
    // 0x230e50: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x230e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230e54:
    // 0x230e54: 0xc08eed0  jal         func_23BB40
label_230e58:
    if (ctx->pc == 0x230E58u) {
        ctx->pc = 0x230E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E54u;
        // 0x230e58: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E5Cu;
        goto label_230e5c;
    }
    ctx->pc = 0x230E54u;
    SET_GPR_U32(ctx, 31, 0x230E5Cu);
    ctx->pc = 0x230E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E54u;
    // 0x230e58: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230E54u, 0x230E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E5Cu;
label_230e5c:
    // 0x230e5c: 0x8ecf0140  lw          $t7, 0x140($s6)
    ctx->pc = 0x230e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 320)));
label_230e60:
    // 0x230e60: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x230e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230e64:
    // 0x230e64: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230e68:
    if (ctx->pc == 0x230E68u) {
        ctx->pc = 0x230E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E64u;
        // 0x230e68: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E6Cu;
        goto label_230e6c;
    }
    ctx->pc = 0x230E64u;
    {
        const bool branch_taken_0x230e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E64u;
        // 0x230e68: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e64) {
            ctx->pc = 0x230E7Cu;
            goto label_230e7c;
        }
    }
    ctx->pc = 0x230E6Cu;
label_230e6c:
    // 0x230e6c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230e70:
    // 0x230e70: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230e74:
    // 0x230e74: 0x1e0f809  jalr        $t7
label_230e78:
    if (ctx->pc == 0x230E78u) {
        ctx->pc = 0x230E7Cu;
        goto label_230e7c;
    }
    ctx->pc = 0x230E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230E7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230E74u, 0x230E7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230E7Cu;
label_230e7c:
    // 0x230e7c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x230e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_230e80:
    // 0x230e80: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x230e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230e84:
    // 0x230e84: 0xc08eed0  jal         func_23BB40
label_230e88:
    if (ctx->pc == 0x230E88u) {
        ctx->pc = 0x230E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E84u;
        // 0x230e88: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E8Cu;
        goto label_230e8c;
    }
    ctx->pc = 0x230E84u;
    SET_GPR_U32(ctx, 31, 0x230E8Cu);
    ctx->pc = 0x230E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E84u;
    // 0x230e88: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230E84u, 0x230E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E8Cu;
label_230e8c:
    // 0x230e8c: 0x8ecf0140  lw          $t7, 0x140($s6)
    ctx->pc = 0x230e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 320)));
label_230e90:
    // 0x230e90: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x230e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230e94:
    // 0x230e94: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230e98:
    if (ctx->pc == 0x230E98u) {
        ctx->pc = 0x230E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E94u;
        // 0x230e98: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230E9Cu;
        goto label_230e9c;
    }
    ctx->pc = 0x230E94u;
    {
        const bool branch_taken_0x230e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E94u;
        // 0x230e98: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e94) {
            ctx->pc = 0x230EACu;
            goto label_230eac;
        }
    }
    ctx->pc = 0x230E9Cu;
label_230e9c:
    // 0x230e9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230ea0:
    // 0x230ea0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230ea4:
    // 0x230ea4: 0x1e0f809  jalr        $t7
label_230ea8:
    if (ctx->pc == 0x230EA8u) {
        ctx->pc = 0x230EACu;
        goto label_230eac;
    }
    ctx->pc = 0x230EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230EACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230EA4u, 0x230EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230EACu;
label_230eac:
    // 0x230eac: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x230eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_230eb0:
    // 0x230eb0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x230eb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230eb4:
    // 0x230eb4: 0x27b70060  addiu       $s7, $sp, 0x60
    ctx->pc = 0x230eb4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_230eb8:
    // 0x230eb8: 0x27be0030  addiu       $fp, $sp, 0x30
    ctx->pc = 0x230eb8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_230ebc:
    // 0x230ebc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x230ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230ec0:
    // 0x230ec0: 0xc08eed0  jal         func_23BB40
label_230ec4:
    if (ctx->pc == 0x230EC4u) {
        ctx->pc = 0x230EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EC0u;
        // 0x230ec4: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230EC8u;
        goto label_230ec8;
    }
    ctx->pc = 0x230EC0u;
    SET_GPR_U32(ctx, 31, 0x230EC8u);
    ctx->pc = 0x230EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230EC0u;
    // 0x230ec4: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230EC0u, 0x230EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230EC8u;
label_230ec8:
    // 0x230ec8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230ecc:
    // 0x230ecc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230ed0:
    // 0x230ed0: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x230ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_230ed4:
    // 0x230ed4: 0x40f809  jalr        $v0
label_230ed8:
    if (ctx->pc == 0x230ED8u) {
        ctx->pc = 0x230EDCu;
        goto label_230edc;
    }
    ctx->pc = 0x230ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230EDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230ED4u, 0x230EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230EDCu;
label_230edc:
    // 0x230edc: 0x244fffff  addiu       $t7, $v0, -0x1
    ctx->pc = 0x230edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_230ee0:
    // 0x230ee0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x230ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_230ee4:
    // 0x230ee4: 0xc089a4c  jal         func_226930
label_230ee8:
    if (ctx->pc == 0x230EE8u) {
        ctx->pc = 0x230EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EE4u;
        // 0x230ee8: 0x1e2a80b  movn        $s5, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230EECu;
        goto label_230eec;
    }
    ctx->pc = 0x230EE4u;
    SET_GPR_U32(ctx, 31, 0x230EECu);
    ctx->pc = 0x230EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230EE4u;
    // 0x230ee8: 0x1e2a80b  movn        $s5, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x230EE4u, 0x230EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230EECu;
label_230eec:
    // 0x230eec: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x230eecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_230ef0:
    // 0x230ef0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x230ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230ef4:
    // 0x230ef4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x230ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_230ef8:
    // 0x230ef8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x230ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_230efc:
    // 0x230efc: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x230efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_230f00:
    // 0x230f00: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x230f00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_230f04:
    // 0x230f04: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x230f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_230f08:
    // 0x230f08: 0x1e0f809  jalr        $t7
label_230f0c:
    if (ctx->pc == 0x230F0Cu) {
        ctx->pc = 0x230F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F08u;
        // 0x230f0c: 0x24520004  addiu       $s2, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230F10u;
        goto label_230f10;
    }
    ctx->pc = 0x230F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230F10u);
        ctx->pc = 0x230F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F08u;
        // 0x230f0c: 0x24520004  addiu       $s2, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230F08u, 0x230F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230F10u;
label_230f10:
    // 0x230f10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230f14:
    // 0x230f14: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230f18:
    // 0x230f18: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x230f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_230f1c:
    // 0x230f1c: 0x40f809  jalr        $v0
label_230f20:
    if (ctx->pc == 0x230F20u) {
        ctx->pc = 0x230F24u;
        goto label_230f24;
    }
    ctx->pc = 0x230F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230F24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230F1Cu, 0x230F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230F24u;
label_230f24:
    // 0x230f24: 0x8fae0060  lw          $t6, 0x60($sp)
    ctx->pc = 0x230f24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_230f28:
    // 0x230f28: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x230f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_230f2c:
    // 0x230f2c: 0x1f5782b  sltu        $t7, $t7, $s5
    ctx->pc = 0x230f2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_230f30:
    // 0x230f30: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_230f34:
    if (ctx->pc == 0x230F34u) {
        ctx->pc = 0x230F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F30u;
        // 0x230f34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230F38u;
        goto label_230f38;
    }
    ctx->pc = 0x230F30u;
    {
        const bool branch_taken_0x230f30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x230F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F30u;
        // 0x230f34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230f30) {
            ctx->pc = 0x230F44u;
            goto label_230f44;
        }
    }
    ctx->pc = 0x230F38u;
label_230f38:
    // 0x230f38: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x230f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_230f3c:
    // 0x230f3c: 0xc07a8d8  jal         func_1EA360
label_230f40:
    if (ctx->pc == 0x230F40u) {
        ctx->pc = 0x230F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F3Cu;
        // 0x230f40: 0x2484ae88  addiu       $a0, $a0, -0x5178 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230F44u;
        goto label_230f44;
    }
    ctx->pc = 0x230F3Cu;
    SET_GPR_U32(ctx, 31, 0x230F44u);
    ctx->pc = 0x230F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230F3Cu;
    // 0x230f40: 0x2484ae88  addiu       $a0, $a0, -0x5178 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x230F3Cu, 0x230F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F44u;
label_230f44:
    // 0x230f44: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x230f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_230f48:
    // 0x230f48: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x230f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_230f4c:
    // 0x230f4c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x230f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_230f50:
    // 0x230f50: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x230f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_230f54:
    // 0x230f54: 0xc08e0da  jal         func_238368
label_230f58:
    if (ctx->pc == 0x230F58u) {
        ctx->pc = 0x230F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F54u;
        // 0x230f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230F5Cu;
        goto label_230f5c;
    }
    ctx->pc = 0x230F54u;
    SET_GPR_U32(ctx, 31, 0x230F5Cu);
    ctx->pc = 0x230F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230F54u;
    // 0x230f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238368u, 0x230F54u, 0x230F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F5Cu;
label_230f5c:
    // 0x230f5c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x230f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_230f60:
    // 0x230f60: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x230f60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_230f64:
    // 0x230f64: 0xa24f000c  sb          $t7, 0xC($s2)
    ctx->pc = 0x230f64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 15));
label_230f68:
    // 0x230f68: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x230f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_230f6c:
    // 0x230f6c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x230f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_230f70:
    // 0x230f70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x230f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230f74:
    // 0x230f74: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x230f74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_230f78:
    // 0x230f78: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x230f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_230f7c:
    // 0x230f7c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x230f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_230f80:
    // 0x230f80: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x230f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_230f84:
    // 0x230f84: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x230f84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_230f88:
    // 0x230f88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x230f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_230f8c:
    // 0x230f8c: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x230f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_230f90:
    // 0x230f90: 0xc08d516  jal         func_235458
label_230f94:
    if (ctx->pc == 0x230F94u) {
        ctx->pc = 0x230F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F90u;
        // 0x230f94: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230F98u;
        goto label_230f98;
    }
    ctx->pc = 0x230F90u;
    SET_GPR_U32(ctx, 31, 0x230F98u);
    ctx->pc = 0x230F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230F90u;
    // 0x230f94: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x230F90u, 0x230F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F98u;
label_230f98:
    // 0x230f98: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_230f9c:
    if (ctx->pc == 0x230F9Cu) {
        ctx->pc = 0x230F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F98u;
        // 0x230f9c: 0xafb20030  sw          $s2, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230FA0u;
        goto label_230fa0;
    }
    ctx->pc = 0x230F98u;
    {
        const bool branch_taken_0x230f98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x230F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F98u;
        // 0x230f9c: 0xafb20030  sw          $s2, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230f98) {
            ctx->pc = 0x230FB0u;
            goto label_230fb0;
        }
    }
    ctx->pc = 0x230FA0u;
label_230fa0:
    // 0x230fa0: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x230fa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_230fa4:
    // 0x230fa4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230fa8:
    // 0x230fa8: 0x1e0f809  jalr        $t7
label_230fac:
    if (ctx->pc == 0x230FACu) {
        ctx->pc = 0x230FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FA8u;
        // 0x230fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230FB0u;
        goto label_230fb0;
    }
    ctx->pc = 0x230FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230FB0u);
        ctx->pc = 0x230FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FA8u;
        // 0x230fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230FA8u, 0x230FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230FB0u;
label_230fb0:
    // 0x230fb0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x230fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_230fb4:
    // 0x230fb4: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x230fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_230fb8:
    // 0x230fb8: 0x508f0075  beql        $a0, $t7, . + 4 + (0x75 << 2)
label_230fbc:
    if (ctx->pc == 0x230FBCu) {
        ctx->pc = 0x230FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FB8u;
        // 0x230fbc: 0x8ec50140  lw          $a1, 0x140($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230FC0u;
        goto label_230fc0;
    }
    ctx->pc = 0x230FB8u;
    {
        const bool branch_taken_0x230fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x230fb8) {
            ctx->pc = 0x230FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230FB8u;
            // 0x230fbc: 0x8ec50140  lw          $a1, 0x140($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231190u;
            goto label_231190;
        }
    }
    ctx->pc = 0x230FC0u;
label_230fc0:
    // 0x230fc0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230fc4:
    if (ctx->pc == 0x230FC4u) {
        ctx->pc = 0x230FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FC0u;
        // 0x230fc4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230FC8u;
        goto label_230fc8;
    }
    ctx->pc = 0x230FC0u;
    {
        const bool branch_taken_0x230fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FC0u;
        // 0x230fc4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230fc0) {
            ctx->pc = 0x230FD8u;
            goto label_230fd8;
        }
    }
    ctx->pc = 0x230FC8u;
label_230fc8:
    // 0x230fc8: 0xc089e34  jal         func_2278D0
label_230fcc:
    if (ctx->pc == 0x230FCCu) {
        ctx->pc = 0x230FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FC8u;
        // 0x230fcc: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230FD0u;
        goto label_230fd0;
    }
    ctx->pc = 0x230FC8u;
    SET_GPR_U32(ctx, 31, 0x230FD0u);
    ctx->pc = 0x230FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230FC8u;
    // 0x230fcc: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230FC8u, 0x230FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230FD0u;
label_230fd0:
    // 0x230fd0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x230fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_230fd4:
    // 0x230fd4: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x230fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_230fd8:
    // 0x230fd8: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x230fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_230fdc:
    // 0x230fdc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x230fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_230fe0:
    // 0x230fe0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230fe4:
    if (ctx->pc == 0x230FE4u) {
        ctx->pc = 0x230FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230FE0u;
        // 0x230fe4: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230FE8u;
        goto label_230fe8;
    }
    ctx->pc = 0x230FE0u;
    {
        const bool branch_taken_0x230fe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230fe0) {
            ctx->pc = 0x230FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230FE0u;
            // 0x230fe4: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231038u;
            goto label_231038;
        }
    }
    ctx->pc = 0x230FE8u;
label_230fe8:
    // 0x230fe8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230fec:
    // 0x230fec: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230ff0:
    // 0x230ff0: 0x1e0f809  jalr        $t7
label_230ff4:
    if (ctx->pc == 0x230FF4u) {
        ctx->pc = 0x230FF8u;
        goto label_230ff8;
    }
    ctx->pc = 0x230FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230FF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230FF0u, 0x230FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230FF8u;
label_230ff8:
    // 0x230ff8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x230ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_230ffc:
    // 0x230ffc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231000:
    // 0x231000: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231004:
    // 0x231004: 0x40f809  jalr        $v0
label_231008:
    if (ctx->pc == 0x231008u) {
        ctx->pc = 0x23100Cu;
        goto label_23100c;
    }
    ctx->pc = 0x231004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23100Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231004u, 0x23100Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23100Cu;
label_23100c:
    // 0x23100c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231010:
    if (ctx->pc == 0x231010u) {
        ctx->pc = 0x231010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23100Cu;
        // 0x231010: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231014u;
        goto label_231014;
    }
    ctx->pc = 0x23100Cu;
    {
        const bool branch_taken_0x23100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23100c) {
            ctx->pc = 0x231010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23100Cu;
            // 0x231010: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231034u;
            goto label_231034;
        }
    }
    ctx->pc = 0x231014u;
label_231014:
    // 0x231014: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x231014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_231018:
    // 0x231018: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23101c:
    if (ctx->pc == 0x23101Cu) {
        ctx->pc = 0x23101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231018u;
        // 0x23101c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231020u;
        goto label_231020;
    }
    ctx->pc = 0x231018u;
    {
        const bool branch_taken_0x231018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231018) {
            ctx->pc = 0x23101Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231018u;
            // 0x23101c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231034u;
            goto label_231034;
        }
    }
    ctx->pc = 0x231020u;
label_231020:
    // 0x231020: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231020u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231024:
    // 0x231024: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231028:
    // 0x231028: 0x1e0f809  jalr        $t7
label_23102c:
    if (ctx->pc == 0x23102Cu) {
        ctx->pc = 0x231030u;
        goto label_231030;
    }
    ctx->pc = 0x231028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231030u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231028u, 0x231030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231030u;
label_231030:
    // 0x231030: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x231030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_231034:
    // 0x231034: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x231034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_231038:
    // 0x231038: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x231038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23103c:
    // 0x23103c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23103cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231040:
    // 0x231040: 0xc089f48  jal         func_227D20
label_231044:
    if (ctx->pc == 0x231044u) {
        ctx->pc = 0x231044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231040u;
        // 0x231044: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231048u;
        goto label_231048;
    }
    ctx->pc = 0x231040u;
    SET_GPR_U32(ctx, 31, 0x231048u);
    ctx->pc = 0x231044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231040u;
    // 0x231044: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x231040u, 0x231048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231048u;
label_231048:
    // 0x231048: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x231048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_23104c:
    // 0x23104c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23104cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231050:
    // 0x231050: 0xc089f48  jal         func_227D20
label_231054:
    if (ctx->pc == 0x231054u) {
        ctx->pc = 0x231054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231050u;
        // 0x231054: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231058u;
        goto label_231058;
    }
    ctx->pc = 0x231050u;
    SET_GPR_U32(ctx, 31, 0x231058u);
    ctx->pc = 0x231054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231050u;
    // 0x231054: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x231050u, 0x231058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231058u;
label_231058:
    // 0x231058: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23105c:
    // 0x23105c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_231060:
    if (ctx->pc == 0x231060u) {
        ctx->pc = 0x231060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23105Cu;
        // 0x231060: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231064u;
        goto label_231064;
    }
    ctx->pc = 0x23105Cu;
    {
        const bool branch_taken_0x23105c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23105c) {
            ctx->pc = 0x231060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23105Cu;
            // 0x231060: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2310B4u;
            goto label_2310b4;
        }
    }
    ctx->pc = 0x231064u;
label_231064:
    // 0x231064: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231068:
    // 0x231068: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23106c:
    // 0x23106c: 0x1e0f809  jalr        $t7
label_231070:
    if (ctx->pc == 0x231070u) {
        ctx->pc = 0x231074u;
        goto label_231074;
    }
    ctx->pc = 0x23106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231074u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23106Cu, 0x231074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231074u;
label_231074:
    // 0x231074: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231078:
    // 0x231078: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23107c:
    // 0x23107c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23107cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231080:
    // 0x231080: 0x40f809  jalr        $v0
label_231084:
    if (ctx->pc == 0x231084u) {
        ctx->pc = 0x231088u;
        goto label_231088;
    }
    ctx->pc = 0x231080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231088u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231080u, 0x231088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231088u;
label_231088:
    // 0x231088: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23108c:
    if (ctx->pc == 0x23108Cu) {
        ctx->pc = 0x23108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231088u;
        // 0x23108c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231090u;
        goto label_231090;
    }
    ctx->pc = 0x231088u;
    {
        const bool branch_taken_0x231088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231088) {
            ctx->pc = 0x23108Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231088u;
            // 0x23108c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2310B0u;
            goto label_2310b0;
        }
    }
    ctx->pc = 0x231090u;
label_231090:
    // 0x231090: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231094:
    // 0x231094: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231098:
    if (ctx->pc == 0x231098u) {
        ctx->pc = 0x231098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231094u;
        // 0x231098: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23109Cu;
        goto label_23109c;
    }
    ctx->pc = 0x231094u;
    {
        const bool branch_taken_0x231094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231094) {
            ctx->pc = 0x231098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231094u;
            // 0x231098: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2310B0u;
            goto label_2310b0;
        }
    }
    ctx->pc = 0x23109Cu;
label_23109c:
    // 0x23109c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23109cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2310a0:
    // 0x2310a0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2310a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2310a4:
    // 0x2310a4: 0x1e0f809  jalr        $t7
label_2310a8:
    if (ctx->pc == 0x2310A8u) {
        ctx->pc = 0x2310ACu;
        goto label_2310ac;
    }
    ctx->pc = 0x2310A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2310ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2310A4u, 0x2310ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2310ACu;
label_2310ac:
    // 0x2310ac: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2310acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_2310b0:
    // 0x2310b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2310b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2310b4:
    // 0x2310b4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2310b8:
    if (ctx->pc == 0x2310B8u) {
        ctx->pc = 0x2310B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2310B4u;
        // 0x2310b8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2310BCu;
        goto label_2310bc;
    }
    ctx->pc = 0x2310B4u;
    {
        const bool branch_taken_0x2310b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2310b4) {
            ctx->pc = 0x2310B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2310B4u;
            // 0x2310b8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23110Cu;
            goto label_23110c;
        }
    }
    ctx->pc = 0x2310BCu;
label_2310bc:
    // 0x2310bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2310bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2310c0:
    // 0x2310c0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2310c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2310c4:
    // 0x2310c4: 0x1e0f809  jalr        $t7
label_2310c8:
    if (ctx->pc == 0x2310C8u) {
        ctx->pc = 0x2310CCu;
        goto label_2310cc;
    }
    ctx->pc = 0x2310C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2310CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2310C4u, 0x2310CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2310CCu;
label_2310cc:
    // 0x2310cc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2310ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2310d0:
    // 0x2310d0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2310d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2310d4:
    // 0x2310d4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2310d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2310d8:
    // 0x2310d8: 0x40f809  jalr        $v0
label_2310dc:
    if (ctx->pc == 0x2310DCu) {
        ctx->pc = 0x2310E0u;
        goto label_2310e0;
    }
    ctx->pc = 0x2310D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2310E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2310D8u, 0x2310E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2310E0u;
label_2310e0:
    // 0x2310e0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2310e4:
    if (ctx->pc == 0x2310E4u) {
        ctx->pc = 0x2310E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2310E0u;
        // 0x2310e4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2310E8u;
        goto label_2310e8;
    }
    ctx->pc = 0x2310E0u;
    {
        const bool branch_taken_0x2310e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2310e0) {
            ctx->pc = 0x2310E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2310E0u;
            // 0x2310e4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231108u;
            goto label_231108;
        }
    }
    ctx->pc = 0x2310E8u;
label_2310e8:
    // 0x2310e8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2310e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2310ec:
    // 0x2310ec: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2310f0:
    if (ctx->pc == 0x2310F0u) {
        ctx->pc = 0x2310F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2310ECu;
        // 0x2310f0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2310F4u;
        goto label_2310f4;
    }
    ctx->pc = 0x2310ECu;
    {
        const bool branch_taken_0x2310ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2310ec) {
            ctx->pc = 0x2310F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2310ECu;
            // 0x2310f0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231108u;
            goto label_231108;
        }
    }
    ctx->pc = 0x2310F4u;
label_2310f4:
    // 0x2310f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2310f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2310f8:
    // 0x2310f8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2310f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2310fc:
    // 0x2310fc: 0x1e0f809  jalr        $t7
label_231100:
    if (ctx->pc == 0x231100u) {
        ctx->pc = 0x231104u;
        goto label_231104;
    }
    ctx->pc = 0x2310FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231104u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2310FCu, 0x231104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231104u;
label_231104:
    // 0x231104: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x231104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_231108:
    // 0x231108: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23110c:
    // 0x23110c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_231110:
    if (ctx->pc == 0x231110u) {
        ctx->pc = 0x231110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23110Cu;
        // 0x231110: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231114u;
        goto label_231114;
    }
    ctx->pc = 0x23110Cu;
    {
        const bool branch_taken_0x23110c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23110Cu;
        // 0x231110: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23110c) {
            ctx->pc = 0x231164u;
            goto label_231164;
        }
    }
    ctx->pc = 0x231114u;
label_231114:
    // 0x231114: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231118:
    // 0x231118: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23111c:
    // 0x23111c: 0x1e0f809  jalr        $t7
label_231120:
    if (ctx->pc == 0x231120u) {
        ctx->pc = 0x231124u;
        goto label_231124;
    }
    ctx->pc = 0x23111Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231124u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23111Cu, 0x231124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231124u;
label_231124:
    // 0x231124: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231128:
    // 0x231128: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23112c:
    // 0x23112c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231130:
    // 0x231130: 0x40f809  jalr        $v0
label_231134:
    if (ctx->pc == 0x231134u) {
        ctx->pc = 0x231138u;
        goto label_231138;
    }
    ctx->pc = 0x231130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231138u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231130u, 0x231138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231138u;
label_231138:
    // 0x231138: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23113c:
    if (ctx->pc == 0x23113Cu) {
        ctx->pc = 0x23113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231138u;
        // 0x23113c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231140u;
        goto label_231140;
    }
    ctx->pc = 0x231138u;
    {
        const bool branch_taken_0x231138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231138) {
            ctx->pc = 0x23113Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231138u;
            // 0x23113c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231160u;
            goto label_231160;
        }
    }
    ctx->pc = 0x231140u;
label_231140:
    // 0x231140: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231144:
    // 0x231144: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231148:
    if (ctx->pc == 0x231148u) {
        ctx->pc = 0x231148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231144u;
        // 0x231148: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23114Cu;
        goto label_23114c;
    }
    ctx->pc = 0x231144u;
    {
        const bool branch_taken_0x231144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231144) {
            ctx->pc = 0x231148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231144u;
            // 0x231148: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231160u;
            goto label_231160;
        }
    }
    ctx->pc = 0x23114Cu;
label_23114c:
    // 0x23114c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23114cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231150:
    // 0x231150: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231154:
    // 0x231154: 0x1e0f809  jalr        $t7
label_231158:
    if (ctx->pc == 0x231158u) {
        ctx->pc = 0x23115Cu;
        goto label_23115c;
    }
    ctx->pc = 0x231154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23115Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231154u, 0x23115Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23115Cu;
label_23115c:
    // 0x23115c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23115cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_231160:
    // 0x231160: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x231160u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_231164:
    // 0x231164: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x231164u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_231168:
    // 0x231168: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x231168u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_23116c:
    // 0x23116c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x23116cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_231170:
    // 0x231170: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x231170u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_231174:
    // 0x231174: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x231174u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_231178:
    // 0x231178: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x231178u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_23117c:
    // 0x23117c: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x23117cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_231180:
    // 0x231180: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x231180u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_231184:
    // 0x231184: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x231184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_231188:
    // 0x231188: 0x3e00008  jr          $ra
label_23118c:
    if (ctx->pc == 0x23118Cu) {
        ctx->pc = 0x23118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231188u;
        // 0x23118c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231190u;
        goto label_231190;
    }
    ctx->pc = 0x231188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231188u;
        // 0x23118c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231190u;
label_231190:
    // 0x231190: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x231190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_231194:
    // 0x231194: 0xc08d52c  jal         func_2354B0
label_231198:
    if (ctx->pc == 0x231198u) {
        ctx->pc = 0x231198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231194u;
        // 0x231198: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23119Cu;
        goto label_23119c;
    }
    ctx->pc = 0x231194u;
    SET_GPR_U32(ctx, 31, 0x23119Cu);
    ctx->pc = 0x231198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231194u;
    // 0x231198: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x231194u, 0x23119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23119Cu;
label_23119c:
    // 0x23119c: 0x1000ff90  b           . + 4 + (-0x70 << 2)
label_2311a0:
    if (ctx->pc == 0x2311A0u) {
        ctx->pc = 0x2311A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23119Cu;
        // 0x2311a0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2311A4u;
        goto label_2311a4;
    }
    ctx->pc = 0x23119Cu;
    {
        const bool branch_taken_0x23119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2311A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23119Cu;
        // 0x2311a0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23119c) {
            ctx->pc = 0x230FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230fe0;
        }
    }
    ctx->pc = 0x2311A4u;
label_2311a4:
    // 0x2311a4: 0x0  nop
    ctx->pc = 0x2311a4u;
    // NOP
    ctx->pc = 0x2311a8u;
}
