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

// Function: sub_00244CE0
// Address: 0x244ce0 - 0x245068
void sub_00244CE0_0x244ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244CE0_0x244ce0");
#endif

    switch (ctx->pc) {
        case 0x244ce0u: goto label_244ce0;
        case 0x244ce4u: goto label_244ce4;
        case 0x244ce8u: goto label_244ce8;
        case 0x244cecu: goto label_244cec;
        case 0x244cf0u: goto label_244cf0;
        case 0x244cf4u: goto label_244cf4;
        case 0x244cf8u: goto label_244cf8;
        case 0x244cfcu: goto label_244cfc;
        case 0x244d00u: goto label_244d00;
        case 0x244d04u: goto label_244d04;
        case 0x244d08u: goto label_244d08;
        case 0x244d0cu: goto label_244d0c;
        case 0x244d10u: goto label_244d10;
        case 0x244d14u: goto label_244d14;
        case 0x244d18u: goto label_244d18;
        case 0x244d1cu: goto label_244d1c;
        case 0x244d20u: goto label_244d20;
        case 0x244d24u: goto label_244d24;
        case 0x244d28u: goto label_244d28;
        case 0x244d2cu: goto label_244d2c;
        case 0x244d30u: goto label_244d30;
        case 0x244d34u: goto label_244d34;
        case 0x244d38u: goto label_244d38;
        case 0x244d3cu: goto label_244d3c;
        case 0x244d40u: goto label_244d40;
        case 0x244d44u: goto label_244d44;
        case 0x244d48u: goto label_244d48;
        case 0x244d4cu: goto label_244d4c;
        case 0x244d50u: goto label_244d50;
        case 0x244d54u: goto label_244d54;
        case 0x244d58u: goto label_244d58;
        case 0x244d5cu: goto label_244d5c;
        case 0x244d60u: goto label_244d60;
        case 0x244d64u: goto label_244d64;
        case 0x244d68u: goto label_244d68;
        case 0x244d6cu: goto label_244d6c;
        case 0x244d70u: goto label_244d70;
        case 0x244d74u: goto label_244d74;
        case 0x244d78u: goto label_244d78;
        case 0x244d7cu: goto label_244d7c;
        case 0x244d80u: goto label_244d80;
        case 0x244d84u: goto label_244d84;
        case 0x244d88u: goto label_244d88;
        case 0x244d8cu: goto label_244d8c;
        case 0x244d90u: goto label_244d90;
        case 0x244d94u: goto label_244d94;
        case 0x244d98u: goto label_244d98;
        case 0x244d9cu: goto label_244d9c;
        case 0x244da0u: goto label_244da0;
        case 0x244da4u: goto label_244da4;
        case 0x244da8u: goto label_244da8;
        case 0x244dacu: goto label_244dac;
        case 0x244db0u: goto label_244db0;
        case 0x244db4u: goto label_244db4;
        case 0x244db8u: goto label_244db8;
        case 0x244dbcu: goto label_244dbc;
        case 0x244dc0u: goto label_244dc0;
        case 0x244dc4u: goto label_244dc4;
        case 0x244dc8u: goto label_244dc8;
        case 0x244dccu: goto label_244dcc;
        case 0x244dd0u: goto label_244dd0;
        case 0x244dd4u: goto label_244dd4;
        case 0x244dd8u: goto label_244dd8;
        case 0x244ddcu: goto label_244ddc;
        case 0x244de0u: goto label_244de0;
        case 0x244de4u: goto label_244de4;
        case 0x244de8u: goto label_244de8;
        case 0x244decu: goto label_244dec;
        case 0x244df0u: goto label_244df0;
        case 0x244df4u: goto label_244df4;
        case 0x244df8u: goto label_244df8;
        case 0x244dfcu: goto label_244dfc;
        case 0x244e00u: goto label_244e00;
        case 0x244e04u: goto label_244e04;
        case 0x244e08u: goto label_244e08;
        case 0x244e0cu: goto label_244e0c;
        case 0x244e10u: goto label_244e10;
        case 0x244e14u: goto label_244e14;
        case 0x244e18u: goto label_244e18;
        case 0x244e1cu: goto label_244e1c;
        case 0x244e20u: goto label_244e20;
        case 0x244e24u: goto label_244e24;
        case 0x244e28u: goto label_244e28;
        case 0x244e2cu: goto label_244e2c;
        case 0x244e30u: goto label_244e30;
        case 0x244e34u: goto label_244e34;
        case 0x244e38u: goto label_244e38;
        case 0x244e3cu: goto label_244e3c;
        case 0x244e40u: goto label_244e40;
        case 0x244e44u: goto label_244e44;
        case 0x244e48u: goto label_244e48;
        case 0x244e4cu: goto label_244e4c;
        case 0x244e50u: goto label_244e50;
        case 0x244e54u: goto label_244e54;
        case 0x244e58u: goto label_244e58;
        case 0x244e5cu: goto label_244e5c;
        case 0x244e60u: goto label_244e60;
        case 0x244e64u: goto label_244e64;
        case 0x244e68u: goto label_244e68;
        case 0x244e6cu: goto label_244e6c;
        case 0x244e70u: goto label_244e70;
        case 0x244e74u: goto label_244e74;
        case 0x244e78u: goto label_244e78;
        case 0x244e7cu: goto label_244e7c;
        case 0x244e80u: goto label_244e80;
        case 0x244e84u: goto label_244e84;
        case 0x244e88u: goto label_244e88;
        case 0x244e8cu: goto label_244e8c;
        case 0x244e90u: goto label_244e90;
        case 0x244e94u: goto label_244e94;
        case 0x244e98u: goto label_244e98;
        case 0x244e9cu: goto label_244e9c;
        case 0x244ea0u: goto label_244ea0;
        case 0x244ea4u: goto label_244ea4;
        case 0x244ea8u: goto label_244ea8;
        case 0x244eacu: goto label_244eac;
        case 0x244eb0u: goto label_244eb0;
        case 0x244eb4u: goto label_244eb4;
        case 0x244eb8u: goto label_244eb8;
        case 0x244ebcu: goto label_244ebc;
        case 0x244ec0u: goto label_244ec0;
        case 0x244ec4u: goto label_244ec4;
        case 0x244ec8u: goto label_244ec8;
        case 0x244eccu: goto label_244ecc;
        case 0x244ed0u: goto label_244ed0;
        case 0x244ed4u: goto label_244ed4;
        case 0x244ed8u: goto label_244ed8;
        case 0x244edcu: goto label_244edc;
        case 0x244ee0u: goto label_244ee0;
        case 0x244ee4u: goto label_244ee4;
        case 0x244ee8u: goto label_244ee8;
        case 0x244eecu: goto label_244eec;
        case 0x244ef0u: goto label_244ef0;
        case 0x244ef4u: goto label_244ef4;
        case 0x244ef8u: goto label_244ef8;
        case 0x244efcu: goto label_244efc;
        case 0x244f00u: goto label_244f00;
        case 0x244f04u: goto label_244f04;
        case 0x244f08u: goto label_244f08;
        case 0x244f0cu: goto label_244f0c;
        case 0x244f10u: goto label_244f10;
        case 0x244f14u: goto label_244f14;
        case 0x244f18u: goto label_244f18;
        case 0x244f1cu: goto label_244f1c;
        case 0x244f20u: goto label_244f20;
        case 0x244f24u: goto label_244f24;
        case 0x244f28u: goto label_244f28;
        case 0x244f2cu: goto label_244f2c;
        case 0x244f30u: goto label_244f30;
        case 0x244f34u: goto label_244f34;
        case 0x244f38u: goto label_244f38;
        case 0x244f3cu: goto label_244f3c;
        case 0x244f40u: goto label_244f40;
        case 0x244f44u: goto label_244f44;
        case 0x244f48u: goto label_244f48;
        case 0x244f4cu: goto label_244f4c;
        case 0x244f50u: goto label_244f50;
        case 0x244f54u: goto label_244f54;
        case 0x244f58u: goto label_244f58;
        case 0x244f5cu: goto label_244f5c;
        case 0x244f60u: goto label_244f60;
        case 0x244f64u: goto label_244f64;
        case 0x244f68u: goto label_244f68;
        case 0x244f6cu: goto label_244f6c;
        case 0x244f70u: goto label_244f70;
        case 0x244f74u: goto label_244f74;
        case 0x244f78u: goto label_244f78;
        case 0x244f7cu: goto label_244f7c;
        case 0x244f80u: goto label_244f80;
        case 0x244f84u: goto label_244f84;
        case 0x244f88u: goto label_244f88;
        case 0x244f8cu: goto label_244f8c;
        case 0x244f90u: goto label_244f90;
        case 0x244f94u: goto label_244f94;
        case 0x244f98u: goto label_244f98;
        case 0x244f9cu: goto label_244f9c;
        case 0x244fa0u: goto label_244fa0;
        case 0x244fa4u: goto label_244fa4;
        case 0x244fa8u: goto label_244fa8;
        case 0x244facu: goto label_244fac;
        case 0x244fb0u: goto label_244fb0;
        case 0x244fb4u: goto label_244fb4;
        case 0x244fb8u: goto label_244fb8;
        case 0x244fbcu: goto label_244fbc;
        case 0x244fc0u: goto label_244fc0;
        case 0x244fc4u: goto label_244fc4;
        case 0x244fc8u: goto label_244fc8;
        case 0x244fccu: goto label_244fcc;
        case 0x244fd0u: goto label_244fd0;
        case 0x244fd4u: goto label_244fd4;
        case 0x244fd8u: goto label_244fd8;
        case 0x244fdcu: goto label_244fdc;
        case 0x244fe0u: goto label_244fe0;
        case 0x244fe4u: goto label_244fe4;
        case 0x244fe8u: goto label_244fe8;
        case 0x244fecu: goto label_244fec;
        case 0x244ff0u: goto label_244ff0;
        case 0x244ff4u: goto label_244ff4;
        case 0x244ff8u: goto label_244ff8;
        case 0x244ffcu: goto label_244ffc;
        case 0x245000u: goto label_245000;
        case 0x245004u: goto label_245004;
        case 0x245008u: goto label_245008;
        case 0x24500cu: goto label_24500c;
        case 0x245010u: goto label_245010;
        case 0x245014u: goto label_245014;
        case 0x245018u: goto label_245018;
        case 0x24501cu: goto label_24501c;
        case 0x245020u: goto label_245020;
        case 0x245024u: goto label_245024;
        case 0x245028u: goto label_245028;
        case 0x24502cu: goto label_24502c;
        case 0x245030u: goto label_245030;
        case 0x245034u: goto label_245034;
        case 0x245038u: goto label_245038;
        case 0x24503cu: goto label_24503c;
        case 0x245040u: goto label_245040;
        case 0x245044u: goto label_245044;
        case 0x245048u: goto label_245048;
        case 0x24504cu: goto label_24504c;
        case 0x245050u: goto label_245050;
        case 0x245054u: goto label_245054;
        case 0x245058u: goto label_245058;
        case 0x24505cu: goto label_24505c;
        case 0x245060u: goto label_245060;
        case 0x245064u: goto label_245064;
        default: break;
    }

    ctx->pc = 0x244ce0u;

