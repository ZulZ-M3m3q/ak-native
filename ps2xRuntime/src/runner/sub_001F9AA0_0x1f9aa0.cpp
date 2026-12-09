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

// Function: sub_001F9AA0
// Address: 0x1f9aa0 - 0x1f9d60
void sub_001F9AA0_0x1f9aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9AA0_0x1f9aa0");
#endif

    switch (ctx->pc) {
        case 0x1f9aa0u: goto label_1f9aa0;
        case 0x1f9aa4u: goto label_1f9aa4;
        case 0x1f9aa8u: goto label_1f9aa8;
        case 0x1f9aacu: goto label_1f9aac;
        case 0x1f9ab0u: goto label_1f9ab0;
        case 0x1f9ab4u: goto label_1f9ab4;
        case 0x1f9ab8u: goto label_1f9ab8;
        case 0x1f9abcu: goto label_1f9abc;
        case 0x1f9ac0u: goto label_1f9ac0;
        case 0x1f9ac4u: goto label_1f9ac4;
        case 0x1f9ac8u: goto label_1f9ac8;
        case 0x1f9accu: goto label_1f9acc;
        case 0x1f9ad0u: goto label_1f9ad0;
        case 0x1f9ad4u: goto label_1f9ad4;
        case 0x1f9ad8u: goto label_1f9ad8;
        case 0x1f9adcu: goto label_1f9adc;
        case 0x1f9ae0u: goto label_1f9ae0;
        case 0x1f9ae4u: goto label_1f9ae4;
        case 0x1f9ae8u: goto label_1f9ae8;
        case 0x1f9aecu: goto label_1f9aec;
        case 0x1f9af0u: goto label_1f9af0;
        case 0x1f9af4u: goto label_1f9af4;
        case 0x1f9af8u: goto label_1f9af8;
        case 0x1f9afcu: goto label_1f9afc;
        case 0x1f9b00u: goto label_1f9b00;
        case 0x1f9b04u: goto label_1f9b04;
        case 0x1f9b08u: goto label_1f9b08;
        case 0x1f9b0cu: goto label_1f9b0c;
        case 0x1f9b10u: goto label_1f9b10;
        case 0x1f9b14u: goto label_1f9b14;
        case 0x1f9b18u: goto label_1f9b18;
        case 0x1f9b1cu: goto label_1f9b1c;
        case 0x1f9b20u: goto label_1f9b20;
        case 0x1f9b24u: goto label_1f9b24;
        case 0x1f9b28u: goto label_1f9b28;
        case 0x1f9b2cu: goto label_1f9b2c;
        case 0x1f9b30u: goto label_1f9b30;
        case 0x1f9b34u: goto label_1f9b34;
        case 0x1f9b38u: goto label_1f9b38;
        case 0x1f9b3cu: goto label_1f9b3c;
        case 0x1f9b40u: goto label_1f9b40;
        case 0x1f9b44u: goto label_1f9b44;
        case 0x1f9b48u: goto label_1f9b48;
        case 0x1f9b4cu: goto label_1f9b4c;
        case 0x1f9b50u: goto label_1f9b50;
        case 0x1f9b54u: goto label_1f9b54;
        case 0x1f9b58u: goto label_1f9b58;
        case 0x1f9b5cu: goto label_1f9b5c;
        case 0x1f9b60u: goto label_1f9b60;
        case 0x1f9b64u: goto label_1f9b64;
        case 0x1f9b68u: goto label_1f9b68;
        case 0x1f9b6cu: goto label_1f9b6c;
        case 0x1f9b70u: goto label_1f9b70;
        case 0x1f9b74u: goto label_1f9b74;
        case 0x1f9b78u: goto label_1f9b78;
        case 0x1f9b7cu: goto label_1f9b7c;
        case 0x1f9b80u: goto label_1f9b80;
        case 0x1f9b84u: goto label_1f9b84;
        case 0x1f9b88u: goto label_1f9b88;
        case 0x1f9b8cu: goto label_1f9b8c;
        case 0x1f9b90u: goto label_1f9b90;
        case 0x1f9b94u: goto label_1f9b94;
        case 0x1f9b98u: goto label_1f9b98;
        case 0x1f9b9cu: goto label_1f9b9c;
        case 0x1f9ba0u: goto label_1f9ba0;
        case 0x1f9ba4u: goto label_1f9ba4;
        case 0x1f9ba8u: goto label_1f9ba8;
        case 0x1f9bacu: goto label_1f9bac;
        case 0x1f9bb0u: goto label_1f9bb0;
        case 0x1f9bb4u: goto label_1f9bb4;
        case 0x1f9bb8u: goto label_1f9bb8;
        case 0x1f9bbcu: goto label_1f9bbc;
        case 0x1f9bc0u: goto label_1f9bc0;
        case 0x1f9bc4u: goto label_1f9bc4;
        case 0x1f9bc8u: goto label_1f9bc8;
        case 0x1f9bccu: goto label_1f9bcc;
        case 0x1f9bd0u: goto label_1f9bd0;
        case 0x1f9bd4u: goto label_1f9bd4;
        case 0x1f9bd8u: goto label_1f9bd8;
        case 0x1f9bdcu: goto label_1f9bdc;
        case 0x1f9be0u: goto label_1f9be0;
        case 0x1f9be4u: goto label_1f9be4;
        case 0x1f9be8u: goto label_1f9be8;
        case 0x1f9becu: goto label_1f9bec;
        case 0x1f9bf0u: goto label_1f9bf0;
        case 0x1f9bf4u: goto label_1f9bf4;
        case 0x1f9bf8u: goto label_1f9bf8;
        case 0x1f9bfcu: goto label_1f9bfc;
        case 0x1f9c00u: goto label_1f9c00;
        case 0x1f9c04u: goto label_1f9c04;
        case 0x1f9c08u: goto label_1f9c08;
        case 0x1f9c0cu: goto label_1f9c0c;
        case 0x1f9c10u: goto label_1f9c10;
        case 0x1f9c14u: goto label_1f9c14;
        case 0x1f9c18u: goto label_1f9c18;
        case 0x1f9c1cu: goto label_1f9c1c;
        case 0x1f9c20u: goto label_1f9c20;
        case 0x1f9c24u: goto label_1f9c24;
        case 0x1f9c28u: goto label_1f9c28;
        case 0x1f9c2cu: goto label_1f9c2c;
        case 0x1f9c30u: goto label_1f9c30;
        case 0x1f9c34u: goto label_1f9c34;
        case 0x1f9c38u: goto label_1f9c38;
        case 0x1f9c3cu: goto label_1f9c3c;
        case 0x1f9c40u: goto label_1f9c40;
        case 0x1f9c44u: goto label_1f9c44;
        case 0x1f9c48u: goto label_1f9c48;
        case 0x1f9c4cu: goto label_1f9c4c;
        case 0x1f9c50u: goto label_1f9c50;
        case 0x1f9c54u: goto label_1f9c54;
        case 0x1f9c58u: goto label_1f9c58;
        case 0x1f9c5cu: goto label_1f9c5c;
        case 0x1f9c60u: goto label_1f9c60;
        case 0x1f9c64u: goto label_1f9c64;
        case 0x1f9c68u: goto label_1f9c68;
        case 0x1f9c6cu: goto label_1f9c6c;
        case 0x1f9c70u: goto label_1f9c70;
        case 0x1f9c74u: goto label_1f9c74;
        case 0x1f9c78u: goto label_1f9c78;
        case 0x1f9c7cu: goto label_1f9c7c;
        case 0x1f9c80u: goto label_1f9c80;
        case 0x1f9c84u: goto label_1f9c84;
        case 0x1f9c88u: goto label_1f9c88;
        case 0x1f9c8cu: goto label_1f9c8c;
        case 0x1f9c90u: goto label_1f9c90;
        case 0x1f9c94u: goto label_1f9c94;
        case 0x1f9c98u: goto label_1f9c98;
        case 0x1f9c9cu: goto label_1f9c9c;
        case 0x1f9ca0u: goto label_1f9ca0;
        case 0x1f9ca4u: goto label_1f9ca4;
        case 0x1f9ca8u: goto label_1f9ca8;
        case 0x1f9cacu: goto label_1f9cac;
        case 0x1f9cb0u: goto label_1f9cb0;
        case 0x1f9cb4u: goto label_1f9cb4;
        case 0x1f9cb8u: goto label_1f9cb8;
        case 0x1f9cbcu: goto label_1f9cbc;
        case 0x1f9cc0u: goto label_1f9cc0;
        case 0x1f9cc4u: goto label_1f9cc4;
        case 0x1f9cc8u: goto label_1f9cc8;
        case 0x1f9cccu: goto label_1f9ccc;
        case 0x1f9cd0u: goto label_1f9cd0;
        case 0x1f9cd4u: goto label_1f9cd4;
        case 0x1f9cd8u: goto label_1f9cd8;
        case 0x1f9cdcu: goto label_1f9cdc;
        case 0x1f9ce0u: goto label_1f9ce0;
        case 0x1f9ce4u: goto label_1f9ce4;
        case 0x1f9ce8u: goto label_1f9ce8;
        case 0x1f9cecu: goto label_1f9cec;
        case 0x1f9cf0u: goto label_1f9cf0;
        case 0x1f9cf4u: goto label_1f9cf4;
        case 0x1f9cf8u: goto label_1f9cf8;
        case 0x1f9cfcu: goto label_1f9cfc;
        case 0x1f9d00u: goto label_1f9d00;
        case 0x1f9d04u: goto label_1f9d04;
        case 0x1f9d08u: goto label_1f9d08;
        case 0x1f9d0cu: goto label_1f9d0c;
        case 0x1f9d10u: goto label_1f9d10;
        case 0x1f9d14u: goto label_1f9d14;
        case 0x1f9d18u: goto label_1f9d18;
        case 0x1f9d1cu: goto label_1f9d1c;
        case 0x1f9d20u: goto label_1f9d20;
        case 0x1f9d24u: goto label_1f9d24;
        case 0x1f9d28u: goto label_1f9d28;
        case 0x1f9d2cu: goto label_1f9d2c;
        case 0x1f9d30u: goto label_1f9d30;
        case 0x1f9d34u: goto label_1f9d34;
        case 0x1f9d38u: goto label_1f9d38;
        case 0x1f9d3cu: goto label_1f9d3c;
        case 0x1f9d40u: goto label_1f9d40;
        case 0x1f9d44u: goto label_1f9d44;
        case 0x1f9d48u: goto label_1f9d48;
        case 0x1f9d4cu: goto label_1f9d4c;
        case 0x1f9d50u: goto label_1f9d50;
        case 0x1f9d54u: goto label_1f9d54;
        case 0x1f9d58u: goto label_1f9d58;
        case 0x1f9d5cu: goto label_1f9d5c;
        default: break;
    }

    ctx->pc = 0x1f9aa0u;

