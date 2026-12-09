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

// Function: sub_001C3C18
// Address: 0x1c3c18 - 0x1c3e60
void sub_001C3C18_0x1c3c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3C18_0x1c3c18");
#endif

    switch (ctx->pc) {
        case 0x1c3c18u: goto label_1c3c18;
        case 0x1c3c1cu: goto label_1c3c1c;
        case 0x1c3c20u: goto label_1c3c20;
        case 0x1c3c24u: goto label_1c3c24;
        case 0x1c3c28u: goto label_1c3c28;
        case 0x1c3c2cu: goto label_1c3c2c;
        case 0x1c3c30u: goto label_1c3c30;
        case 0x1c3c34u: goto label_1c3c34;
        case 0x1c3c38u: goto label_1c3c38;
        case 0x1c3c3cu: goto label_1c3c3c;
        case 0x1c3c40u: goto label_1c3c40;
        case 0x1c3c44u: goto label_1c3c44;
        case 0x1c3c48u: goto label_1c3c48;
        case 0x1c3c4cu: goto label_1c3c4c;
        case 0x1c3c50u: goto label_1c3c50;
        case 0x1c3c54u: goto label_1c3c54;
        case 0x1c3c58u: goto label_1c3c58;
        case 0x1c3c5cu: goto label_1c3c5c;
        case 0x1c3c60u: goto label_1c3c60;
        case 0x1c3c64u: goto label_1c3c64;
        case 0x1c3c68u: goto label_1c3c68;
        case 0x1c3c6cu: goto label_1c3c6c;
        case 0x1c3c70u: goto label_1c3c70;
        case 0x1c3c74u: goto label_1c3c74;
        case 0x1c3c78u: goto label_1c3c78;
        case 0x1c3c7cu: goto label_1c3c7c;
        case 0x1c3c80u: goto label_1c3c80;
        case 0x1c3c84u: goto label_1c3c84;
        case 0x1c3c88u: goto label_1c3c88;
        case 0x1c3c8cu: goto label_1c3c8c;
        case 0x1c3c90u: goto label_1c3c90;
        case 0x1c3c94u: goto label_1c3c94;
        case 0x1c3c98u: goto label_1c3c98;
        case 0x1c3c9cu: goto label_1c3c9c;
        case 0x1c3ca0u: goto label_1c3ca0;
        case 0x1c3ca4u: goto label_1c3ca4;
        case 0x1c3ca8u: goto label_1c3ca8;
        case 0x1c3cacu: goto label_1c3cac;
        case 0x1c3cb0u: goto label_1c3cb0;
        case 0x1c3cb4u: goto label_1c3cb4;
        case 0x1c3cb8u: goto label_1c3cb8;
        case 0x1c3cbcu: goto label_1c3cbc;
        case 0x1c3cc0u: goto label_1c3cc0;
        case 0x1c3cc4u: goto label_1c3cc4;
        case 0x1c3cc8u: goto label_1c3cc8;
        case 0x1c3cccu: goto label_1c3ccc;
        case 0x1c3cd0u: goto label_1c3cd0;
        case 0x1c3cd4u: goto label_1c3cd4;
        case 0x1c3cd8u: goto label_1c3cd8;
        case 0x1c3cdcu: goto label_1c3cdc;
        case 0x1c3ce0u: goto label_1c3ce0;
        case 0x1c3ce4u: goto label_1c3ce4;
        case 0x1c3ce8u: goto label_1c3ce8;
        case 0x1c3cecu: goto label_1c3cec;
        case 0x1c3cf0u: goto label_1c3cf0;
        case 0x1c3cf4u: goto label_1c3cf4;
        case 0x1c3cf8u: goto label_1c3cf8;
        case 0x1c3cfcu: goto label_1c3cfc;
        case 0x1c3d00u: goto label_1c3d00;
        case 0x1c3d04u: goto label_1c3d04;
        case 0x1c3d08u: goto label_1c3d08;
        case 0x1c3d0cu: goto label_1c3d0c;
        case 0x1c3d10u: goto label_1c3d10;
        case 0x1c3d14u: goto label_1c3d14;
        case 0x1c3d18u: goto label_1c3d18;
        case 0x1c3d1cu: goto label_1c3d1c;
        case 0x1c3d20u: goto label_1c3d20;
        case 0x1c3d24u: goto label_1c3d24;
        case 0x1c3d28u: goto label_1c3d28;
        case 0x1c3d2cu: goto label_1c3d2c;
        case 0x1c3d30u: goto label_1c3d30;
        case 0x1c3d34u: goto label_1c3d34;
        case 0x1c3d38u: goto label_1c3d38;
        case 0x1c3d3cu: goto label_1c3d3c;
        case 0x1c3d40u: goto label_1c3d40;
        case 0x1c3d44u: goto label_1c3d44;
        case 0x1c3d48u: goto label_1c3d48;
        case 0x1c3d4cu: goto label_1c3d4c;
        case 0x1c3d50u: goto label_1c3d50;
        case 0x1c3d54u: goto label_1c3d54;
        case 0x1c3d58u: goto label_1c3d58;
        case 0x1c3d5cu: goto label_1c3d5c;
        case 0x1c3d60u: goto label_1c3d60;
        case 0x1c3d64u: goto label_1c3d64;
        case 0x1c3d68u: goto label_1c3d68;
        case 0x1c3d6cu: goto label_1c3d6c;
        case 0x1c3d70u: goto label_1c3d70;
        case 0x1c3d74u: goto label_1c3d74;
        case 0x1c3d78u: goto label_1c3d78;
        case 0x1c3d7cu: goto label_1c3d7c;
        case 0x1c3d80u: goto label_1c3d80;
        case 0x1c3d84u: goto label_1c3d84;
        case 0x1c3d88u: goto label_1c3d88;
        case 0x1c3d8cu: goto label_1c3d8c;
        case 0x1c3d90u: goto label_1c3d90;
        case 0x1c3d94u: goto label_1c3d94;
        case 0x1c3d98u: goto label_1c3d98;
        case 0x1c3d9cu: goto label_1c3d9c;
        case 0x1c3da0u: goto label_1c3da0;
        case 0x1c3da4u: goto label_1c3da4;
        case 0x1c3da8u: goto label_1c3da8;
        case 0x1c3dacu: goto label_1c3dac;
        case 0x1c3db0u: goto label_1c3db0;
        case 0x1c3db4u: goto label_1c3db4;
        case 0x1c3db8u: goto label_1c3db8;
        case 0x1c3dbcu: goto label_1c3dbc;
        case 0x1c3dc0u: goto label_1c3dc0;
        case 0x1c3dc4u: goto label_1c3dc4;
        case 0x1c3dc8u: goto label_1c3dc8;
        case 0x1c3dccu: goto label_1c3dcc;
        case 0x1c3dd0u: goto label_1c3dd0;
        case 0x1c3dd4u: goto label_1c3dd4;
        case 0x1c3dd8u: goto label_1c3dd8;
        case 0x1c3ddcu: goto label_1c3ddc;
        case 0x1c3de0u: goto label_1c3de0;
        case 0x1c3de4u: goto label_1c3de4;
        case 0x1c3de8u: goto label_1c3de8;
        case 0x1c3decu: goto label_1c3dec;
        case 0x1c3df0u: goto label_1c3df0;
        case 0x1c3df4u: goto label_1c3df4;
        case 0x1c3df8u: goto label_1c3df8;
        case 0x1c3dfcu: goto label_1c3dfc;
        case 0x1c3e00u: goto label_1c3e00;
        case 0x1c3e04u: goto label_1c3e04;
        case 0x1c3e08u: goto label_1c3e08;
        case 0x1c3e0cu: goto label_1c3e0c;
        case 0x1c3e10u: goto label_1c3e10;
        case 0x1c3e14u: goto label_1c3e14;
        case 0x1c3e18u: goto label_1c3e18;
        case 0x1c3e1cu: goto label_1c3e1c;
        case 0x1c3e20u: goto label_1c3e20;
        case 0x1c3e24u: goto label_1c3e24;
        case 0x1c3e28u: goto label_1c3e28;
        case 0x1c3e2cu: goto label_1c3e2c;
        case 0x1c3e30u: goto label_1c3e30;
        case 0x1c3e34u: goto label_1c3e34;
        case 0x1c3e38u: goto label_1c3e38;
        case 0x1c3e3cu: goto label_1c3e3c;
        case 0x1c3e40u: goto label_1c3e40;
        case 0x1c3e44u: goto label_1c3e44;
        case 0x1c3e48u: goto label_1c3e48;
        case 0x1c3e4cu: goto label_1c3e4c;
        case 0x1c3e50u: goto label_1c3e50;
        case 0x1c3e54u: goto label_1c3e54;
        case 0x1c3e58u: goto label_1c3e58;
        case 0x1c3e5cu: goto label_1c3e5c;
        default: break;
    }

    ctx->pc = 0x1c3c18u;