label_244ce0:
    // 0x244ce0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x244ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_244ce4:
    // 0x244ce4: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x244ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
label_244ce8:
    // 0x244ce8: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x244ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
label_244cec:
    // 0x244cec: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x244cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
label_244cf0:
    // 0x244cf0: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x244cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
label_244cf4:
    // 0x244cf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x244cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_244cf8:
    // 0x244cf8: 0xffbe00e0  sd          $fp, 0xE0($sp)
    ctx->pc = 0x244cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 30));
label_244cfc:
    // 0x244cfc: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x244cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
label_244d00:
    // 0x244d00: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x244d00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_244d04:
    // 0x244d04: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x244d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
label_244d08:
    // 0x244d08: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x244d08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_244d0c:
    // 0x244d0c: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x244d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
label_244d10:
    // 0x244d10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x244d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_244d14:
    // 0x244d14: 0xffb500c8  sd          $s5, 0xC8($sp)
    ctx->pc = 0x244d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 21));
label_244d18:
    // 0x244d18: 0xffb700d8  sd          $s7, 0xD8($sp)
    ctx->pc = 0x244d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 23));
label_244d1c:
    // 0x244d1c: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x244d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_244d20:
    // 0x244d20: 0x8cb2000c  lw          $s2, 0xC($a1)
    ctx->pc = 0x244d20u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_244d24:
    // 0x244d24: 0x8e130034  lw          $s3, 0x34($s0)
    ctx->pc = 0x244d24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_244d28:
    // 0x244d28: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x244d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244d2c:
    // 0x244d2c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x244d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_244d30:
    // 0x244d30: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x244d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_244d34:
    // 0x244d34: 0x1e0f809  jalr        $t7
