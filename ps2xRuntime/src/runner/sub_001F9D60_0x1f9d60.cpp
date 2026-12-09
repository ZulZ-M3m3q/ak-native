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

// Function: sub_001F9D60
// Address: 0x1f9d60 - 0x1fa080
void sub_001F9D60_0x1f9d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9D60_0x1f9d60");
#endif

    switch (ctx->pc) {
        case 0x1f9d60u: goto label_1f9d60;
        case 0x1f9d64u: goto label_1f9d64;
        case 0x1f9d68u: goto label_1f9d68;
        case 0x1f9d6cu: goto label_1f9d6c;
        case 0x1f9d70u: goto label_1f9d70;
        case 0x1f9d74u: goto label_1f9d74;
        case 0x1f9d78u: goto label_1f9d78;
        case 0x1f9d7cu: goto label_1f9d7c;
        case 0x1f9d80u: goto label_1f9d80;
        case 0x1f9d84u: goto label_1f9d84;
        case 0x1f9d88u: goto label_1f9d88;
        case 0x1f9d8cu: goto label_1f9d8c;
        case 0x1f9d90u: goto label_1f9d90;
        case 0x1f9d94u: goto label_1f9d94;
        case 0x1f9d98u: goto label_1f9d98;
        case 0x1f9d9cu: goto label_1f9d9c;
        case 0x1f9da0u: goto label_1f9da0;
        case 0x1f9da4u: goto label_1f9da4;
        case 0x1f9da8u: goto label_1f9da8;
        case 0x1f9dacu: goto label_1f9dac;
        case 0x1f9db0u: goto label_1f9db0;
        case 0x1f9db4u: goto label_1f9db4;
        case 0x1f9db8u: goto label_1f9db8;
        case 0x1f9dbcu: goto label_1f9dbc;
        case 0x1f9dc0u: goto label_1f9dc0;
        case 0x1f9dc4u: goto label_1f9dc4;
        case 0x1f9dc8u: goto label_1f9dc8;
        case 0x1f9dccu: goto label_1f9dcc;
        case 0x1f9dd0u: goto label_1f9dd0;
        case 0x1f9dd4u: goto label_1f9dd4;
        case 0x1f9dd8u: goto label_1f9dd8;
        case 0x1f9ddcu: goto label_1f9ddc;
        case 0x1f9de0u: goto label_1f9de0;
        case 0x1f9de4u: goto label_1f9de4;
        case 0x1f9de8u: goto label_1f9de8;
        case 0x1f9decu: goto label_1f9dec;
        case 0x1f9df0u: goto label_1f9df0;
        case 0x1f9df4u: goto label_1f9df4;
        case 0x1f9df8u: goto label_1f9df8;
        case 0x1f9dfcu: goto label_1f9dfc;
        case 0x1f9e00u: goto label_1f9e00;
        case 0x1f9e04u: goto label_1f9e04;
        case 0x1f9e08u: goto label_1f9e08;
        case 0x1f9e0cu: goto label_1f9e0c;
        case 0x1f9e10u: goto label_1f9e10;
        case 0x1f9e14u: goto label_1f9e14;
        case 0x1f9e18u: goto label_1f9e18;
        case 0x1f9e1cu: goto label_1f9e1c;
        case 0x1f9e20u: goto label_1f9e20;
        case 0x1f9e24u: goto label_1f9e24;
        case 0x1f9e28u: goto label_1f9e28;
        case 0x1f9e2cu: goto label_1f9e2c;
        case 0x1f9e30u: goto label_1f9e30;
        case 0x1f9e34u: goto label_1f9e34;
        case 0x1f9e38u: goto label_1f9e38;
        case 0x1f9e3cu: goto label_1f9e3c;
        case 0x1f9e40u: goto label_1f9e40;
        case 0x1f9e44u: goto label_1f9e44;
        case 0x1f9e48u: goto label_1f9e48;
        case 0x1f9e4cu: goto label_1f9e4c;
        case 0x1f9e50u: goto label_1f9e50;
        case 0x1f9e54u: goto label_1f9e54;
        case 0x1f9e58u: goto label_1f9e58;
        case 0x1f9e5cu: goto label_1f9e5c;
        case 0x1f9e60u: goto label_1f9e60;
        case 0x1f9e64u: goto label_1f9e64;
        case 0x1f9e68u: goto label_1f9e68;
        case 0x1f9e6cu: goto label_1f9e6c;
        case 0x1f9e70u: goto label_1f9e70;
        case 0x1f9e74u: goto label_1f9e74;
        case 0x1f9e78u: goto label_1f9e78;
        case 0x1f9e7cu: goto label_1f9e7c;
        case 0x1f9e80u: goto label_1f9e80;
        case 0x1f9e84u: goto label_1f9e84;
        case 0x1f9e88u: goto label_1f9e88;
        case 0x1f9e8cu: goto label_1f9e8c;
        case 0x1f9e90u: goto label_1f9e90;
        case 0x1f9e94u: goto label_1f9e94;
        case 0x1f9e98u: goto label_1f9e98;
        case 0x1f9e9cu: goto label_1f9e9c;
        case 0x1f9ea0u: goto label_1f9ea0;
        case 0x1f9ea4u: goto label_1f9ea4;
        case 0x1f9ea8u: goto label_1f9ea8;
        case 0x1f9eacu: goto label_1f9eac;
        case 0x1f9eb0u: goto label_1f9eb0;
        case 0x1f9eb4u: goto label_1f9eb4;
        case 0x1f9eb8u: goto label_1f9eb8;
        case 0x1f9ebcu: goto label_1f9ebc;
        case 0x1f9ec0u: goto label_1f9ec0;
        case 0x1f9ec4u: goto label_1f9ec4;
        case 0x1f9ec8u: goto label_1f9ec8;
        case 0x1f9eccu: goto label_1f9ecc;
        case 0x1f9ed0u: goto label_1f9ed0;
        case 0x1f9ed4u: goto label_1f9ed4;
        case 0x1f9ed8u: goto label_1f9ed8;
        case 0x1f9edcu: goto label_1f9edc;
        case 0x1f9ee0u: goto label_1f9ee0;
        case 0x1f9ee4u: goto label_1f9ee4;
        case 0x1f9ee8u: goto label_1f9ee8;
        case 0x1f9eecu: goto label_1f9eec;
        case 0x1f9ef0u: goto label_1f9ef0;
        case 0x1f9ef4u: goto label_1f9ef4;
        case 0x1f9ef8u: goto label_1f9ef8;
        case 0x1f9efcu: goto label_1f9efc;
        case 0x1f9f00u: goto label_1f9f00;
        case 0x1f9f04u: goto label_1f9f04;
        case 0x1f9f08u: goto label_1f9f08;
        case 0x1f9f0cu: goto label_1f9f0c;
        case 0x1f9f10u: goto label_1f9f10;
        case 0x1f9f14u: goto label_1f9f14;
        case 0x1f9f18u: goto label_1f9f18;
        case 0x1f9f1cu: goto label_1f9f1c;
        case 0x1f9f20u: goto label_1f9f20;
        case 0x1f9f24u: goto label_1f9f24;
        case 0x1f9f28u: goto label_1f9f28;
        case 0x1f9f2cu: goto label_1f9f2c;
        case 0x1f9f30u: goto label_1f9f30;
        case 0x1f9f34u: goto label_1f9f34;
        case 0x1f9f38u: goto label_1f9f38;
        case 0x1f9f3cu: goto label_1f9f3c;
        case 0x1f9f40u: goto label_1f9f40;
        case 0x1f9f44u: goto label_1f9f44;
        case 0x1f9f48u: goto label_1f9f48;
        case 0x1f9f4cu: goto label_1f9f4c;
        case 0x1f9f50u: goto label_1f9f50;
        case 0x1f9f54u: goto label_1f9f54;
        case 0x1f9f58u: goto label_1f9f58;
        case 0x1f9f5cu: goto label_1f9f5c;
        case 0x1f9f60u: goto label_1f9f60;
        case 0x1f9f64u: goto label_1f9f64;
        case 0x1f9f68u: goto label_1f9f68;
        case 0x1f9f6cu: goto label_1f9f6c;
        case 0x1f9f70u: goto label_1f9f70;
        case 0x1f9f74u: goto label_1f9f74;
        case 0x1f9f78u: goto label_1f9f78;
        case 0x1f9f7cu: goto label_1f9f7c;
        case 0x1f9f80u: goto label_1f9f80;
        case 0x1f9f84u: goto label_1f9f84;
        case 0x1f9f88u: goto label_1f9f88;
        case 0x1f9f8cu: goto label_1f9f8c;
        case 0x1f9f90u: goto label_1f9f90;
        case 0x1f9f94u: goto label_1f9f94;
        case 0x1f9f98u: goto label_1f9f98;
        case 0x1f9f9cu: goto label_1f9f9c;
        case 0x1f9fa0u: goto label_1f9fa0;
        case 0x1f9fa4u: goto label_1f9fa4;
        case 0x1f9fa8u: goto label_1f9fa8;
        case 0x1f9facu: goto label_1f9fac;
        case 0x1f9fb0u: goto label_1f9fb0;
        case 0x1f9fb4u: goto label_1f9fb4;
        case 0x1f9fb8u: goto label_1f9fb8;
        case 0x1f9fbcu: goto label_1f9fbc;
        case 0x1f9fc0u: goto label_1f9fc0;
        case 0x1f9fc4u: goto label_1f9fc4;
        case 0x1f9fc8u: goto label_1f9fc8;
        case 0x1f9fccu: goto label_1f9fcc;
        case 0x1f9fd0u: goto label_1f9fd0;
        case 0x1f9fd4u: goto label_1f9fd4;
        case 0x1f9fd8u: goto label_1f9fd8;
        case 0x1f9fdcu: goto label_1f9fdc;
        case 0x1f9fe0u: goto label_1f9fe0;
        case 0x1f9fe4u: goto label_1f9fe4;
        case 0x1f9fe8u: goto label_1f9fe8;
        case 0x1f9fecu: goto label_1f9fec;
        case 0x1f9ff0u: goto label_1f9ff0;
        case 0x1f9ff4u: goto label_1f9ff4;
        case 0x1f9ff8u: goto label_1f9ff8;
        case 0x1f9ffcu: goto label_1f9ffc;
        case 0x1fa000u: goto label_1fa000;
        case 0x1fa004u: goto label_1fa004;
        case 0x1fa008u: goto label_1fa008;
        case 0x1fa00cu: goto label_1fa00c;
        case 0x1fa010u: goto label_1fa010;
        case 0x1fa014u: goto label_1fa014;
        case 0x1fa018u: goto label_1fa018;
        case 0x1fa01cu: goto label_1fa01c;
        case 0x1fa020u: goto label_1fa020;
        case 0x1fa024u: goto label_1fa024;
        case 0x1fa028u: goto label_1fa028;
        case 0x1fa02cu: goto label_1fa02c;
        case 0x1fa030u: goto label_1fa030;
        case 0x1fa034u: goto label_1fa034;
        case 0x1fa038u: goto label_1fa038;
        case 0x1fa03cu: goto label_1fa03c;
        case 0x1fa040u: goto label_1fa040;
        case 0x1fa044u: goto label_1fa044;
        case 0x1fa048u: goto label_1fa048;
        case 0x1fa04cu: goto label_1fa04c;
        case 0x1fa050u: goto label_1fa050;
        case 0x1fa054u: goto label_1fa054;
        case 0x1fa058u: goto label_1fa058;
        case 0x1fa05cu: goto label_1fa05c;
        case 0x1fa060u: goto label_1fa060;
        case 0x1fa064u: goto label_1fa064;
        case 0x1fa068u: goto label_1fa068;
        case 0x1fa06cu: goto label_1fa06c;
        case 0x1fa070u: goto label_1fa070;
        case 0x1fa074u: goto label_1fa074;
        case 0x1fa078u: goto label_1fa078;
        case 0x1fa07cu: goto label_1fa07c;
        default: break;
    }

    ctx->pc = 0x1f9d60u;