label_1c3c18:
    // 0x1c3c18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c3c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c3c1c:
    // 0x1c3c1c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c3c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c3c20:
    // 0x1c3c20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c3c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1c3c24:
    // 0x1c3c24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c3c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1c3c28:
    // 0x1c3c28: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1c3c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1c3c2c:
    // 0x1c3c2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c3c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c3c30:
    // 0x1c3c30: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1c3c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1c3c34:
    // 0x1c3c34: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1c3c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c3c38:
    // 0x1c3c38: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1c3c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1c3c3c:
    // 0x1c3c3c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c3c3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c3c40:
    // 0x1c3c40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c3c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1c3c44:
    // 0x1c3c44: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1c3c44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c3c48:
    // 0x1c3c48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c3c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1c3c4c:
    // 0x1c3c4c: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1c3c4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1c3c50:
    // 0x1c3c50: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c3c50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c3c54:
    // 0x1c3c54: 0x15ee007e  bne         $t7, $t6, . + 4 + (0x7E << 2)
label_1c3c58:
    if (ctx->pc == 0x1C3C58u) {
        ctx->pc = 0x1C3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C54u;
        // 0x1c3c58: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3C5Cu;
        goto label_1c3c5c;
    }
    ctx->pc = 0x1C3C54u;
    {
        const bool branch_taken_0x1c3c54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C54u;
        // 0x1c3c58: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c54) {
            ctx->pc = 0x1C3E50u;
            goto label_1c3e50;
        }
    }
    ctx->pc = 0x1C3C5Cu;