label_1f9aa0:
    // 0x1f9aa0: 0x27bdedd0  addiu       $sp, $sp, -0x1230
    ctx->pc = 0x1f9aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962640));
label_1f9aa4:
    // 0x1f9aa4: 0xffa411d0  sd          $a0, 0x11D0($sp)
    ctx->pc = 0x1f9aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4560), GPR_U64(ctx, 4));
label_1f9aa8:
    // 0x1f9aa8: 0xffa511d8  sd          $a1, 0x11D8($sp)
    ctx->pc = 0x1f9aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4568), GPR_U64(ctx, 5));
label_1f9aac:
    // 0x1f9aac: 0xffa611e0  sd          $a2, 0x11E0($sp)
    ctx->pc = 0x1f9aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4576), GPR_U64(ctx, 6));
label_1f9ab0:
    // 0x1f9ab0: 0xafa41130  sw          $a0, 0x1130($sp)
    ctx->pc = 0x1f9ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4400), GPR_U32(ctx, 4));
label_1f9ab4:
    // 0x1f9ab4: 0x27a51230  addiu       $a1, $sp, 0x1230
    ctx->pc = 0x1f9ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4656));
label_1f9ab8:
    // 0x1f9ab8: 0xffa711e8  sd          $a3, 0x11E8($sp)
    ctx->pc = 0x1f9ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4584), GPR_U64(ctx, 7));