label_244d38:
    if (ctx->pc == 0x244D38u) {
        ctx->pc = 0x244D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D34u;
        // 0x244d38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244D3Cu;
        goto label_244d3c;
    }
    ctx->pc = 0x244D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244D3Cu);
        ctx->pc = 0x244D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D34u;
        // 0x244d38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D34u, 0x244D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244D3Cu;
label_244d3c:
    // 0x244d3c: 0x8e0d003c  lw          $t5, 0x3C($s0)
    ctx->pc = 0x244d3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_244d40:
    // 0x244d40: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x244d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_244d44:
    // 0x244d44: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x244d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_244d48:
    // 0x244d48: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x244d48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_244d4c:
    // 0x244d4c: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x244d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_244d50:
    // 0x244d50: 0x1e0f809  jalr        $t7
label_244d54:
    if (ctx->pc == 0x244D54u) {
        ctx->pc = 0x244D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D50u;
        // 0x244d54: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244D58u;
        goto label_244d58;
    }
    ctx->pc = 0x244D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244D58u);
        ctx->pc = 0x244D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D50u;
        // 0x244d54: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D50u, 0x244D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244D58u;
label_244d58:
    // 0x244d58: 0x8e0e003c  lw          $t6, 0x3C($s0)
    ctx->pc = 0x244d58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_244d5c:
    // 0x244d5c: 0x8dc40008  lw          $a0, 0x8($t6)
    ctx->pc = 0x244d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_244d60:
    // 0x244d60: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244d60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244d64:
    // 0x244d64: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x244d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_244d68:
    // 0x244d68: 0x40f809  jalr        $v0
label_244d6c:
    if (ctx->pc == 0x244D6Cu) {
        ctx->pc = 0x244D70u;
        goto label_244d70;
    }
    ctx->pc = 0x244D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244D70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D68u, 0x244D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244D70u;
label_244d70:
    // 0x244d70: 0x8e0e0038  lw          $t6, 0x38($s0)
    ctx->pc = 0x244d70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_244d74:
    // 0x244d74: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x244d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_244d78:
    // 0x244d78: 0x15cf00b9  bne         $t6, $t7, . + 4 + (0xB9 << 2)
label_244d7c:
    if (ctx->pc == 0x244D7Cu) {
        ctx->pc = 0x244D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D78u;
        // 0x244d7c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244D80u;
        goto label_244d80;
    }
    ctx->pc = 0x244D78u;
    {
        const bool branch_taken_0x244d78 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x244D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D78u;
        // 0x244d7c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244d78) {
            ctx->pc = 0x245060u;
            goto label_245060;
        }
    }
    ctx->pc = 0x244D80u;
label_244d80:
    // 0x244d80: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x244d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_244d84:
    // 0x244d84: 0x8de4000c  lw          $a0, 0xC($t7)
    ctx->pc = 0x244d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_244d88:
    // 0x244d88: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_244d8c:
    if (ctx->pc == 0x244D8Cu) {
        ctx->pc = 0x244D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D88u;
        // 0x244d8c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244D90u;
        goto label_244d90;
    }
    ctx->pc = 0x244D88u;
    {
        const bool branch_taken_0x244d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x244D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D88u;
        // 0x244d8c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244d88) {
            ctx->pc = 0x244DA0u;
            goto label_244da0;
        }
    }
    ctx->pc = 0x244D90u;