label_1c3c5c:
    // 0x1c3c5c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c3c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c3c60:
    // 0x1c3c60: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c3c60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c3c64:
    // 0x1c3c64: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c3c64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1c3c68:
    // 0x1c3c68: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3c68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c3c6c:
    // 0x1c3c6c: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c3c6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
label_1c3c70:
    // 0x1c3c70: 0x3c0d6400  lui         $t5, 0x6400
    ctx->pc = 0x1c3c70u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25600 << 16));
label_1c3c74:
    // 0x1c3c74: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1c3c74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c3c78:
    // 0x1c3c78: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x1c3c78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
label_1c3c7c:
    // 0x1c3c7c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1c3c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1c3c80:
    // 0x1c3c80: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1c3c80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
label_1c3c84:
    // 0x1c3c84: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c3c84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c3c88:
    // 0x1c3c88: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1c3c88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1c3c8c:
    // 0x1c3c8c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c3c90:
    // 0x1c3c90: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1c3c90u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_1c3c94:
    // 0x1c3c94: 0x7e2c0000  sq          $t4, 0x0($s1)
    ctx->pc = 0x1c3c94u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 12));
label_1c3c98:
    // 0x1c3c98: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c3c98u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_1c3c9c:
    // 0x1c3c9c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c3c9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1c3ca0:
    // 0x1c3ca0: 0x35ad0004  ori         $t5, $t5, 0x4
    ctx->pc = 0x1c3ca0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)4);