label_1f9abc:
    // 0x1f9abc: 0x3e0302d  daddu       $a2, $ra, $zero
    ctx->pc = 0x1f9abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 31) + (uint64_t)GPR_U64(ctx, 0));
label_1f9ac0:
    // 0x1f9ac0: 0x7fb01140  sq          $s0, 0x1140($sp)
    ctx->pc = 0x1f9ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4416), GPR_VEC(ctx, 16));
label_1f9ac4:
    // 0x1f9ac4: 0x7fb11150  sq          $s1, 0x1150($sp)
    ctx->pc = 0x1f9ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4432), GPR_VEC(ctx, 17));
label_1f9ac8:
    // 0x1f9ac8: 0x7fb21160  sq          $s2, 0x1160($sp)
    ctx->pc = 0x1f9ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4448), GPR_VEC(ctx, 18));
label_1f9acc:
    // 0x1f9acc: 0x7fb31170  sq          $s3, 0x1170($sp)
    ctx->pc = 0x1f9accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4464), GPR_VEC(ctx, 19));
label_1f9ad0:
    // 0x1f9ad0: 0x7fb41180  sq          $s4, 0x1180($sp)
    ctx->pc = 0x1f9ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4480), GPR_VEC(ctx, 20));
label_1f9ad4:
    // 0x1f9ad4: 0x7fb51190  sq          $s5, 0x1190($sp)
    ctx->pc = 0x1f9ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4496), GPR_VEC(ctx, 21));
label_1f9ad8:
    // 0x1f9ad8: 0x7fb611a0  sq          $s6, 0x11A0($sp)
    ctx->pc = 0x1f9ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4512), GPR_VEC(ctx, 22));
label_1f9adc:
    // 0x1f9adc: 0x7fb711b0  sq          $s7, 0x11B0($sp)
    ctx->pc = 0x1f9adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4528), GPR_VEC(ctx, 23));
label_1f9ae0:
    // 0x1f9ae0: 0x7fbe11c0  sq          $fp, 0x11C0($sp)
    ctx->pc = 0x1f9ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4544), GPR_VEC(ctx, 30));
label_1f9ae4:
    // 0x1f9ae4: 0xffbf11f0  sd          $ra, 0x11F0($sp)
    ctx->pc = 0x1f9ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4592), GPR_U64(ctx, 31));
label_1f9ae8:
    // 0x1f9ae8: 0xe7bf1224  swc1        $f31, 0x1224($sp)
    ctx->pc = 0x1f9ae8u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4644), bits); }
label_1f9aec:
    // 0x1f9aec: 0xe7be1220  swc1        $f30, 0x1220($sp)
    ctx->pc = 0x1f9aecu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4640), bits); }
label_1f9af0:
    // 0x1f9af0: 0xe7bd121c  swc1        $f29, 0x121C($sp)
    ctx->pc = 0x1f9af0u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4636), bits); }
label_1f9af4:
    // 0x1f9af4: 0xe7bc1218  swc1        $f28, 0x1218($sp)
    ctx->pc = 0x1f9af4u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4632), bits); }
label_1f9af8:
    // 0x1f9af8: 0xe7bb1214  swc1        $f27, 0x1214($sp)
    ctx->pc = 0x1f9af8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4628), bits); }
label_1f9afc:
    // 0x1f9afc: 0xe7ba1210  swc1        $f26, 0x1210($sp)
    ctx->pc = 0x1f9afcu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4624), bits); }
label_1f9b00:
    // 0x1f9b00: 0xe7b9120c  swc1        $f25, 0x120C($sp)
    ctx->pc = 0x1f9b00u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4620), bits); }
label_1f9b04:
    // 0x1f9b04: 0xe7b81208  swc1        $f24, 0x1208($sp)
    ctx->pc = 0x1f9b04u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4616), bits); }
label_1f9b08:
    // 0x1f9b08: 0xe7b71204  swc1        $f23, 0x1204($sp)
    ctx->pc = 0x1f9b08u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4612), bits); }
label_1f9b0c:
    // 0x1f9b0c: 0xe7b61200  swc1        $f22, 0x1200($sp)
    ctx->pc = 0x1f9b0cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4608), bits); }
label_1f9b10:
    // 0x1f9b10: 0xe7b511fc  swc1        $f21, 0x11FC($sp)
    ctx->pc = 0x1f9b10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4604), bits); }
label_1f9b14:
    // 0x1f9b14: 0xe7b411f8  swc1        $f20, 0x11F8($sp)
    ctx->pc = 0x1f9b14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4600), bits); }
label_1f9b18:
    // 0x1f9b18: 0xc07e4ae  jal         func_1F92B8
label_1f9b1c:
    if (ctx->pc == 0x1F9B1Cu) {
        ctx->pc = 0x1F9B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B18u;
        // 0x1f9b1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9B20u;
        goto label_1f9b20;
    }
    ctx->pc = 0x1F9B18u;
    SET_GPR_U32(ctx, 31, 0x1F9B20u);
    ctx->pc = 0x1F9B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B18u;
    // 0x1f9b1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F92B8u, 0x1F9B18u, 0x1F9B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B20u;