label_1f9d60:
    // 0x1f9d60: 0x27bdf460  addiu       $sp, $sp, -0xBA0
    ctx->pc = 0x1f9d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964320));
label_1f9d64:
    // 0x1f9d64: 0xffb10b58  sd          $s1, 0xB58($sp)
    ctx->pc = 0x1f9d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2904), GPR_U64(ctx, 17));
label_1f9d68:
    // 0x1f9d68: 0xffb20b60  sd          $s2, 0xB60($sp)
    ctx->pc = 0x1f9d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2912), GPR_U64(ctx, 18));
label_1f9d6c:
    // 0x1f9d6c: 0xffb30b68  sd          $s3, 0xB68($sp)
    ctx->pc = 0x1f9d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2920), GPR_U64(ctx, 19));
label_1f9d70:
    // 0x1f9d70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f9d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f9d74:
    // 0x1f9d74: 0xffb40b70  sd          $s4, 0xB70($sp)
    ctx->pc = 0x1f9d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2928), GPR_U64(ctx, 20));
label_1f9d78:
    // 0x1f9d78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f9d78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f9d7c:
    // 0x1f9d7c: 0xffb50b78  sd          $s5, 0xB78($sp)
    ctx->pc = 0x1f9d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2936), GPR_U64(ctx, 21));