label_1c3ca4:
    // 0x1c3ca4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c3ca4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3ca8:
    // 0x1c3ca8: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x1c3ca8u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
label_1c3cac:
    // 0x1c3cac: 0x7e2d0000  sq          $t5, 0x0($s1)
    ctx->pc = 0x1c3cacu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 13));
label_1c3cb0:
    // 0x1c3cb0: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c3cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1c3cb4:
    // 0x1c3cb4: 0x25c44580  addiu       $a0, $t6, 0x4580
    ctx->pc = 0x1c3cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
label_1c3cb8:
    // 0x1c3cb8: 0x8c8d00d4  lw          $t5, 0xD4($a0)
    ctx->pc = 0x1c3cb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_1c3cbc:
    // 0x1c3cbc: 0xae2d0008  sw          $t5, 0x8($s1)
    ctx->pc = 0x1c3cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 13));
label_1c3cc0:
    // 0x1c3cc0: 0x968f0016  lhu         $t7, 0x16($s4)
    ctx->pc = 0x1c3cc0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
label_1c3cc4:
    // 0x1c3cc4: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c3cc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1c3cc8:
    // 0x1c3cc8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1c3ccc:
    if (ctx->pc == 0x1C3CCCu) {
        ctx->pc = 0x1C3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CC8u;
        // 0x1c3ccc: 0x240fffdf  addiu       $t7, $zero, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3CD0u;
        goto label_1c3cd0;
    }
    ctx->pc = 0x1C3CC8u;
    {
        const bool branch_taken_0x1c3cc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CC8u;
        // 0x1c3ccc: 0x240fffdf  addiu       $t7, $zero, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cc8) {
            ctx->pc = 0x1C3CD8u;
            goto label_1c3cd8;
        }
    }
    ctx->pc = 0x1C3CD0u;
label_1c3cd0:
    // 0x1c3cd0: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x1c3cd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
label_1c3cd4:
    // 0x1c3cd4: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1c3cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_1c3cd8:
    // 0x1c3cd8: 0x24900068  addiu       $s0, $a0, 0x68
    ctx->pc = 0x1c3cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
label_1c3cdc:
    // 0x1c3cdc: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x1c3cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_1c3ce0:
    // 0x1c3ce0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_1c3ce4:
    if (ctx->pc == 0x1C3CE4u) {
        ctx->pc = 0x1C3CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CE0u;
        // 0x1c3ce4: 0xc6000058  lwc1        $f0, 0x58($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3CE8u;
        goto label_1c3ce8;
    }
    ctx->pc = 0x1C3CE0u;
    {
        const bool branch_taken_0x1c3ce0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3ce0) {
            ctx->pc = 0x1C3CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3CE0u;
            // 0x1c3ce4: 0xc6000058  lwc1        $f0, 0x58($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3CF4u;
            goto label_1c3cf4;
        }
    }
    ctx->pc = 0x1C3CE8u;
label_1c3ce8:
    // 0x1c3ce8: 0xc066218  jal         func_198860
label_1c3cec:
    if (ctx->pc == 0x1C3CECu) {
        ctx->pc = 0x1C3CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CE8u;
        // 0x1c3cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3CF0u;
        goto label_1c3cf0;
    }
    ctx->pc = 0x1C3CE8u;
    SET_GPR_U32(ctx, 31, 0x1C3CF0u);
    ctx->pc = 0x1C3CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3CE8u;
    // 0x1c3cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C3CE8u, 0x1C3CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3CF0u;
label_1c3cf0:
    // 0x1c3cf0: 0xc6000058  lwc1        $f0, 0x58($s0)
    ctx->pc = 0x1c3cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c3cf4:
    // 0x1c3cf4: 0x262f0018  addiu       $t7, $s1, 0x18
    ctx->pc = 0x1c3cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_1c3cf8:
    // 0x1c3cf8: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1c3cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_1c3cfc:
    // 0x1c3cfc: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x1c3cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