label_1f9b20:
    // 0x1f9b20: 0x27ae02f0  addiu       $t6, $sp, 0x2F0
    ctx->pc = 0x1f9b20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9b24:
    // 0x1f9b24: 0x3a0782d  daddu       $t7, $sp, $zero
    ctx->pc = 0x1f9b24u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f9b28:
    // 0x1f9b28: 0xddea0000  ld          $t2, 0x0($t7)
    ctx->pc = 0x1f9b28u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_1f9b2c:
    // 0x1f9b2c: 0xddeb0008  ld          $t3, 0x8($t7)
    ctx->pc = 0x1f9b2cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 8)));
label_1f9b30:
    // 0x1f9b30: 0xddec0010  ld          $t4, 0x10($t7)
    ctx->pc = 0x1f9b30u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 16)));
label_1f9b34:
    // 0x1f9b34: 0xdded0018  ld          $t5, 0x18($t7)
    ctx->pc = 0x1f9b34u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 24)));
label_1f9b38:
    // 0x1f9b38: 0xfdca0000  sd          $t2, 0x0($t6)
    ctx->pc = 0x1f9b38u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 10));
label_1f9b3c:
    // 0x1f9b3c: 0xfdcb0008  sd          $t3, 0x8($t6)
    ctx->pc = 0x1f9b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 11));
label_1f9b40:
    // 0x1f9b40: 0xfdcc0010  sd          $t4, 0x10($t6)
    ctx->pc = 0x1f9b40u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 12));
label_1f9b44:
    // 0x1f9b44: 0xfdcd0018  sd          $t5, 0x18($t6)
    ctx->pc = 0x1f9b44u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 13));
label_1f9b48:
    // 0x1f9b48: 0xddea0020  ld          $t2, 0x20($t7)
    ctx->pc = 0x1f9b48u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 32)));
label_1f9b4c:
    // 0x1f9b4c: 0xddeb0028  ld          $t3, 0x28($t7)
    ctx->pc = 0x1f9b4cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 40)));
label_1f9b50:
    // 0x1f9b50: 0xddec0030  ld          $t4, 0x30($t7)
    ctx->pc = 0x1f9b50u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 48)));
label_1f9b54:
    // 0x1f9b54: 0xdded0038  ld          $t5, 0x38($t7)
    ctx->pc = 0x1f9b54u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 56)));
label_1f9b58:
    // 0x1f9b58: 0xfdca0020  sd          $t2, 0x20($t6)
    ctx->pc = 0x1f9b58u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 32), GPR_U64(ctx, 10));
label_1f9b5c:
    // 0x1f9b5c: 0xfdcb0028  sd          $t3, 0x28($t6)
    ctx->pc = 0x1f9b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 40), GPR_U64(ctx, 11));
label_1f9b60:
    // 0x1f9b60: 0xfdcc0030  sd          $t4, 0x30($t6)
    ctx->pc = 0x1f9b60u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 48), GPR_U64(ctx, 12));
label_1f9b64:
    // 0x1f9b64: 0xfdcd0038  sd          $t5, 0x38($t6)
    ctx->pc = 0x1f9b64u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 56), GPR_U64(ctx, 13));
label_1f9b68:
    // 0x1f9b68: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1f9b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
label_1f9b6c:
    // 0x1f9b6c: 0x27aa02c0  addiu       $t2, $sp, 0x2C0
    ctx->pc = 0x1f9b6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
label_1f9b70:
    // 0x1f9b70: 0x15eaffed  bne         $t7, $t2, . + 4 + (-0x13 << 2)
label_1f9b74:
    if (ctx->pc == 0x1F9B74u) {
        ctx->pc = 0x1F9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B70u;
        // 0x1f9b74: 0x25ce0040  addiu       $t6, $t6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9B78u;
        goto label_1f9b78;
    }
    ctx->pc = 0x1F9B70u;
    {
        const bool branch_taken_0x1f9b70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 10));
        ctx->pc = 0x1F9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B70u;
        // 0x1f9b74: 0x25ce0040  addiu       $t6, $t6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b70) {
            ctx->pc = 0x1F9B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9b28;
        }
    }
    ctx->pc = 0x1F9B78u;
label_1f9b78:
    // 0x1f9b78: 0xdfab02c0  ld          $t3, 0x2C0($sp)
    ctx->pc = 0x1f9b78u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 29), 704)));
label_1f9b7c:
    // 0x1f9b7c: 0xdfac02c8  ld          $t4, 0x2C8($sp)
    ctx->pc = 0x1f9b7cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 712)));
label_1f9b80:
    // 0x1f9b80: 0xdfad02d0  ld          $t5, 0x2D0($sp)
    ctx->pc = 0x1f9b80u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 720)));
label_1f9b84:
    // 0x1f9b84: 0xdfaf02d8  ld          $t7, 0x2D8($sp)
    ctx->pc = 0x1f9b84u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 728)));
label_1f9b88:
    // 0x1f9b88: 0xfdcb0000  sd          $t3, 0x0($t6)
    ctx->pc = 0x1f9b88u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 11));
label_1f9b8c:
    // 0x1f9b8c: 0xfdcc0008  sd          $t4, 0x8($t6)
    ctx->pc = 0x1f9b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 12));
label_1f9b90:
    // 0x1f9b90: 0xfdcd0010  sd          $t5, 0x10($t6)
    ctx->pc = 0x1f9b90u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 13));
label_1f9b94:
    // 0x1f9b94: 0xfdcf0018  sd          $t7, 0x18($t6)
    ctx->pc = 0x1f9b94u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 15));
label_1f9b98:
    // 0x1f9b98: 0xdfab02e0  ld          $t3, 0x2E0($sp)
    ctx->pc = 0x1f9b98u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 29), 736)));
label_1f9b9c:
    // 0x1f9b9c: 0xfdcb0020  sd          $t3, 0x20($t6)
    ctx->pc = 0x1f9b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 32), GPR_U64(ctx, 11));