label_1f9d80:
    // 0x1f9d80: 0xffb60b80  sd          $s6, 0xB80($sp)
    ctx->pc = 0x1f9d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2944), GPR_U64(ctx, 22));
label_1f9d84:
    // 0x1f9d84: 0xffb70b88  sd          $s7, 0xB88($sp)
    ctx->pc = 0x1f9d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2952), GPR_U64(ctx, 23));
label_1f9d88:
    // 0x1f9d88: 0x2415001a  addiu       $s5, $zero, 0x1A
    ctx->pc = 0x1f9d88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1f9d8c:
    // 0x1f9d8c: 0xffbe0b90  sd          $fp, 0xB90($sp)
    ctx->pc = 0x1f9d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2960), GPR_U64(ctx, 30));
label_1f9d90:
    // 0x1f9d90: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x1f9d90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1f9d94:
    // 0x1f9d94: 0xffb00b50  sd          $s0, 0xB50($sp)
    ctx->pc = 0x1f9d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2896), GPR_U64(ctx, 16));
label_1f9d98:
    // 0x1f9d98: 0x24170008  addiu       $s7, $zero, 0x8
    ctx->pc = 0x1f9d98u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1f9d9c:
    // 0x1f9d9c: 0xffbf0b98  sd          $ra, 0xB98($sp)
    ctx->pc = 0x1f9d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2968), GPR_U64(ctx, 31));
label_1f9da0:
    // 0x1f9da0: 0x241e0007  addiu       $fp, $zero, 0x7
    ctx->pc = 0x1f9da0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1f9da4:
    // 0x1f9da4: 0xdc8f0010  ld          $t7, 0x10($a0)
    ctx->pc = 0x1f9da4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_1f9da8:
    // 0x1f9da8: 0xdc8e0018  ld          $t6, 0x18($a0)
    ctx->pc = 0x1f9da8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_1f9dac:
    // 0x1f9dac: 0xfa03c  dsll32      $s4, $t7, 0
    ctx->pc = 0x1f9dacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) << (32 + 0));
label_1f9db0:
    // 0x1f9db0: 0xe983c  dsll32      $s3, $t6, 0
    ctx->pc = 0x1f9db0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 14) << (32 + 0));
label_1f9db4:
    // 0x1f9db4: 0x14a03f  dsra32      $s4, $s4, 0
    ctx->pc = 0x1f9db4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 0));
label_1f9db8:
    // 0x1f9db8: 0x13983f  dsra32      $s3, $s3, 0
    ctx->pc = 0x1f9db8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
label_1f9dbc:
    // 0x1f9dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f9dc0:
    // 0x1f9dc0: 0xc07e390  jal         func_1F8E40
label_1f9dc4:
    if (ctx->pc == 0x1F9DC4u) {
        ctx->pc = 0x1F9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DC0u;
        // 0x1f9dc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9DC8u;
        goto label_1f9dc8;
    }
    ctx->pc = 0x1F9DC0u;
    SET_GPR_U32(ctx, 31, 0x1F9DC8u);
    ctx->pc = 0x1F9DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9DC0u;
    // 0x1f9dc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8E40u, 0x1F9DC0u, 0x1F9DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DC8u;
label_1f9dc8:
    // 0x1f9dc8: 0x384f0005  xori        $t7, $v0, 0x5
    ctx->pc = 0x1f9dc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
label_1f9dcc:
    // 0x1f9dcc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1f9dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f9dd0:
    // 0x1f9dd0: 0x2af280a  movz        $a1, $s5, $t7
    ctx->pc = 0x1f9dd0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 21));
label_1f9dd4:
    // 0x1f9dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9dd8:
    // 0x1f9dd8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f9dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f9ddc:
    // 0x1f9ddc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f9ddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f9de0:
    // 0x1f9de0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1f9de0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f9de4:
    // 0x1f9de4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f9de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9de8:
    // 0x1f9de8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1f9dec:
    if (ctx->pc == 0x1F9DECu) {
        ctx->pc = 0x1F9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DE8u;
        // 0x1f9dec: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9DF0u;
        goto label_1f9df0;
    }
    ctx->pc = 0x1F9DE8u;
    {
        const bool branch_taken_0x1f9de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DE8u;
        // 0x1f9dec: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9de8) {
            ctx->pc = 0x1F9DF8u;
            goto label_1f9df8;
        }
    }
    ctx->pc = 0x1F9DF0u;
label_1f9df0:
    // 0x1f9df0: 0x5456001c  bnel        $v0, $s6, . + 4 + (0x1C << 2)
label_1f9df4:
    if (ctx->pc == 0x1F9DF4u) {
        ctx->pc = 0x1F9DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DF0u;
        // 0x1f9df4: 0xdfb00b50  ld          $s0, 0xB50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2896)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9DF8u;
        goto label_1f9df8;
    }
    ctx->pc = 0x1F9DF0u;
    {
        const bool branch_taken_0x1f9df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1f9df0) {
            ctx->pc = 0x1F9DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9DF0u;
            // 0x1f9df4: 0xdfb00b50  ld          $s0, 0xB50($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2896)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9E64u;
            goto label_1f9e64;
        }
    }
    ctx->pc = 0x1F9DF8u;