label_1c3d00:
    // 0x1c3d00: 0x964f000a  lhu         $t7, 0xA($s2)
    ctx->pc = 0x1c3d00u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
label_1c3d04:
    // 0x1c3d04: 0x5e0004b  bltz        $t7, . + 4 + (0x4B << 2)
label_1c3d08:
    if (ctx->pc == 0x1C3D08u) {
        ctx->pc = 0x1C3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D04u;
        // 0x1c3d08: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3D0Cu;
        goto label_1c3d0c;
    }
    ctx->pc = 0x1C3D04u;
    {
        const bool branch_taken_0x1c3d04 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1C3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D04u;
        // 0x1c3d08: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d04) {
            ctx->pc = 0x1C3E34u;
            goto label_1c3e34;
        }
    }
    ctx->pc = 0x1C3D0Cu;
label_1c3d0c:
    // 0x1c3d0c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1c3d0cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c3d10:
    // 0x1c3d10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c3d10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c3d14:
    // 0x1c3d14: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1c3d14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_1c3d18:
    // 0x1c3d18: 0x964f000c  lhu         $t7, 0xC($s2)
    ctx->pc = 0x1c3d18u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
label_1c3d1c:
    // 0x1c3d1c: 0x5e0003f  bltz        $t7, . + 4 + (0x3F << 2)
label_1c3d20:
    if (ctx->pc == 0x1C3D20u) {
        ctx->pc = 0x1C3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D1Cu;
        // 0x1c3d20: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3D24u;
        goto label_1c3d24;
    }
    ctx->pc = 0x1C3D1Cu;
    {
        const bool branch_taken_0x1c3d1c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1C3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D1Cu;
        // 0x1c3d20: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d1c) {
            ctx->pc = 0x1C3E1Cu;
            goto label_1c3e1c;
        }
    }
    ctx->pc = 0x1C3D24u;
label_1c3d24:
    // 0x1c3d24: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1c3d24u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c3d28:
    // 0x1c3d28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c3d28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c3d2c:
    // 0x1c3d2c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1c3d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_1c3d30:
    // 0x1c3d30: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c3d30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1c3d34:
    // 0x1c3d34: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x1c3d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_1c3d38:
    // 0x1c3d38: 0xc06cdd0  jal         func_1B3740
label_1c3d3c:
    if (ctx->pc == 0x1C3D3Cu) {
        ctx->pc = 0x1C3D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D38u;
        // 0x1c3d3c: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3D40u;
        goto label_1c3d40;
    }
    ctx->pc = 0x1C3D38u;
    SET_GPR_U32(ctx, 31, 0x1C3D40u);
    ctx->pc = 0x1C3D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3D38u;
    // 0x1c3d3c: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3740u, 0x1C3D38u, 0x1C3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D40u;
label_1c3d40:
    // 0x1c3d40: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1c3d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1c3d44:
    // 0x1c3d44: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1c3d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1c3d48:
    // 0x1c3d48: 0x40f809  jalr        $v0
label_1c3d4c:
    if (ctx->pc == 0x1C3D4Cu) {
        ctx->pc = 0x1C3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D48u;
        // 0x1c3d4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3D50u;
        goto label_1c3d50;
    }
    ctx->pc = 0x1C3D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3D50u);
        ctx->pc = 0x1C3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D48u;
        // 0x1c3d4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3D48u, 0x1C3D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3D50u;
label_1c3d50:
    // 0x1c3d50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1c3d54:
    // 0x1c3d54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c3d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1c3d58:
    // 0x1c3d58: 0x440002c  bltz        $v0, . + 4 + (0x2C << 2)
label_1c3d5c:
    if (ctx->pc == 0x1C3D5Cu) {
        ctx->pc = 0x1C3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D58u;
        // 0x1c3d5c: 0x27842  srl         $t7, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3D60u;
        goto label_1c3d60;
    }
    ctx->pc = 0x1C3D58u;
    {
        const bool branch_taken_0x1c3d58 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D58u;
        // 0x1c3d5c: 0x27842  srl         $t7, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d58) {
            ctx->pc = 0x1C3E0Cu;
            goto label_1c3e0c;
        }
    }
    ctx->pc = 0x1C3D60u;