label_244d90:
    // 0x244d90: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244d90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244d94:
    // 0x244d94: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x244d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_244d98:
    // 0x244d98: 0x1e0f809  jalr        $t7
label_244d9c:
    if (ctx->pc == 0x244D9Cu) {
        ctx->pc = 0x244DA0u;
        goto label_244da0;
    }
    ctx->pc = 0x244D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244DA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D98u, 0x244DA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244DA0u;
label_244da0:
    // 0x244da0: 0x268fc000  addiu       $t7, $s4, -0x4000
    ctx->pc = 0x244da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950912));
label_244da4:
    // 0x244da4: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x244da4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_244da8:
    // 0x244da8: 0x2a8e4000  slti        $t6, $s4, 0x4000
    ctx->pc = 0x244da8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)16384) ? 1 : 0);
label_244dac:
    // 0x244dac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x244dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_244db0:
    // 0x244db0: 0xc09239a  jal         func_248E68
label_244db4:
    if (ctx->pc == 0x244DB4u) {
        ctx->pc = 0x244DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DB0u;
        // 0x244db4: 0x1eea00a  movz        $s4, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244DB8u;
        goto label_244db8;
    }
    ctx->pc = 0x244DB0u;
    SET_GPR_U32(ctx, 31, 0x244DB8u);
    ctx->pc = 0x244DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DB0u;
    // 0x244db4: 0x1eea00a  movz        $s4, $t7, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248E68u, 0x244DB0u, 0x244DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DB8u;
label_244db8:
    // 0x244db8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x244db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244dbc:
    // 0x244dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244dc0:
    // 0x244dc0: 0xc05af22  jal         func_16BC88
label_244dc4:
    if (ctx->pc == 0x244DC4u) {
        ctx->pc = 0x244DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DC0u;
        // 0x244dc4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244DC8u;
        goto label_244dc8;
    }
    ctx->pc = 0x244DC0u;
    SET_GPR_U32(ctx, 31, 0x244DC8u);
    ctx->pc = 0x244DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DC0u;
    // 0x244dc4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x244DC0u, 0x244DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DC8u;
label_244dc8:
    // 0x244dc8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x244dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_244dcc:
    // 0x244dcc: 0x104f0080  beq         $v0, $t7, . + 4 + (0x80 << 2)
label_244dd0:
    if (ctx->pc == 0x244DD0u) {
        ctx->pc = 0x244DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DCCu;
        // 0x244dd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244DD4u;
        goto label_244dd4;
    }
    ctx->pc = 0x244DCCu;
    {
        const bool branch_taken_0x244dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x244DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DCCu;
        // 0x244dd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244dcc) {
            ctx->pc = 0x244FD0u;
            goto label_244fd0;
        }
    }
    ctx->pc = 0x244DD4u;
label_244dd4:
    // 0x244dd4: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
label_244dd8:
    if (ctx->pc == 0x244DD8u) {
        ctx->pc = 0x244DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DD4u;
        // 0x244dd8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244DDCu;
        goto label_244ddc;
    }
    ctx->pc = 0x244DD4u;
    {
        const bool branch_taken_0x244dd4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x244DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DD4u;
        // 0x244dd8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244dd4) {
            ctx->pc = 0x244DFCu;
            goto label_244dfc;
        }
    }
    ctx->pc = 0x244DDCu;
label_244ddc:
    // 0x244ddc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x244ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_244de0:
    // 0x244de0: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x244de0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_244de4:
    // 0x244de4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x244de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_244de8:
    // 0x244de8: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x244de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_244dec:
    // 0x244dec: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x244decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_244df0:
    // 0x244df0: 0xc07b2c6  jal         func_1ECB18
label_244df4:
    if (ctx->pc == 0x244DF4u) {
        ctx->pc = 0x244DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DF0u;
        // 0x244df4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244DF8u;
        goto label_244df8;
    }
    ctx->pc = 0x244DF0u;
    SET_GPR_U32(ctx, 31, 0x244DF8u);
    ctx->pc = 0x244DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244DF0u;
    // 0x244df4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x244DF0u, 0x244DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244DF8u;
label_244df8:
    // 0x244df8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x244df8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244dfc:
    // 0x244dfc: 0x12a00075  beqz        $s5, . + 4 + (0x75 << 2)
label_244e00:
    if (ctx->pc == 0x244E00u) {
        ctx->pc = 0x244E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DFCu;
        // 0x244e00: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E04u;
        goto label_244e04;
    }
    ctx->pc = 0x244DFCu;
    {
        const bool branch_taken_0x244dfc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x244E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DFCu;
        // 0x244e00: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244dfc) {
            ctx->pc = 0x244FD4u;
            goto label_244fd4;
        }
    }
    ctx->pc = 0x244E04u;
label_244e04:
    // 0x244e04: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x244e04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_244e08:
    // 0x244e08: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x244e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_244e0c:
    // 0x244e0c: 0x40f809  jalr        $v0
label_244e10:
    if (ctx->pc == 0x244E10u) {
        ctx->pc = 0x244E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E0Cu;
        // 0x244e10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E14u;
        goto label_244e14;
    }
    ctx->pc = 0x244E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244E14u);
        ctx->pc = 0x244E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E0Cu;
        // 0x244e10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244E0Cu, 0x244E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244E14u;