label_1f9df8:
    // 0x1f9df8: 0x280f809  jalr        $s4
label_1f9dfc:
    if (ctx->pc == 0x1F9DFCu) {
        ctx->pc = 0x1F9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DF8u;
        // 0x1f9dfc: 0xde460000  ld          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E00u;
        goto label_1f9e00;
    }
    ctx->pc = 0x1F9DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1F9E00u);
        ctx->pc = 0x1F9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DF8u;
        // 0x1f9dfc: 0xde460000  ld          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9DF8u, 0x1F9E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F9E00u;
label_1f9e00:
    // 0x1f9e00: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f9e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f9e04:
    // 0x1f9e04: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f9e04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f9e08:
    // 0x1f9e08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f9e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9e0c:
    // 0x1f9e0c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1f9e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1f9e10:
    // 0x1f9e10: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_1f9e14:
    if (ctx->pc == 0x1F9E14u) {
        ctx->pc = 0x1F9E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E10u;
        // 0x1f9e14: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E18u;
        goto label_1f9e18;
    }
    ctx->pc = 0x1F9E10u;
    {
        const bool branch_taken_0x1f9e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E10u;
        // 0x1f9e14: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e10) {
            ctx->pc = 0x1F9E60u;
            goto label_1f9e60;
        }
    }
    ctx->pc = 0x1F9E18u;
label_1f9e18:
    // 0x1f9e18: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1f9e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1f9e1c:
    // 0x1f9e1c: 0x120f0010  beq         $s0, $t7, . + 4 + (0x10 << 2)
label_1f9e20:
    if (ctx->pc == 0x1F9E20u) {
        ctx->pc = 0x1F9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E1Cu;
        // 0x1f9e20: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E24u;
        goto label_1f9e24;
    }
    ctx->pc = 0x1F9E1Cu;
    {
        const bool branch_taken_0x1f9e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E1Cu;
        // 0x1f9e20: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e1c) {
            ctx->pc = 0x1F9E60u;
            goto label_1f9e60;
        }
    }
    ctx->pc = 0x1F9E24u;
label_1f9e24:
    // 0x1f9e24: 0x8faf0b34  lw          $t7, 0xB34($sp)
    ctx->pc = 0x1f9e24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2868)));
label_1f9e28:
    // 0x1f9e28: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
label_1f9e2c:
    if (ctx->pc == 0x1F9E2Cu) {
        ctx->pc = 0x1F9E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E28u;
        // 0x1f9e2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E30u;
        goto label_1f9e30;
    }
    ctx->pc = 0x1F9E28u;
    {
        const bool branch_taken_0x1f9e28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9e28) {
            ctx->pc = 0x1F9E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9E28u;
            // 0x1f9e2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9E50u;
            goto label_1f9e50;
        }
    }
    ctx->pc = 0x1F9E30u;
label_1f9e30:
    // 0x1f9e30: 0x1e0f809  jalr        $t7
label_1f9e34:
    if (ctx->pc == 0x1F9E34u) {
        ctx->pc = 0x1F9E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E30u;
        // 0x1f9e34: 0xde460000  ld          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E38u;
        goto label_1f9e38;
    }
    ctx->pc = 0x1F9E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1F9E38u);
        ctx->pc = 0x1F9E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E30u;
        // 0x1f9e34: 0xde460000  ld          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9E30u, 0x1F9E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F9E38u;
label_1f9e38:
    // 0x1f9e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9e3c:
    // 0x1f9e3c: 0x105e0015  beq         $v0, $fp, . + 4 + (0x15 << 2)
label_1f9e40:
    if (ctx->pc == 0x1F9E40u) {
        ctx->pc = 0x1F9E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E3Cu;
        // 0x1f9e40: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E44u;
        goto label_1f9e44;
    }
    ctx->pc = 0x1F9E3Cu;
    {
        const bool branch_taken_0x1f9e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x1F9E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E3Cu;
        // 0x1f9e40: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e3c) {
            ctx->pc = 0x1F9E94u;
            goto label_1f9e94;
        }
    }
    ctx->pc = 0x1F9E44u;
label_1f9e44:
    // 0x1f9e44: 0x14570007  bne         $v0, $s7, . + 4 + (0x7 << 2)
label_1f9e48:
    if (ctx->pc == 0x1F9E48u) {
        ctx->pc = 0x1F9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E44u;
        // 0x1f9e48: 0xdfb00b50  ld          $s0, 0xB50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2896)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E4Cu;
        goto label_1f9e4c;
    }
    ctx->pc = 0x1F9E44u;
    {
        const bool branch_taken_0x1f9e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x1F9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E44u;
        // 0x1f9e48: 0xdfb00b50  ld          $s0, 0xB50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e44) {
            ctx->pc = 0x1F9E64u;
            goto label_1f9e64;
        }
    }
    ctx->pc = 0x1F9E4Cu;
label_1f9e4c:
    // 0x1f9e4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f9e50:
    // 0x1f9e50: 0xc07e498  jal         func_1F9260
label_1f9e54:
    if (ctx->pc == 0x1F9E54u) {
        ctx->pc = 0x1F9E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E50u;
        // 0x1f9e54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E58u;
        goto label_1f9e58;
    }
    ctx->pc = 0x1F9E50u;
    SET_GPR_U32(ctx, 31, 0x1F9E58u);
    ctx->pc = 0x1F9E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9E50u;
    // 0x1f9e54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9260u, 0x1F9E50u, 0x1F9E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E58u;
label_1f9e58:
    // 0x1f9e58: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
label_1f9e5c:
    if (ctx->pc == 0x1F9E5Cu) {
        ctx->pc = 0x1F9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E58u;
        // 0x1f9e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E60u;
        goto label_1f9e60;
    }
    ctx->pc = 0x1F9E58u;
    {
        const bool branch_taken_0x1f9e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E58u;
        // 0x1f9e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e58) {
            ctx->pc = 0x1F9DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9dc0;
        }
    }
    ctx->pc = 0x1F9E60u;
label_1f9e60:
    // 0x1f9e60: 0xdfb00b50  ld          $s0, 0xB50($sp)
    ctx->pc = 0x1f9e60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2896)));