label_1c3d60:
    // 0x1c3d60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3d60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c3d64:
    // 0x1c3d64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c3d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c3d68:
    // 0x1c3d68: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x1c3d68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_1c3d6c:
    // 0x1c3d6c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c3d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1c3d70:
    // 0x1c3d70: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1c3d70u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_1c3d74:
    // 0x1c3d74: 0xc5e04770  lwc1        $f0, 0x4770($t7)
    ctx->pc = 0x1c3d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 18288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c3d78:
    // 0x1c3d78: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1c3d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_1c3d7c:
    // 0x1c3d7c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1c3d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1c3d80:
    // 0x1c3d80: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x1c3d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
label_1c3d84:
    // 0x1c3d84: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1c3d84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_1c3d88:
    // 0x1c3d88: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x1c3d88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1c3d8c:
    // 0x1c3d8c: 0x25c40030  addiu       $a0, $t6, 0x30
    ctx->pc = 0x1c3d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
label_1c3d90:
    // 0x1c3d90: 0x8d7824  and         $t7, $a0, $t5
    ctx->pc = 0x1c3d90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 13));
label_1c3d94:
    // 0x1c3d94: 0x15ed0019  bne         $t7, $t5, . + 4 + (0x19 << 2)
label_1c3d98:
    if (ctx->pc == 0x1C3D98u) {
        ctx->pc = 0x1C3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D94u;
        // 0x1c3d98: 0x26110030  addiu       $s1, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3D9Cu;
        goto label_1c3d9c;
    }
    ctx->pc = 0x1C3D94u;
    {
        const bool branch_taken_0x1c3d94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1C3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D94u;
        // 0x1c3d98: 0x26110030  addiu       $s1, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d94) {
            ctx->pc = 0x1C3DFCu;
            goto label_1c3dfc;
        }
    }
    ctx->pc = 0x1C3D9Cu;
label_1c3d9c:
    // 0x1c3d9c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c3d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c3da0:
    // 0x1c3da0: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1c3da0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1c3da4:
    // 0x1c3da4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c3da4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1c3da8:
    // 0x1c3da8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3da8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c3dac:
    // 0x1c3dac: 0x35ce0002  ori         $t6, $t6, 0x2
    ctx->pc = 0x1c3dacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2);
label_1c3db0:
    // 0x1c3db0: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1c3db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c3db4:
    // 0x1c3db4: 0x9e6e0000  lwu         $t6, 0x0($s3)
    ctx->pc = 0x1c3db4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1c3db8:
    // 0x1c3db8: 0x3c0f6c02  lui         $t7, 0x6C02
    ctx->pc = 0x1c3db8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27650 << 16));
label_1c3dbc:
    // 0x1c3dbc: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c3dbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_1c3dc0:
    // 0x1c3dc0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c3dc0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c3dc4:
    // 0x1c3dc4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c3dc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1c3dc8:
    // 0x1c3dc8: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x1c3dc8u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
label_1c3dcc:
    // 0x1c3dcc: 0x7e240000  sq          $a0, 0x0($s1)
    ctx->pc = 0x1c3dccu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 4));
label_1c3dd0:
    // 0x1c3dd0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1c3dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1c3dd4:
    // 0x1c3dd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c3dd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c3dd8:
    // 0x1c3dd8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c3dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c3ddc:
    // 0x1c3ddc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c3ddcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c3de0:
    // 0x1c3de0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c3de0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1c3de4:
    // 0x1c3de4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c3de4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c3de8:
    // 0x1c3de8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1c3de8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c3dec:
    // 0x1c3dec: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1c3decu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c3df0:
    // 0x1c3df0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c3df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c3df4:
    // 0x1c3df4: 0x3e00008  jr          $ra