label_1f9ba0:
    // 0x1f9ba0: 0x27a402f0  addiu       $a0, $sp, 0x2F0
    ctx->pc = 0x1f9ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9ba4:
    // 0x1f9ba4: 0xc07e390  jal         func_1F8E40
label_1f9ba8:
    if (ctx->pc == 0x1F9BA8u) {
        ctx->pc = 0x1F9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BA4u;
        // 0x1f9ba8: 0x27a505e0  addiu       $a1, $sp, 0x5E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BACu;
        goto label_1f9bac;
    }
    ctx->pc = 0x1F9BA4u;
    SET_GPR_U32(ctx, 31, 0x1F9BACu);
    ctx->pc = 0x1F9BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9BA4u;
    // 0x1f9ba8: 0x27a505e0  addiu       $a1, $sp, 0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8E40u, 0x1F9BA4u, 0x1F9BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BACu;
label_1f9bac:
    // 0x1f9bac: 0x8fa71130  lw          $a3, 0x1130($sp)
    ctx->pc = 0x1f9bacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4400)));
label_1f9bb0:
    // 0x1f9bb0: 0x27a802f0  addiu       $t0, $sp, 0x2F0
    ctx->pc = 0x1f9bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9bb4:
    // 0x1f9bb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f9bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9bb8:
    // 0x1f9bb8: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x1f9bb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1f9bbc:
    // 0x1f9bbc: 0x104a0066  beq         $v0, $t2, . + 4 + (0x66 << 2)
label_1f9bc0:
    if (ctx->pc == 0x1F9BC0u) {
        ctx->pc = 0x1F9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BBCu;
        // 0x1f9bc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BC4u;
        goto label_1f9bc4;
    }
    ctx->pc = 0x1F9BBCu;
    {
        const bool branch_taken_0x1f9bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x1F9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BBCu;
        // 0x1f9bc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9bbc) {
            ctx->pc = 0x1F9D58u;
            goto label_1f9d58;
        }
    }
    ctx->pc = 0x1F9BC4u;
label_1f9bc4:
    // 0x1f9bc4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_1f9bc8:
    if (ctx->pc == 0x1F9BC8u) {
        ctx->pc = 0x1F9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BC4u;
        // 0x1f9bc8: 0x8faf1114  lw          $t7, 0x1114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BCCu;
        goto label_1f9bcc;
    }
    ctx->pc = 0x1F9BC4u;
    {
        const bool branch_taken_0x1f9bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BC4u;
        // 0x1f9bc8: 0x8faf1114  lw          $t7, 0x1114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9bc4) {
            ctx->pc = 0x1F9C04u;
            goto label_1f9c04;
        }
    }
    ctx->pc = 0x1F9BCCu;
label_1f9bcc:
    // 0x1f9bcc: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
label_1f9bd0:
    if (ctx->pc == 0x1F9BD0u) {
        ctx->pc = 0x1F9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BCCu;
        // 0x1f9bd0: 0x27a402f0  addiu       $a0, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BD4u;
        goto label_1f9bd4;
    }
    ctx->pc = 0x1F9BCCu;
    {
        const bool branch_taken_0x1f9bcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9bcc) {
            ctx->pc = 0x1F9BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9BCCu;
            // 0x1f9bd0: 0x27a402f0  addiu       $a0, $sp, 0x2F0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9BF4u;
            goto label_1f9bf4;
        }
    }
    ctx->pc = 0x1F9BD4u;
label_1f9bd4:
    // 0x1f9bd4: 0x1e0f809  jalr        $t7
label_1f9bd8:
    if (ctx->pc == 0x1F9BD8u) {
        ctx->pc = 0x1F9BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BD4u;
        // 0x1f9bd8: 0xdce60000  ld          $a2, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BDCu;
        goto label_1f9bdc;
    }
    ctx->pc = 0x1F9BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1F9BDCu);
        ctx->pc = 0x1F9BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BD4u;
        // 0x1f9bd8: 0xdce60000  ld          $a2, 0x0($a3) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9BD4u, 0x1F9BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F9BDCu;
label_1f9bdc:
    // 0x1f9bdc: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x1f9bdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1f9be0:
    // 0x1f9be0: 0x104b0027  beq         $v0, $t3, . + 4 + (0x27 << 2)
label_1f9be4:
    if (ctx->pc == 0x1F9BE4u) {
        ctx->pc = 0x1F9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BE0u;
        // 0x1f9be4: 0x240c0008  addiu       $t4, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BE8u;
        goto label_1f9be8;
    }
    ctx->pc = 0x1F9BE0u;
    {
        const bool branch_taken_0x1f9be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        ctx->pc = 0x1F9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BE0u;
        // 0x1f9be4: 0x240c0008  addiu       $t4, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9be0) {
            ctx->pc = 0x1F9C80u;
            goto label_1f9c80;
        }
    }
    ctx->pc = 0x1F9BE8u;
label_1f9be8:
    // 0x1f9be8: 0x144c0007  bne         $v0, $t4, . + 4 + (0x7 << 2)
label_1f9bec:
    if (ctx->pc == 0x1F9BECu) {
        ctx->pc = 0x1F9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BE8u;
        // 0x1f9bec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BF0u;
        goto label_1f9bf0;
    }
    ctx->pc = 0x1F9BE8u;
    {
        const bool branch_taken_0x1f9be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x1F9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BE8u;
        // 0x1f9bec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9be8) {
            ctx->pc = 0x1F9C08u;
            goto label_1f9c08;
        }
    }
    ctx->pc = 0x1F9BF0u;
label_1f9bf0:
    // 0x1f9bf0: 0x27a402f0  addiu       $a0, $sp, 0x2F0
    ctx->pc = 0x1f9bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9bf4:
    // 0x1f9bf4: 0xc07e498  jal         func_1F9260