label_1f9e64:
    // 0x1f9e64: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1f9e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1f9e68:
    // 0x1f9e68: 0xdfb10b58  ld          $s1, 0xB58($sp)
    ctx->pc = 0x1f9e68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 2904)));
label_1f9e6c:
    // 0x1f9e6c: 0xdfb20b60  ld          $s2, 0xB60($sp)
    ctx->pc = 0x1f9e6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 2912)));
label_1f9e70:
    // 0x1f9e70: 0xdfb30b68  ld          $s3, 0xB68($sp)
    ctx->pc = 0x1f9e70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 2920)));
label_1f9e74:
    // 0x1f9e74: 0xdfb40b70  ld          $s4, 0xB70($sp)
    ctx->pc = 0x1f9e74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 2928)));
label_1f9e78:
    // 0x1f9e78: 0xdfb50b78  ld          $s5, 0xB78($sp)
    ctx->pc = 0x1f9e78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 2936)));
label_1f9e7c:
    // 0x1f9e7c: 0xdfb60b80  ld          $s6, 0xB80($sp)
    ctx->pc = 0x1f9e7cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 2944)));
label_1f9e80:
    // 0x1f9e80: 0xdfb70b88  ld          $s7, 0xB88($sp)
    ctx->pc = 0x1f9e80u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 2952)));
label_1f9e84:
    // 0x1f9e84: 0xdfbe0b90  ld          $fp, 0xB90($sp)
    ctx->pc = 0x1f9e84u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 2960)));
label_1f9e88:
    // 0x1f9e88: 0xdfbf0b98  ld          $ra, 0xB98($sp)
    ctx->pc = 0x1f9e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2968)));
label_1f9e8c:
    // 0x1f9e8c: 0x3e00008  jr          $ra
label_1f9e90:
    if (ctx->pc == 0x1F9E90u) {
        ctx->pc = 0x1F9E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E8Cu;
        // 0x1f9e90: 0x27bd0ba0  addiu       $sp, $sp, 0xBA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E94u;
        goto label_1f9e94;
    }
    ctx->pc = 0x1F9E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E8Cu;
        // 0x1f9e90: 0x27bd0ba0  addiu       $sp, $sp, 0xBA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9E94u;
label_1f9e94:
    // 0x1f9e94: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_1f9e98:
    if (ctx->pc == 0x1F9E98u) {
        ctx->pc = 0x1F9E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E94u;
        // 0x1f9e98: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9E9Cu;
        goto label_1f9e9c;
    }
    ctx->pc = 0x1F9E94u;
    {
        const bool branch_taken_0x1f9e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E94u;
        // 0x1f9e98: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e94) {
            ctx->pc = 0x1F9E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9e60;
        }
    }
    ctx->pc = 0x1F9E9Cu;
label_1f9e9c:
    // 0x1f9e9c: 0x0  nop
    ctx->pc = 0x1f9e9cu;
    // NOP
label_1f9ea0:
    // 0x1f9ea0: 0x27bdf900  addiu       $sp, $sp, -0x700
    ctx->pc = 0x1f9ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965504));
label_1f9ea4:
    // 0x1f9ea4: 0xffa406a0  sd          $a0, 0x6A0($sp)
    ctx->pc = 0x1f9ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1696), GPR_U64(ctx, 4));
label_1f9ea8:
    // 0x1f9ea8: 0xffa506a8  sd          $a1, 0x6A8($sp)
    ctx->pc = 0x1f9ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1704), GPR_U64(ctx, 5));
label_1f9eac:
    // 0x1f9eac: 0xffa606b0  sd          $a2, 0x6B0($sp)
    ctx->pc = 0x1f9eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1712), GPR_U64(ctx, 6));
label_1f9eb0:
    // 0x1f9eb0: 0xafa405e0  sw          $a0, 0x5E0($sp)
    ctx->pc = 0x1f9eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1504), GPR_U32(ctx, 4));
label_1f9eb4:
    // 0x1f9eb4: 0xafa505f0  sw          $a1, 0x5F0($sp)
    ctx->pc = 0x1f9eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1520), GPR_U32(ctx, 5));
label_1f9eb8:
    // 0x1f9eb8: 0xafa60600  sw          $a2, 0x600($sp)
    ctx->pc = 0x1f9eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1536), GPR_U32(ctx, 6));
label_1f9ebc:
    // 0x1f9ebc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f9ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f9ec0:
    // 0x1f9ec0: 0xffa706b8  sd          $a3, 0x6B8($sp)
    ctx->pc = 0x1f9ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1720), GPR_U64(ctx, 7));
label_1f9ec4:
    // 0x1f9ec4: 0x7fb00610  sq          $s0, 0x610($sp)
    ctx->pc = 0x1f9ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 16));
label_1f9ec8:
    // 0x1f9ec8: 0x3e0302d  daddu       $a2, $ra, $zero
    ctx->pc = 0x1f9ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 31) + (uint64_t)GPR_U64(ctx, 0));
label_1f9ecc:
    // 0x1f9ecc: 0x7fb10620  sq          $s1, 0x620($sp)
    ctx->pc = 0x1f9eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 17));
label_1f9ed0:
    // 0x1f9ed0: 0x7fb20630  sq          $s2, 0x630($sp)
    ctx->pc = 0x1f9ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 18));
label_1f9ed4:
    // 0x1f9ed4: 0x7fb30640  sq          $s3, 0x640($sp)
    ctx->pc = 0x1f9ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 19));
label_1f9ed8:
    // 0x1f9ed8: 0x7fb40650  sq          $s4, 0x650($sp)
    ctx->pc = 0x1f9ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), GPR_VEC(ctx, 20));
label_1f9edc:
    // 0x1f9edc: 0x7fb50660  sq          $s5, 0x660($sp)
    ctx->pc = 0x1f9edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1632), GPR_VEC(ctx, 21));
label_1f9ee0:
    // 0x1f9ee0: 0x7fb60670  sq          $s6, 0x670($sp)
    ctx->pc = 0x1f9ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1648), GPR_VEC(ctx, 22));
label_1f9ee4:
    // 0x1f9ee4: 0x7fb70680  sq          $s7, 0x680($sp)
    ctx->pc = 0x1f9ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1664), GPR_VEC(ctx, 23));