label_1c3df8:
    if (ctx->pc == 0x1C3DF8u) {
        ctx->pc = 0x1C3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3DF4u;
        // 0x1c3df8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3DFCu;
        goto label_1c3dfc;
    }
    ctx->pc = 0x1C3DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3DF4u;
        // 0x1c3df8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3DFCu;
label_1c3dfc:
    // 0x1c3dfc: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c3dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1c3e00:
    // 0x1c3e00: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3e00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3e04:
    // 0x1c3e04: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_1c3e08:
    if (ctx->pc == 0x1C3E08u) {
        ctx->pc = 0x1C3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E04u;
        // 0x1c3e08: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3E0Cu;
        goto label_1c3e0c;
    }
    ctx->pc = 0x1C3E04u;
    {
        const bool branch_taken_0x1c3e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E04u;
        // 0x1c3e08: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e04) {
            ctx->pc = 0x1C3DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3da4;
        }
    }
    ctx->pc = 0x1C3E0Cu;
label_1c3e0c:
    // 0x1c3e0c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1c3e0cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c3e10:
    // 0x1c3e10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c3e10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c3e14:
    // 0x1c3e14: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_1c3e18:
    if (ctx->pc == 0x1C3E18u) {
        ctx->pc = 0x1C3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E14u;
        // 0x1c3e18: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3E1Cu;
        goto label_1c3e1c;
    }
    ctx->pc = 0x1C3E14u;
    {
        const bool branch_taken_0x1c3e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E14u;
        // 0x1c3e18: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e14) {
            ctx->pc = 0x1C3D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3d68;
        }
    }
    ctx->pc = 0x1C3E1Cu;
label_1c3e1c:
    // 0x1c3e1c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1c3e1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1c3e20:
    // 0x1c3e20: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c3e20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c3e24:
    // 0x1c3e24: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1c3e24u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c3e28:
    // 0x1c3e28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c3e28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c3e2c:
    // 0x1c3e2c: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_1c3e30:
    if (ctx->pc == 0x1C3E30u) {
        ctx->pc = 0x1C3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E2Cu;
        // 0x1c3e30: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3E34u;
        goto label_1c3e34;
    }
    ctx->pc = 0x1C3E2Cu;
    {
        const bool branch_taken_0x1c3e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E2Cu;
        // 0x1c3e30: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e2c) {
            ctx->pc = 0x1C3D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3d2c;
        }
    }
    ctx->pc = 0x1C3E34u;
label_1c3e34:
    // 0x1c3e34: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1c3e34u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_1c3e38:
    // 0x1c3e38: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1c3e38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1c3e3c:
    // 0x1c3e3c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c3e3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c3e40:
    // 0x1c3e40: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1c3e40u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c3e44:
    // 0x1c3e44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c3e44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c3e48:
    // 0x1c3e48: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_1c3e4c:
    if (ctx->pc == 0x1C3E4Cu) {
        ctx->pc = 0x1C3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E48u;
        // 0x1c3e4c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3E50u;
        goto label_1c3e50;
    }
    ctx->pc = 0x1C3E48u;
    {
        const bool branch_taken_0x1c3e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E48u;
        // 0x1c3e4c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e48) {
            ctx->pc = 0x1C3D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3d14;
        }
    }
    ctx->pc = 0x1C3E50u;
label_1c3e50:
    // 0x1c3e50: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c3e50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1c3e54:
    // 0x1c3e54: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3e54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3e58:
    // 0x1c3e58: 0x1000ff82  b           . + 4 + (-0x7E << 2)
label_1c3e5c:
    if (ctx->pc == 0x1C3E5Cu) {
        ctx->pc = 0x1C3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E58u;
        // 0x1c3e5c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3E60u;
        goto label_fallthrough_0x1c3e58;
    }
    ctx->pc = 0x1C3E58u;
    {
        const bool branch_taken_0x1c3e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E58u;
        // 0x1c3e5c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e58) {
            ctx->pc = 0x1C3C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3c64;
        }
    }
label_fallthrough_0x1c3e58:
    ctx->pc = 0x1C3E60u;
}