label_244e14:
    // 0x244e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x244e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244e18:
    // 0x244e18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x244e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_244e1c:
    // 0x244e1c: 0xc0922fe  jal         func_248BF8
label_244e20:
    if (ctx->pc == 0x244E20u) {
        ctx->pc = 0x244E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E1Cu;
        // 0x244e20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E24u;
        goto label_244e24;
    }
    ctx->pc = 0x244E1Cu;
    SET_GPR_U32(ctx, 31, 0x244E24u);
    ctx->pc = 0x244E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E1Cu;
    // 0x244e20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248BF8u, 0x244E1Cu, 0x244E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E24u;
label_244e24:
    // 0x244e24: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_244e28:
    if (ctx->pc == 0x244E28u) {
        ctx->pc = 0x244E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E24u;
        // 0x244e28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E2Cu;
        goto label_244e2c;
    }
    ctx->pc = 0x244E24u;
    {
        const bool branch_taken_0x244e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244e24) {
            ctx->pc = 0x244E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244E24u;
            // 0x244e28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244E3Cu;
            goto label_244e3c;
        }
    }
    ctx->pc = 0x244E2Cu;
label_244e2c:
    // 0x244e2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x244e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244e30:
    // 0x244e30: 0xc05baba  jal         func_16EAE8
label_244e34:
    if (ctx->pc == 0x244E34u) {
        ctx->pc = 0x244E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E30u;
        // 0x244e34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E38u;
        goto label_244e38;
    }
    ctx->pc = 0x244E30u;
    SET_GPR_U32(ctx, 31, 0x244E38u);
    ctx->pc = 0x244E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E30u;
    // 0x244e34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x244E30u, 0x244E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E38u;
label_244e38:
    // 0x244e38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x244e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_244e3c:
    // 0x244e3c: 0xc05baa0  jal         func_16EA80
label_244e40:
    if (ctx->pc == 0x244E40u) {
        ctx->pc = 0x244E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E3Cu;
        // 0x244e40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E44u;
        goto label_244e44;
    }
    ctx->pc = 0x244E3Cu;
    SET_GPR_U32(ctx, 31, 0x244E44u);
    ctx->pc = 0x244E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E3Cu;
    // 0x244e40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA80u, 0x244E3Cu, 0x244E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E44u;
label_244e44:
    // 0x244e44: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x244e44u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_244e48:
    // 0x244e48: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x244e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_244e4c:
    // 0x244e4c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x244e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_244e50:
    // 0x244e50: 0xc08f07c  jal         func_23C1F0
label_244e54:
    if (ctx->pc == 0x244E54u) {
        ctx->pc = 0x244E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E50u;
        // 0x244e54: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E58u;
        goto label_244e58;
    }
    ctx->pc = 0x244E50u;
    SET_GPR_U32(ctx, 31, 0x244E58u);
    ctx->pc = 0x244E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E50u;
    // 0x244e54: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x244E50u, 0x244E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E58u;
label_244e58:
    // 0x244e58: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x244e58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_244e5c:
    // 0x244e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x244e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244e60:
    // 0x244e60: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x244e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_244e64:
    // 0x244e64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x244e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244e68:
    // 0x244e68: 0xc08f1d0  jal         func_23C740
label_244e6c:
    if (ctx->pc == 0x244E6Cu) {
        ctx->pc = 0x244E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E68u;
        // 0x244e6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E70u;
        goto label_244e70;
    }
    ctx->pc = 0x244E68u;
    SET_GPR_U32(ctx, 31, 0x244E70u);
    ctx->pc = 0x244E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E68u;
    // 0x244e6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C740u, 0x244E68u, 0x244E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E70u;
label_244e70:
    // 0x244e70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x244e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244e74:
    // 0x244e74: 0xc08ef5e  jal         func_23BD78
label_244e78:
    if (ctx->pc == 0x244E78u) {
        ctx->pc = 0x244E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E74u;
        // 0x244e78: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E7Cu;
        goto label_244e7c;
    }
    ctx->pc = 0x244E74u;
    SET_GPR_U32(ctx, 31, 0x244E7Cu);
    ctx->pc = 0x244E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E74u;
    // 0x244e78: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x244E74u, 0x244E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E7Cu;
label_244e7c:
    // 0x244e7c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x244e7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_244e80:
    // 0x244e80: 0x2645016c  addiu       $a1, $s2, 0x16C
    ctx->pc = 0x244e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 364));
label_244e84:
    // 0x244e84: 0x8faf0090  lw          $t7, 0x90($sp)
    ctx->pc = 0x244e84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_244e88:
    // 0x244e88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_244e8c:
    // 0x244e8c: 0xadee01a8  sw          $t6, 0x1A8($t7)
    ctx->pc = 0x244e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 424), GPR_U32(ctx, 14));
label_244e90:
    // 0x244e90: 0xc089e34  jal         func_2278D0
label_244e94:
    if (ctx->pc == 0x244E94u) {
        ctx->pc = 0x244E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E90u;
        // 0x244e94: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244E98u;
        goto label_244e98;
    }
    ctx->pc = 0x244E90u;
    SET_GPR_U32(ctx, 31, 0x244E98u);
    ctx->pc = 0x244E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E90u;
    // 0x244e94: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x244E90u, 0x244E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E98u;
label_244e98:
    // 0x244e98: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x244e98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_244e9c:
    // 0x244e9c: 0x26450098  addiu       $a1, $s2, 0x98
    ctx->pc = 0x244e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 152));