label_1f9bf8:
    if (ctx->pc == 0x1F9BF8u) {
        ctx->pc = 0x1F9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BF4u;
        // 0x1f9bf8: 0x27a505e0  addiu       $a1, $sp, 0x5E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9BFCu;
        goto label_1f9bfc;
    }
    ctx->pc = 0x1F9BF4u;
    SET_GPR_U32(ctx, 31, 0x1F9BFCu);
    ctx->pc = 0x1F9BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9BF4u;
    // 0x1f9bf8: 0x27a505e0  addiu       $a1, $sp, 0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9260u, 0x1F9BF4u, 0x1F9BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BFCu;
label_1f9bfc:
    // 0x1f9bfc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_1f9c00:
    if (ctx->pc == 0x1F9C00u) {
        ctx->pc = 0x1F9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BFCu;
        // 0x1f9c00: 0x27a402f0  addiu       $a0, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9C04u;
        goto label_1f9c04;
    }
    ctx->pc = 0x1F9BFCu;
    {
        const bool branch_taken_0x1f9bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BFCu;
        // 0x1f9c00: 0x27a402f0  addiu       $a0, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9bfc) {
            ctx->pc = 0x1F9BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9ba4;
        }
    }
    ctx->pc = 0x1F9C04u;
label_1f9c04:
    // 0x1f9c04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1f9c08:
    // 0x1f9c08: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f9c08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f9c0c:
    // 0x1f9c0c: 0xdfa411d0  ld          $a0, 0x11D0($sp)
    ctx->pc = 0x1f9c0cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 4560)));
label_1f9c10:
    // 0x1f9c10: 0x24631230  addiu       $v1, $v1, 0x1230
    ctx->pc = 0x1f9c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4656));
label_1f9c14:
    // 0x1f9c14: 0xdfa511d8  ld          $a1, 0x11D8($sp)
    ctx->pc = 0x1f9c14u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 4568)));
label_1f9c18:
    // 0x1f9c18: 0xdfa611e0  ld          $a2, 0x11E0($sp)
    ctx->pc = 0x1f9c18u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 4576)));
label_1f9c1c:
    // 0x1f9c1c: 0xdfa711e8  ld          $a3, 0x11E8($sp)
    ctx->pc = 0x1f9c1cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 4584)));
label_1f9c20:
    // 0x1f9c20: 0x7bb01140  lq          $s0, 0x1140($sp)
    ctx->pc = 0x1f9c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4416)));
label_1f9c24:
    // 0x1f9c24: 0x7bb11150  lq          $s1, 0x1150($sp)
    ctx->pc = 0x1f9c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4432)));
label_1f9c28:
    // 0x1f9c28: 0x7bb21160  lq          $s2, 0x1160($sp)
    ctx->pc = 0x1f9c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4448)));
label_1f9c2c:
    // 0x1f9c2c: 0x7bb31170  lq          $s3, 0x1170($sp)
    ctx->pc = 0x1f9c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4464)));
label_1f9c30:
    // 0x1f9c30: 0x7bb41180  lq          $s4, 0x1180($sp)
    ctx->pc = 0x1f9c30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4480)));
label_1f9c34:
    // 0x1f9c34: 0x7bb51190  lq          $s5, 0x1190($sp)
    ctx->pc = 0x1f9c34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 4496)));
label_1f9c38:
    // 0x1f9c38: 0x7bb611a0  lq          $s6, 0x11A0($sp)
    ctx->pc = 0x1f9c38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 4512)));
label_1f9c3c:
    // 0x1f9c3c: 0x7bb711b0  lq          $s7, 0x11B0($sp)
    ctx->pc = 0x1f9c3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 4528)));
label_1f9c40:
    // 0x1f9c40: 0x7bbe11c0  lq          $fp, 0x11C0($sp)
    ctx->pc = 0x1f9c40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 4544)));
label_1f9c44:
    // 0x1f9c44: 0xdfbf11f0  ld          $ra, 0x11F0($sp)
    ctx->pc = 0x1f9c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4592)));
label_1f9c48:
    // 0x1f9c48: 0xc7bf1224  lwc1        $f31, 0x1224($sp)
    ctx->pc = 0x1f9c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_1f9c4c:
    // 0x1f9c4c: 0xc7be1220  lwc1        $f30, 0x1220($sp)
    ctx->pc = 0x1f9c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_1f9c50:
    // 0x1f9c50: 0xc7bd121c  lwc1        $f29, 0x121C($sp)
    ctx->pc = 0x1f9c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_1f9c54:
    // 0x1f9c54: 0xc7bc1218  lwc1        $f28, 0x1218($sp)
    ctx->pc = 0x1f9c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_1f9c58:
    // 0x1f9c58: 0xc7bb1214  lwc1        $f27, 0x1214($sp)
    ctx->pc = 0x1f9c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_1f9c5c:
    // 0x1f9c5c: 0xc7ba1210  lwc1        $f26, 0x1210($sp)
    ctx->pc = 0x1f9c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_1f9c60:
    // 0x1f9c60: 0xc7b9120c  lwc1        $f25, 0x120C($sp)
    ctx->pc = 0x1f9c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_1f9c64:
    // 0x1f9c64: 0xc7b81208  lwc1        $f24, 0x1208($sp)
    ctx->pc = 0x1f9c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_1f9c68:
    // 0x1f9c68: 0xc7b71204  lwc1        $f23, 0x1204($sp)
    ctx->pc = 0x1f9c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_1f9c6c:
    // 0x1f9c6c: 0xc7b61200  lwc1        $f22, 0x1200($sp)
    ctx->pc = 0x1f9c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1f9c70:
    // 0x1f9c70: 0xc7b511fc  lwc1        $f21, 0x11FC($sp)
    ctx->pc = 0x1f9c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1f9c74:
    // 0x1f9c74: 0xc7b411f8  lwc1        $f20, 0x11F8($sp)
    ctx->pc = 0x1f9c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1f9c78:
    // 0x1f9c78: 0x3e00008  jr          $ra