label_1f9ee8:
    // 0x1f9ee8: 0x7fbe0690  sq          $fp, 0x690($sp)
    ctx->pc = 0x1f9ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1680), GPR_VEC(ctx, 30));
label_1f9eec:
    // 0x1f9eec: 0xffbf06c0  sd          $ra, 0x6C0($sp)
    ctx->pc = 0x1f9eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1728), GPR_U64(ctx, 31));
label_1f9ef0:
    // 0x1f9ef0: 0xe7bf06f4  swc1        $f31, 0x6F4($sp)
    ctx->pc = 0x1f9ef0u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1780), bits); }
label_1f9ef4:
    // 0x1f9ef4: 0xe7be06f0  swc1        $f30, 0x6F0($sp)
    ctx->pc = 0x1f9ef4u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1776), bits); }
label_1f9ef8:
    // 0x1f9ef8: 0xe7bd06ec  swc1        $f29, 0x6EC($sp)
    ctx->pc = 0x1f9ef8u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1772), bits); }
label_1f9efc:
    // 0x1f9efc: 0xe7bc06e8  swc1        $f28, 0x6E8($sp)
    ctx->pc = 0x1f9efcu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1768), bits); }
label_1f9f00:
    // 0x1f9f00: 0xe7bb06e4  swc1        $f27, 0x6E4($sp)
    ctx->pc = 0x1f9f00u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1764), bits); }
label_1f9f04:
    // 0x1f9f04: 0xe7ba06e0  swc1        $f26, 0x6E0($sp)
    ctx->pc = 0x1f9f04u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1760), bits); }
label_1f9f08:
    // 0x1f9f08: 0xe7b906dc  swc1        $f25, 0x6DC($sp)
    ctx->pc = 0x1f9f08u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1756), bits); }
label_1f9f0c:
    // 0x1f9f0c: 0xe7b806d8  swc1        $f24, 0x6D8($sp)
    ctx->pc = 0x1f9f0cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1752), bits); }
label_1f9f10:
    // 0x1f9f10: 0xe7b706d4  swc1        $f23, 0x6D4($sp)
    ctx->pc = 0x1f9f10u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1748), bits); }
label_1f9f14:
    // 0x1f9f14: 0xe7b606d0  swc1        $f22, 0x6D0($sp)
    ctx->pc = 0x1f9f14u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1744), bits); }
label_1f9f18:
    // 0x1f9f18: 0xe7b506cc  swc1        $f21, 0x6CC($sp)
    ctx->pc = 0x1f9f18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1740), bits); }
label_1f9f1c:
    // 0x1f9f1c: 0xe7b406c8  swc1        $f20, 0x6C8($sp)
    ctx->pc = 0x1f9f1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1736), bits); }
label_1f9f20:
    // 0x1f9f20: 0xc07e4ae  jal         func_1F92B8
label_1f9f24:
    if (ctx->pc == 0x1F9F24u) {
        ctx->pc = 0x1F9F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F20u;
        // 0x1f9f24: 0x27a50700  addiu       $a1, $sp, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9F28u;
        goto label_1f9f28;
    }
    ctx->pc = 0x1F9F20u;
    SET_GPR_U32(ctx, 31, 0x1F9F28u);
    ctx->pc = 0x1F9F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9F20u;
    // 0x1f9f24: 0x27a50700  addiu       $a1, $sp, 0x700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F92B8u, 0x1F9F20u, 0x1F9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F28u;
label_1f9f28:
    // 0x1f9f28: 0x27ac02f0  addiu       $t4, $sp, 0x2F0
    ctx->pc = 0x1f9f28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9f2c:
    // 0x1f9f2c: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x1f9f2cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f9f30:
    // 0x1f9f30: 0x27af02c0  addiu       $t7, $sp, 0x2C0
    ctx->pc = 0x1f9f30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
label_1f9f34:
    // 0x1f9f34: 0xdda80000  ld          $t0, 0x0($t5)
    ctx->pc = 0x1f9f34u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_1f9f38:
    // 0x1f9f38: 0xdda90008  ld          $t1, 0x8($t5)
    ctx->pc = 0x1f9f38u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 8)));
label_1f9f3c:
    // 0x1f9f3c: 0xddaa0010  ld          $t2, 0x10($t5)
    ctx->pc = 0x1f9f3cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 13), 16)));
label_1f9f40:
    // 0x1f9f40: 0xddab0018  ld          $t3, 0x18($t5)
    ctx->pc = 0x1f9f40u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 13), 24)));
label_1f9f44:
    // 0x1f9f44: 0xfd880000  sd          $t0, 0x0($t4)
    ctx->pc = 0x1f9f44u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 8));
label_1f9f48:
    // 0x1f9f48: 0xfd890008  sd          $t1, 0x8($t4)
    ctx->pc = 0x1f9f48u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 9));
label_1f9f4c:
    // 0x1f9f4c: 0xfd8a0010  sd          $t2, 0x10($t4)
    ctx->pc = 0x1f9f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 16), GPR_U64(ctx, 10));
label_1f9f50:
    // 0x1f9f50: 0xfd8b0018  sd          $t3, 0x18($t4)
    ctx->pc = 0x1f9f50u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 24), GPR_U64(ctx, 11));
label_1f9f54:
    // 0x1f9f54: 0xdda80020  ld          $t0, 0x20($t5)
    ctx->pc = 0x1f9f54u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 32)));
label_1f9f58:
    // 0x1f9f58: 0xdda90028  ld          $t1, 0x28($t5)
    ctx->pc = 0x1f9f58u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 40)));
label_1f9f5c:
    // 0x1f9f5c: 0xddaa0030  ld          $t2, 0x30($t5)
    ctx->pc = 0x1f9f5cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 13), 48)));
label_1f9f60:
    // 0x1f9f60: 0xddab0038  ld          $t3, 0x38($t5)
    ctx->pc = 0x1f9f60u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 13), 56)));
label_1f9f64:
    // 0x1f9f64: 0xfd880020  sd          $t0, 0x20($t4)
    ctx->pc = 0x1f9f64u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 32), GPR_U64(ctx, 8));
label_1f9f68:
    // 0x1f9f68: 0xfd890028  sd          $t1, 0x28($t4)
    ctx->pc = 0x1f9f68u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 40), GPR_U64(ctx, 9));