label_244ea0:
    // 0x244ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244ea4:
    // 0x244ea4: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x244ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_244ea8:
    // 0x244ea8: 0x40f809  jalr        $v0
label_244eac:
    if (ctx->pc == 0x244EACu) {
        ctx->pc = 0x244EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EA8u;
        // 0x244eac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244EB0u;
        goto label_244eb0;
    }
    ctx->pc = 0x244EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244EB0u);
        ctx->pc = 0x244EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EA8u;
        // 0x244eac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244EA8u, 0x244EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244EB0u;
label_244eb0:
    // 0x244eb0: 0xc08eed0  jal         func_23BB40
label_244eb4:
    if (ctx->pc == 0x244EB4u) {
        ctx->pc = 0x244EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EB0u;
        // 0x244eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244EB8u;
        goto label_244eb8;
    }
    ctx->pc = 0x244EB0u;
    SET_GPR_U32(ctx, 31, 0x244EB8u);
    ctx->pc = 0x244EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244EB0u;
    // 0x244eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x244EB0u, 0x244EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244EB8u;
label_244eb8:
    // 0x244eb8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x244eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_244ebc:
    // 0x244ebc: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_244ec0:
    if (ctx->pc == 0x244EC0u) {
        ctx->pc = 0x244EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EBCu;
        // 0x244ec0: 0x26440154  addiu       $a0, $s2, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244EC4u;
        goto label_244ec4;
    }
    ctx->pc = 0x244EBCu;
    {
        const bool branch_taken_0x244ebc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x244ebc) {
            ctx->pc = 0x244EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244EBCu;
            // 0x244ec0: 0x26440154  addiu       $a0, $s2, 0x154 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 340));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244EDCu;
            goto label_244edc;
        }
    }
    ctx->pc = 0x244EC4u;
label_244ec4:
    // 0x244ec4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x244ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_244ec8:
    // 0x244ec8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244ec8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244ecc:
    // 0x244ecc: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x244eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
label_244ed0:
    // 0x244ed0: 0x1e0f809  jalr        $t7
label_244ed4:
    if (ctx->pc == 0x244ED4u) {
        ctx->pc = 0x244ED8u;
        goto label_244ed8;
    }
    ctx->pc = 0x244ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244ED8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244ED0u, 0x244ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244ED8u;
label_244ed8:
    // 0x244ed8: 0x26440154  addiu       $a0, $s2, 0x154
    ctx->pc = 0x244ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 340));
label_244edc:
    // 0x244edc: 0xc08f20a  jal         func_23C828
label_244ee0:
    if (ctx->pc == 0x244EE0u) {
        ctx->pc = 0x244EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244EDCu;
        // 0x244ee0: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244EE4u;
        goto label_244ee4;
    }
    ctx->pc = 0x244EDCu;
    SET_GPR_U32(ctx, 31, 0x244EE4u);
    ctx->pc = 0x244EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244EDCu;
    // 0x244ee0: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x244EDCu, 0x244EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244EE4u;
label_244ee4:
    // 0x244ee4: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x244ee4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_244ee8:
    // 0x244ee8: 0x8ecc0000  lw          $t4, 0x0($s6)
    ctx->pc = 0x244ee8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_244eec:
    // 0x244eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x244eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244ef0:
    // 0x244ef0: 0x8ecd0004  lw          $t5, 0x4($s6)
    ctx->pc = 0x244ef0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_244ef4:
    // 0x244ef4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x244ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_244ef8:
    // 0x244ef8: 0x8ecf0008  lw          $t7, 0x8($s6)
    ctx->pc = 0x244ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_244efc:
    // 0x244efc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x244efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_244f00:
    // 0x244f00: 0x8ece000c  lw          $t6, 0xC($s6)
    ctx->pc = 0x244f00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_244f04:
    // 0x244f04: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x244f04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_244f08:
    // 0x244f08: 0xafaf0078  sw          $t7, 0x78($sp)
    ctx->pc = 0x244f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 15));
label_244f0c:
    // 0x244f0c: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x244f0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_244f10:
    // 0x244f10: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x244f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
label_244f14:
    // 0x244f14: 0xafad0074  sw          $t5, 0x74($sp)
    ctx->pc = 0x244f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 13));
label_244f18:
    // 0x244f18: 0xc089e34  jal         func_2278D0
label_244f1c:
    if (ctx->pc == 0x244F1Cu) {
        ctx->pc = 0x244F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F18u;
        // 0x244f1c: 0xafae007c  sw          $t6, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F20u;
        goto label_244f20;
    }
    ctx->pc = 0x244F18u;
    SET_GPR_U32(ctx, 31, 0x244F20u);
    ctx->pc = 0x244F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F18u;
    // 0x244f1c: 0xafae007c  sw          $t6, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x244F18u, 0x244F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F20u;
label_244f20:
    // 0x244f20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x244f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_244f24:
    // 0x244f24: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x244f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_244f28:
    // 0x244f28: 0xc08f270  jal         func_23C9C0
label_244f2c:
    if (ctx->pc == 0x244F2Cu) {
        ctx->pc = 0x244F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F28u;
        // 0x244f2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F30u;
        goto label_244f30;
    }
    ctx->pc = 0x244F28u;
    SET_GPR_U32(ctx, 31, 0x244F30u);
    ctx->pc = 0x244F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F28u;
    // 0x244f2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9C0u, 0x244F28u, 0x244F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F30u;