label_1f9c7c:
    if (ctx->pc == 0x1F9C7Cu) {
        ctx->pc = 0x1F9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C78u;
        // 0x1f9c7c: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9C80u;
        goto label_1f9c80;
    }
    ctx->pc = 0x1F9C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C78u;
        // 0x1f9c7c: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9C80u;
label_1f9c80:
    // 0x1f9c80: 0x8fae1130  lw          $t6, 0x1130($sp)
    ctx->pc = 0x1f9c80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4400)));
label_1f9c84:
    // 0x1f9c84: 0x27ad02f0  addiu       $t5, $sp, 0x2F0
    ctx->pc = 0x1f9c84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9c88:
    // 0x1f9c88: 0x9faf05b8  lwu         $t7, 0x5B8($sp)
    ctx->pc = 0x1f9c88u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 29), 1464)));
label_1f9c8c:
    // 0x1f9c8c: 0x8faa1130  lw          $t2, 0x1130($sp)
    ctx->pc = 0x1f9c8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4400)));
label_1f9c90:
    // 0x1f9c90: 0xfdc00010  sd          $zero, 0x10($t6)
    ctx->pc = 0x1f9c90u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 0));
label_1f9c94:
    // 0x1f9c94: 0xfd4f0018  sd          $t7, 0x18($t2)
    ctx->pc = 0x1f9c94u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 24), GPR_U64(ctx, 15));
label_1f9c98:
    // 0x1f9c98: 0x3a0702d  daddu       $t6, $sp, $zero
    ctx->pc = 0x1f9c98u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f9c9c:
    // 0x1f9c9c: 0xddcb0000  ld          $t3, 0x0($t6)
    ctx->pc = 0x1f9c9cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 14), 0)));
label_1f9ca0:
    // 0x1f9ca0: 0xddcc0008  ld          $t4, 0x8($t6)
    ctx->pc = 0x1f9ca0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 14), 8)));
label_1f9ca4:
    // 0x1f9ca4: 0xddcf0010  ld          $t7, 0x10($t6)
    ctx->pc = 0x1f9ca4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 14), 16)));
label_1f9ca8:
    // 0x1f9ca8: 0xddca0018  ld          $t2, 0x18($t6)
    ctx->pc = 0x1f9ca8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 14), 24)));
label_1f9cac:
    // 0x1f9cac: 0xfdab0000  sd          $t3, 0x0($t5)
    ctx->pc = 0x1f9cacu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 11));
label_1f9cb0:
    // 0x1f9cb0: 0xfdac0008  sd          $t4, 0x8($t5)
    ctx->pc = 0x1f9cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 12));
label_1f9cb4:
    // 0x1f9cb4: 0xfdaf0010  sd          $t7, 0x10($t5)
    ctx->pc = 0x1f9cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 15));
label_1f9cb8:
    // 0x1f9cb8: 0xfdaa0018  sd          $t2, 0x18($t5)
    ctx->pc = 0x1f9cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 10));
label_1f9cbc:
    // 0x1f9cbc: 0xddcb0020  ld          $t3, 0x20($t6)
    ctx->pc = 0x1f9cbcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 14), 32)));
label_1f9cc0:
    // 0x1f9cc0: 0xddcc0028  ld          $t4, 0x28($t6)
    ctx->pc = 0x1f9cc0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 14), 40)));
label_1f9cc4:
    // 0x1f9cc4: 0xddcf0030  ld          $t7, 0x30($t6)
    ctx->pc = 0x1f9cc4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 14), 48)));
label_1f9cc8:
    // 0x1f9cc8: 0xddca0038  ld          $t2, 0x38($t6)
    ctx->pc = 0x1f9cc8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 14), 56)));
label_1f9ccc:
    // 0x1f9ccc: 0xfdab0020  sd          $t3, 0x20($t5)
    ctx->pc = 0x1f9cccu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 11));
label_1f9cd0:
    // 0x1f9cd0: 0xfdac0028  sd          $t4, 0x28($t5)
    ctx->pc = 0x1f9cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 12));
label_1f9cd4:
    // 0x1f9cd4: 0xfdaf0030  sd          $t7, 0x30($t5)
    ctx->pc = 0x1f9cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 15));
label_1f9cd8:
    // 0x1f9cd8: 0xfdaa0038  sd          $t2, 0x38($t5)
    ctx->pc = 0x1f9cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 10));
label_1f9cdc:
    // 0x1f9cdc: 0x25ce0040  addiu       $t6, $t6, 0x40
    ctx->pc = 0x1f9cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
label_1f9ce0:
    // 0x1f9ce0: 0x27ab02c0  addiu       $t3, $sp, 0x2C0
    ctx->pc = 0x1f9ce0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
label_1f9ce4:
    // 0x1f9ce4: 0x15cbffed  bne         $t6, $t3, . + 4 + (-0x13 << 2)
label_1f9ce8:
    if (ctx->pc == 0x1F9CE8u) {
        ctx->pc = 0x1F9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9CE4u;
        // 0x1f9ce8: 0x25ad0040  addiu       $t5, $t5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9CECu;
        goto label_1f9cec;
    }
    ctx->pc = 0x1F9CE4u;
    {
        const bool branch_taken_0x1f9ce4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 11));
        ctx->pc = 0x1F9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9CE4u;
        // 0x1f9ce8: 0x25ad0040  addiu       $t5, $t5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ce4) {
            ctx->pc = 0x1F9C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9c9c;
        }
    }
    ctx->pc = 0x1F9CECu;
label_1f9cec:
    // 0x1f9cec: 0xddcc0000  ld          $t4, 0x0($t6)
    ctx->pc = 0x1f9cecu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 14), 0)));