label_1f9f6c:
    // 0x1f9f6c: 0xfd8a0030  sd          $t2, 0x30($t4)
    ctx->pc = 0x1f9f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 48), GPR_U64(ctx, 10));
label_1f9f70:
    // 0x1f9f70: 0xfd8b0038  sd          $t3, 0x38($t4)
    ctx->pc = 0x1f9f70u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 56), GPR_U64(ctx, 11));
label_1f9f74:
    // 0x1f9f74: 0x25ad0040  addiu       $t5, $t5, 0x40
    ctx->pc = 0x1f9f74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
label_1f9f78:
    // 0x1f9f78: 0x15afffee  bne         $t5, $t7, . + 4 + (-0x12 << 2)
label_1f9f7c:
    if (ctx->pc == 0x1F9F7Cu) {
        ctx->pc = 0x1F9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F78u;
        // 0x1f9f7c: 0x258c0040  addiu       $t4, $t4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9F80u;
        goto label_1f9f80;
    }
    ctx->pc = 0x1F9F78u;
    {
        const bool branch_taken_0x1f9f78 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F78u;
        // 0x1f9f7c: 0x258c0040  addiu       $t4, $t4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f78) {
            ctx->pc = 0x1F9F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9f34;
        }
    }
    ctx->pc = 0x1F9F80u;
label_1f9f80:
    // 0x1f9f80: 0x8fae05f0  lw          $t6, 0x5F0($sp)
    ctx->pc = 0x1f9f80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1520)));
label_1f9f84:
    // 0x1f9f84: 0x27a502f0  addiu       $a1, $sp, 0x2F0
    ctx->pc = 0x1f9f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9f88:
    // 0x1f9f88: 0x8fa80600  lw          $t0, 0x600($sp)
    ctx->pc = 0x1f9f88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1536)));
label_1f9f8c:
    // 0x1f9f8c: 0xe783c  dsll32      $t7, $t6, 0
    ctx->pc = 0x1f9f8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << (32 + 0));
label_1f9f90:
    // 0x1f9f90: 0x8703c  dsll32      $t6, $t0, 0
    ctx->pc = 0x1f9f90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) << (32 + 0));
label_1f9f94:
    // 0x1f9f94: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f9f94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1f9f98:
    // 0x1f9f98: 0xdda90000  ld          $t1, 0x0($t5)
    ctx->pc = 0x1f9f98u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_1f9f9c:
    // 0x1f9f9c: 0xddaa0008  ld          $t2, 0x8($t5)
    ctx->pc = 0x1f9f9cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 13), 8)));
label_1f9fa0:
    // 0x1f9fa0: 0xddab0010  ld          $t3, 0x10($t5)
    ctx->pc = 0x1f9fa0u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 13), 16)));
label_1f9fa4:
    // 0x1f9fa4: 0xdda80018  ld          $t0, 0x18($t5)
    ctx->pc = 0x1f9fa4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 24)));
label_1f9fa8:
    // 0x1f9fa8: 0xfd890000  sd          $t1, 0x0($t4)
    ctx->pc = 0x1f9fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 9));
label_1f9fac:
    // 0x1f9fac: 0xfd8a0008  sd          $t2, 0x8($t4)
    ctx->pc = 0x1f9facu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 10));
label_1f9fb0:
    // 0x1f9fb0: 0xfd8b0010  sd          $t3, 0x10($t4)
    ctx->pc = 0x1f9fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 16), GPR_U64(ctx, 11));
label_1f9fb4:
    // 0x1f9fb4: 0xfd880018  sd          $t0, 0x18($t4)
    ctx->pc = 0x1f9fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 24), GPR_U64(ctx, 8));
label_1f9fb8:
    // 0x1f9fb8: 0xdda90020  ld          $t1, 0x20($t5)
    ctx->pc = 0x1f9fb8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 32)));
label_1f9fbc:
    // 0x1f9fbc: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1f9fbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
label_1f9fc0:
    // 0x1f9fc0: 0xfd890020  sd          $t1, 0x20($t4)
    ctx->pc = 0x1f9fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 32), GPR_U64(ctx, 9));
label_1f9fc4:
    // 0x1f9fc4: 0x8fa405e0  lw          $a0, 0x5E0($sp)
    ctx->pc = 0x1f9fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1504)));
label_1f9fc8:
    // 0x1f9fc8: 0x8fa905e0  lw          $t1, 0x5E0($sp)
    ctx->pc = 0x1f9fc8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1504)));
label_1f9fcc:
    // 0x1f9fcc: 0xfc8f0010  sd          $t7, 0x10($a0)
    ctx->pc = 0x1f9fccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 15));
label_1f9fd0:
    // 0x1f9fd0: 0xc07e758  jal         func_1F9D60
label_1f9fd4:
    if (ctx->pc == 0x1F9FD4u) {
        ctx->pc = 0x1F9FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FD0u;
        // 0x1f9fd4: 0xfd2e0018  sd          $t6, 0x18($t1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9FD8u;
        goto label_1f9fd8;
    }
    ctx->pc = 0x1F9FD0u;
    SET_GPR_U32(ctx, 31, 0x1F9FD8u);
    ctx->pc = 0x1F9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9FD0u;
    // 0x1f9fd4: 0xfd2e0018  sd          $t6, 0x18($t1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9D60u;
    goto label_1f9d60;
    ctx->pc = 0x1F9FD8u;
label_1f9fd8:
    // 0x1f9fd8: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1f9fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1f9fdc:
    // 0x1f9fdc: 0x144f000a  bne         $v0, $t7, . + 4 + (0xA << 2)
label_1f9fe0:
    if (ctx->pc == 0x1F9FE0u) {
        ctx->pc = 0x1F9FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FDCu;
        // 0x1f9fe0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9FE4u;
        goto label_1f9fe4;
    }
    ctx->pc = 0x1F9FDCu;
    {
        const bool branch_taken_0x1f9fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F9FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FDCu;
        // 0x1f9fe0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9fdc) {
            ctx->pc = 0x1FA008u;
            goto label_1fa008;
        }
    }
    ctx->pc = 0x1F9FE4u;