label_244f30:
    // 0x244f30: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x244f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244f34:
    // 0x244f34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x244f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_244f38:
    // 0x244f38: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x244f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_244f3c:
    // 0x244f3c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x244f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_244f40:
    // 0x244f40: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x244f40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_244f44:
    // 0x244f44: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x244f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_244f48:
    // 0x244f48: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x244f48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_244f4c:
    // 0x244f4c: 0x8faf005c  lw          $t7, 0x5C($sp)
    ctx->pc = 0x244f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_244f50:
    // 0x244f50: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x244f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
label_244f54:
    // 0x244f54: 0xc08ef32  jal         func_23BCC8
label_244f58:
    if (ctx->pc == 0x244F58u) {
        ctx->pc = 0x244F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F54u;
        // 0x244f58: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F5Cu;
        goto label_244f5c;
    }
    ctx->pc = 0x244F54u;
    SET_GPR_U32(ctx, 31, 0x244F5Cu);
    ctx->pc = 0x244F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F54u;
    // 0x244f58: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x244F54u, 0x244F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F5Cu;
label_244f5c:
    // 0x244f5c: 0xc08eed0  jal         func_23BB40
label_244f60:
    if (ctx->pc == 0x244F60u) {
        ctx->pc = 0x244F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F5Cu;
        // 0x244f60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F64u;
        goto label_244f64;
    }
    ctx->pc = 0x244F5Cu;
    SET_GPR_U32(ctx, 31, 0x244F64u);
    ctx->pc = 0x244F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F5Cu;
    // 0x244f60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x244F5Cu, 0x244F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F64u;
label_244f64:
    // 0x244f64: 0xc08eed0  jal         func_23BB40
label_244f68:
    if (ctx->pc == 0x244F68u) {
        ctx->pc = 0x244F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F64u;
        // 0x244f68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F6Cu;
        goto label_244f6c;
    }
    ctx->pc = 0x244F64u;
    SET_GPR_U32(ctx, 31, 0x244F6Cu);
    ctx->pc = 0x244F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F64u;
    // 0x244f68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x244F64u, 0x244F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F6Cu;
label_244f6c:
    // 0x244f6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_244f70:
    // 0x244f70: 0xc089e34  jal         func_2278D0
label_244f74:
    if (ctx->pc == 0x244F74u) {
        ctx->pc = 0x244F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F70u;
        // 0x244f74: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F78u;
        goto label_244f78;
    }
    ctx->pc = 0x244F70u;
    SET_GPR_U32(ctx, 31, 0x244F78u);
    ctx->pc = 0x244F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F70u;
    // 0x244f74: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x244F70u, 0x244F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F78u;
label_244f78:
    // 0x244f78: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x244f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_244f7c:
    // 0x244f7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x244f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_244f80:
    // 0x244f80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x244f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_244f84:
    // 0x244f84: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x244f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_244f88:
    // 0x244f88: 0x40f809  jalr        $v0
label_244f8c:
    if (ctx->pc == 0x244F8Cu) {
        ctx->pc = 0x244F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F88u;
        // 0x244f8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F90u;
        goto label_244f90;
    }
    ctx->pc = 0x244F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244F90u);
        ctx->pc = 0x244F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F88u;
        // 0x244f8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244F88u, 0x244F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244F90u;
label_244f90:
    // 0x244f90: 0xc08eed0  jal         func_23BB40
label_244f94:
    if (ctx->pc == 0x244F94u) {
        ctx->pc = 0x244F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F90u;
        // 0x244f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244F98u;
        goto label_244f98;
    }
    ctx->pc = 0x244F90u;
    SET_GPR_U32(ctx, 31, 0x244F98u);
    ctx->pc = 0x244F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F90u;
    // 0x244f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x244F90u, 0x244F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F98u;
label_244f98:
    // 0x244f98: 0x8faf0090  lw          $t7, 0x90($sp)
    ctx->pc = 0x244f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_244f9c:
    // 0x244f9c: 0x26a4002c  addiu       $a0, $s5, 0x2C
    ctx->pc = 0x244f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
label_244fa0:
    // 0x244fa0: 0xafb40094  sw          $s4, 0x94($sp)
    ctx->pc = 0x244fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 20));
label_244fa4:
    // 0x244fa4: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x244fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_244fa8:
    // 0x244fa8: 0xc08f286  jal         func_23CA18
label_244fac:
    if (ctx->pc == 0x244FACu) {
        ctx->pc = 0x244FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244FA8u;
        // 0x244fac: 0xafaf0098  sw          $t7, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244FB0u;
        goto label_244fb0;
    }
    ctx->pc = 0x244FA8u;
    SET_GPR_U32(ctx, 31, 0x244FB0u);
    ctx->pc = 0x244FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244FA8u;
    // 0x244fac: 0xafaf0098  sw          $t7, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x244FA8u, 0x244FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244FB0u;
label_244fb0:
    // 0x244fb0: 0x8faf0098  lw          $t7, 0x98($sp)
    ctx->pc = 0x244fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_244fb4:
    // 0x244fb4: 0x26a4003c  addiu       $a0, $s5, 0x3C
    ctx->pc = 0x244fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 60));
label_244fb8:
    // 0x244fb8: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x244fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_244fbc:
    // 0x244fbc: 0xc092312  jal         func_248C48