label_1f9cf0:
    // 0x1f9cf0: 0xddcf0008  ld          $t7, 0x8($t6)
    ctx->pc = 0x1f9cf0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 14), 8)));
label_1f9cf4:
    // 0x1f9cf4: 0xddca0010  ld          $t2, 0x10($t6)
    ctx->pc = 0x1f9cf4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 14), 16)));
label_1f9cf8:
    // 0x1f9cf8: 0xddcb0018  ld          $t3, 0x18($t6)
    ctx->pc = 0x1f9cf8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 14), 24)));
label_1f9cfc:
    // 0x1f9cfc: 0xfdac0000  sd          $t4, 0x0($t5)
    ctx->pc = 0x1f9cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 12));
label_1f9d00:
    // 0x1f9d00: 0xfdaf0008  sd          $t7, 0x8($t5)
    ctx->pc = 0x1f9d00u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 15));
label_1f9d04:
    // 0x1f9d04: 0xfdaa0010  sd          $t2, 0x10($t5)
    ctx->pc = 0x1f9d04u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 10));
label_1f9d08:
    // 0x1f9d08: 0xfdab0018  sd          $t3, 0x18($t5)
    ctx->pc = 0x1f9d08u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 11));
label_1f9d0c:
    // 0x1f9d0c: 0xddcc0020  ld          $t4, 0x20($t6)
    ctx->pc = 0x1f9d0cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 14), 32)));
label_1f9d10:
    // 0x1f9d10: 0x27a502f0  addiu       $a1, $sp, 0x2F0
    ctx->pc = 0x1f9d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9d14:
    // 0x1f9d14: 0xfdac0020  sd          $t4, 0x20($t5)
    ctx->pc = 0x1f9d14u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 12));
label_1f9d18:
    // 0x1f9d18: 0xc07e672  jal         func_1F99C8
label_1f9d1c:
    if (ctx->pc == 0x1F9D1Cu) {
        ctx->pc = 0x1F9D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D18u;
        // 0x1f9d1c: 0x8fa41130  lw          $a0, 0x1130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9D20u;
        goto label_1f9d20;
    }
    ctx->pc = 0x1F9D18u;
    SET_GPR_U32(ctx, 31, 0x1F9D20u);
    ctx->pc = 0x1F9D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D18u;
    // 0x1f9d1c: 0x8fa41130  lw          $a0, 0x1130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F99C8u, 0x1F9D18u, 0x1F9D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D20u;
label_1f9d20:
    // 0x1f9d20: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1f9d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1f9d24:
    // 0x1f9d24: 0x544fffb9  bnel        $v0, $t7, . + 4 + (-0x47 << 2)
label_1f9d28:
    if (ctx->pc == 0x1F9D28u) {
        ctx->pc = 0x1F9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D24u;
        // 0x1f9d28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9D2Cu;
        goto label_1f9d2c;
    }
    ctx->pc = 0x1F9D24u;
    {
        const bool branch_taken_0x1f9d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1f9d24) {
            ctx->pc = 0x1F9D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9D24u;
            // 0x1f9d28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9c0c;
        }
    }
    ctx->pc = 0x1F9D2Cu;
label_1f9d2c:
    // 0x1f9d2c: 0x27a502f0  addiu       $a1, $sp, 0x2F0
    ctx->pc = 0x1f9d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1f9d30:
    // 0x1f9d30: 0xc07e4d4  jal         func_1F9350
label_1f9d34:
    if (ctx->pc == 0x1F9D34u) {
        ctx->pc = 0x1F9D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D30u;
        // 0x1f9d34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9D38u;
        goto label_1f9d38;
    }
    ctx->pc = 0x1F9D30u;
    SET_GPR_U32(ctx, 31, 0x1F9D38u);
    ctx->pc = 0x1F9D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D30u;
    // 0x1f9d34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9350u, 0x1F9D30u, 0x1F9D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D38u;
label_1f9d38:
    // 0x1f9d38: 0x8faf05b8  lw          $t7, 0x5B8($sp)
    ctx->pc = 0x1f9d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1464)));
label_1f9d3c:
    // 0x1f9d3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9d3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9d40:
    // 0x1f9d40: 0x27ac11f0  addiu       $t4, $sp, 0x11F0
    ctx->pc = 0x1f9d40u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 4592));
label_1f9d44:
    // 0x1f9d44: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1f9d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1f9d48:
    // 0x1f9d48: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1f9d48u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
label_1f9d4c:
    // 0x1f9d4c: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
label_1f9d50:
    if (ctx->pc == 0x1F9D50u) {
        ctx->pc = 0x1F9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D4Cu;
        // 0x1f9d50: 0x3183f  dsra32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9D54u;
        goto label_1f9d54;
    }
    ctx->pc = 0x1F9D4Cu;
    {
        const bool branch_taken_0x1f9d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D4Cu;
        // 0x1f9d50: 0x3183f  dsra32      $v1, $v1, 0 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9d4c) {
            ctx->pc = 0x1F9C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9c0c;
        }
    }
    ctx->pc = 0x1F9D54u;
label_1f9d54:
    // 0x1f9d54: 0x0  nop
    ctx->pc = 0x1f9d54u;
    // NOP
label_1f9d58:
    // 0x1f9d58: 0x1000ffab  b           . + 4 + (-0x55 << 2)
label_1f9d5c:
    if (ctx->pc == 0x1F9D5Cu) {
        ctx->pc = 0x1F9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D58u;
        // 0x1f9d5c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9D60u;
        goto label_fallthrough_0x1f9d58;
    }
    ctx->pc = 0x1F9D58u;
    {
        const bool branch_taken_0x1f9d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D58u;
        // 0x1f9d5c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9d58) {
            ctx->pc = 0x1F9C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9c08;
        }
    }
label_fallthrough_0x1f9d58:
    ctx->pc = 0x1F9D60u;
}