label_1f9fe4:
    // 0x1f9fe4: 0x27a502f0  addiu       $a1, $sp, 0x2F0
    ctx->pc = 0x1f9fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9fe8:
    // 0x1f9fe8: 0xc07e4d4  jal         func_1F9350
label_1f9fec:
    if (ctx->pc == 0x1F9FECu) {
        ctx->pc = 0x1F9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FE8u;
        // 0x1f9fec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9FF0u;
        goto label_1f9ff0;
    }
    ctx->pc = 0x1F9FE8u;
    SET_GPR_U32(ctx, 31, 0x1F9FF0u);
    ctx->pc = 0x1F9FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9FE8u;
    // 0x1f9fec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9350u, 0x1F9FE8u, 0x1F9FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FF0u;
label_1f9ff0:
    // 0x1f9ff0: 0x8faf05b8  lw          $t7, 0x5B8($sp)
    ctx->pc = 0x1f9ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1464)));
label_1f9ff4:
    // 0x1f9ff4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9ff4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9ff8:
    // 0x1f9ff8: 0x27aa06c0  addiu       $t2, $sp, 0x6C0
    ctx->pc = 0x1f9ff8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1728));
label_1f9ffc:
    // 0x1f9ffc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1f9ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1fa000:
    // 0x1fa000: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x1fa000u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
label_1fa004:
    // 0x1fa004: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1fa004u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_1fa008:
    // 0x1fa008: 0xdfa406a0  ld          $a0, 0x6A0($sp)
    ctx->pc = 0x1fa008u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 1696)));
label_1fa00c:
    // 0x1fa00c: 0x24630700  addiu       $v1, $v1, 0x700
    ctx->pc = 0x1fa00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1792));
label_1fa010:
    // 0x1fa010: 0xdfa506a8  ld          $a1, 0x6A8($sp)
    ctx->pc = 0x1fa010u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 1704)));
label_1fa014:
    // 0x1fa014: 0xdfa606b0  ld          $a2, 0x6B0($sp)
    ctx->pc = 0x1fa014u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 1712)));
label_1fa018:
    // 0x1fa018: 0xdfa706b8  ld          $a3, 0x6B8($sp)
    ctx->pc = 0x1fa018u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 1720)));
label_1fa01c:
    // 0x1fa01c: 0x7bb00610  lq          $s0, 0x610($sp)
    ctx->pc = 0x1fa01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
label_1fa020:
    // 0x1fa020: 0x7bb10620  lq          $s1, 0x620($sp)
    ctx->pc = 0x1fa020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
label_1fa024:
    // 0x1fa024: 0x7bb20630  lq          $s2, 0x630($sp)
    ctx->pc = 0x1fa024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
label_1fa028:
    // 0x1fa028: 0x7bb30640  lq          $s3, 0x640($sp)
    ctx->pc = 0x1fa028u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
label_1fa02c:
    // 0x1fa02c: 0x7bb40650  lq          $s4, 0x650($sp)
    ctx->pc = 0x1fa02cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1616)));
label_1fa030:
    // 0x1fa030: 0x7bb50660  lq          $s5, 0x660($sp)
    ctx->pc = 0x1fa030u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1632)));
label_1fa034:
    // 0x1fa034: 0x7bb60670  lq          $s6, 0x670($sp)
    ctx->pc = 0x1fa034u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
label_1fa038:
    // 0x1fa038: 0x7bb70680  lq          $s7, 0x680($sp)
    ctx->pc = 0x1fa038u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1664)));
label_1fa03c:
    // 0x1fa03c: 0x7bbe0690  lq          $fp, 0x690($sp)
    ctx->pc = 0x1fa03cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1680)));
label_1fa040:
    // 0x1fa040: 0xdfbf06c0  ld          $ra, 0x6C0($sp)
    ctx->pc = 0x1fa040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1728)));
label_1fa044:
    // 0x1fa044: 0xc7bf06f4  lwc1        $f31, 0x6F4($sp)
    ctx->pc = 0x1fa044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_1fa048:
    // 0x1fa048: 0xc7be06f0  lwc1        $f30, 0x6F0($sp)
    ctx->pc = 0x1fa048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_1fa04c:
    // 0x1fa04c: 0xc7bd06ec  lwc1        $f29, 0x6EC($sp)
    ctx->pc = 0x1fa04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_1fa050:
    // 0x1fa050: 0xc7bc06e8  lwc1        $f28, 0x6E8($sp)
    ctx->pc = 0x1fa050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_1fa054:
    // 0x1fa054: 0xc7bb06e4  lwc1        $f27, 0x6E4($sp)
    ctx->pc = 0x1fa054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_1fa058:
    // 0x1fa058: 0xc7ba06e0  lwc1        $f26, 0x6E0($sp)
    ctx->pc = 0x1fa058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_1fa05c:
    // 0x1fa05c: 0xc7b906dc  lwc1        $f25, 0x6DC($sp)
    ctx->pc = 0x1fa05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_1fa060:
    // 0x1fa060: 0xc7b806d8  lwc1        $f24, 0x6D8($sp)
    ctx->pc = 0x1fa060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_1fa064:
    // 0x1fa064: 0xc7b706d4  lwc1        $f23, 0x6D4($sp)
    ctx->pc = 0x1fa064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_1fa068:
    // 0x1fa068: 0xc7b606d0  lwc1        $f22, 0x6D0($sp)
    ctx->pc = 0x1fa068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1fa06c:
    // 0x1fa06c: 0xc7b506cc  lwc1        $f21, 0x6CC($sp)
    ctx->pc = 0x1fa06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1fa070:
    // 0x1fa070: 0xc7b406c8  lwc1        $f20, 0x6C8($sp)
    ctx->pc = 0x1fa070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1fa074:
    // 0x1fa074: 0x3e00008  jr          $ra
label_1fa078:
    if (ctx->pc == 0x1FA078u) {
        ctx->pc = 0x1FA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA074u;
        // 0x1fa078: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA07Cu;
        goto label_1fa07c;
    }
    ctx->pc = 0x1FA074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA074u;
        // 0x1fa078: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA07Cu;
label_1fa07c:
    // 0x1fa07c: 0x0  nop
    ctx->pc = 0x1fa07cu;
    // NOP
    ctx->pc = 0x1fa080u;
}