label_244fc0:
    if (ctx->pc == 0x244FC0u) {
        ctx->pc = 0x244FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244FBCu;
        // 0x244fc0: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244FC4u;
        goto label_244fc4;
    }
    ctx->pc = 0x244FBCu;
    SET_GPR_U32(ctx, 31, 0x244FC4u);
    ctx->pc = 0x244FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244FBCu;
    // 0x244fc0: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248C48u, 0x244FBCu, 0x244FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244FC4u;
label_244fc4:
    // 0x244fc4: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x244fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_244fc8:
    // 0x244fc8: 0xc08eed0  jal         func_23BB40
label_244fcc:
    if (ctx->pc == 0x244FCCu) {
        ctx->pc = 0x244FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244FC8u;
        // 0x244fcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244FD0u;
        goto label_244fd0;
    }
    ctx->pc = 0x244FC8u;
    SET_GPR_U32(ctx, 31, 0x244FD0u);
    ctx->pc = 0x244FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244FC8u;
    // 0x244fcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x244FC8u, 0x244FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244FD0u;
label_244fd0:
    // 0x244fd0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x244fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_244fd4:
    // 0x244fd4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_244fd8:
    if (ctx->pc == 0x244FD8u) {
        ctx->pc = 0x244FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244FD4u;
        // 0x244fd8: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244FDCu;
        goto label_244fdc;
    }
    ctx->pc = 0x244FD4u;
    {
        const bool branch_taken_0x244fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244fd4) {
            ctx->pc = 0x244FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244FD4u;
            // 0x244fd8: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24502Cu;
            goto label_24502c;
        }
    }
    ctx->pc = 0x244FDCu;
label_244fdc:
    // 0x244fdc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244fe0:
    // 0x244fe0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x244fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_244fe4:
    // 0x244fe4: 0x1e0f809  jalr        $t7
label_244fe8:
    if (ctx->pc == 0x244FE8u) {
        ctx->pc = 0x244FECu;
        goto label_244fec;
    }
    ctx->pc = 0x244FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244FECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244FE4u, 0x244FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244FECu;
label_244fec:
    // 0x244fec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x244fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_244ff0:
    // 0x244ff0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244ff4:
    // 0x244ff4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x244ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_244ff8:
    // 0x244ff8: 0x40f809  jalr        $v0
label_244ffc:
    if (ctx->pc == 0x244FFCu) {
        ctx->pc = 0x245000u;
        goto label_245000;
    }
    ctx->pc = 0x244FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245000u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244FF8u, 0x245000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245000u;
label_245000:
    // 0x245000: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_245004:
    if (ctx->pc == 0x245004u) {
        ctx->pc = 0x245004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245000u;
        // 0x245004: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245008u;
        goto label_245008;
    }
    ctx->pc = 0x245000u;
    {
        const bool branch_taken_0x245000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245000) {
            ctx->pc = 0x245004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245000u;
            // 0x245004: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245028u;
            goto label_245028;
        }
    }
    ctx->pc = 0x245008u;
label_245008:
    // 0x245008: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_24500c:
    // 0x24500c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_245010:
    if (ctx->pc == 0x245010u) {
        ctx->pc = 0x245010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24500Cu;
        // 0x245010: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245014u;
        goto label_245014;
    }
    ctx->pc = 0x24500Cu;
    {
        const bool branch_taken_0x24500c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24500c) {
            ctx->pc = 0x245010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24500Cu;
            // 0x245010: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245028u;
            goto label_245028;
        }
    }
    ctx->pc = 0x245014u;
label_245014:
    // 0x245014: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245014u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245018:
    // 0x245018: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x245018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_24501c:
    // 0x24501c: 0x1e0f809  jalr        $t7
label_245020:
    if (ctx->pc == 0x245020u) {
        ctx->pc = 0x245024u;
        goto label_245024;
    }
    ctx->pc = 0x24501Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245024u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24501Cu, 0x245024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245024u;
label_245024:
    // 0x245024: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x245024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_245028:
    // 0x245028: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x245028u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_24502c:
    // 0x24502c: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x24502cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_245030:
    // 0x245030: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x245030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_245034:
    // 0x245034: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x245034u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_245038:
    // 0x245038: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x245038u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_24503c:
    // 0x24503c: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x24503cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_245040:
    // 0x245040: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x245040u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_245044:
    // 0x245044: 0xdfb500c8  ld          $s5, 0xC8($sp)
    ctx->pc = 0x245044u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_245048:
    // 0x245048: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x245048u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_24504c:
    // 0x24504c: 0xdfb700d8  ld          $s7, 0xD8($sp)
    ctx->pc = 0x24504cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_245050:
    // 0x245050: 0xdfbe00e0  ld          $fp, 0xE0($sp)
    ctx->pc = 0x245050u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_245054:
    // 0x245054: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x245054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_245058:
    // 0x245058: 0x3e00008  jr          $ra
label_24505c:
    if (ctx->pc == 0x24505Cu) {
        ctx->pc = 0x24505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245058u;
        // 0x24505c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245060u;
        goto label_245060;
    }
    ctx->pc = 0x245058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245058u;
        // 0x24505c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245060u;
label_245060:
    // 0x245060: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
label_245064:
    if (ctx->pc == 0x245064u) {
        ctx->pc = 0x245064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245060u;
        // 0x245064: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245068u;
        goto label_fallthrough_0x245060;
    }
    ctx->pc = 0x245060u;
    {
        const bool branch_taken_0x245060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245060u;
        // 0x245064: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245060) {
            ctx->pc = 0x244DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244da0;
        }
    }
label_fallthrough_0x245060:
    ctx->pc = 0x245068u;
}
