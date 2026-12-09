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

// Function: sub_00267830
// Address: 0x267830 - 0x267d60
void sub_00267830_0x267830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267830_0x267830");
#endif

    switch (ctx->pc) {
        case 0x267830u: goto label_267830;
        case 0x267834u: goto label_267834;
        case 0x267838u: goto label_267838;
        case 0x26783cu: goto label_26783c;
        case 0x267840u: goto label_267840;
        case 0x267844u: goto label_267844;
        case 0x267848u: goto label_267848;
        case 0x26784cu: goto label_26784c;
        case 0x267850u: goto label_267850;
        case 0x267854u: goto label_267854;
        case 0x267858u: goto label_267858;
        case 0x26785cu: goto label_26785c;
        case 0x267860u: goto label_267860;
        case 0x267864u: goto label_267864;
        case 0x267868u: goto label_267868;
        case 0x26786cu: goto label_26786c;
        case 0x267870u: goto label_267870;
        case 0x267874u: goto label_267874;
        case 0x267878u: goto label_267878;
        case 0x26787cu: goto label_26787c;
        case 0x267880u: goto label_267880;
        case 0x267884u: goto label_267884;
        case 0x267888u: goto label_267888;
        case 0x26788cu: goto label_26788c;
        case 0x267890u: goto label_267890;
        case 0x267894u: goto label_267894;
        case 0x267898u: goto label_267898;
        case 0x26789cu: goto label_26789c;
        case 0x2678a0u: goto label_2678a0;
        case 0x2678a4u: goto label_2678a4;
        case 0x2678a8u: goto label_2678a8;
        case 0x2678acu: goto label_2678ac;
        case 0x2678b0u: goto label_2678b0;
        case 0x2678b4u: goto label_2678b4;
        case 0x2678b8u: goto label_2678b8;
        case 0x2678bcu: goto label_2678bc;
        case 0x2678c0u: goto label_2678c0;
        case 0x2678c4u: goto label_2678c4;
        case 0x2678c8u: goto label_2678c8;
        case 0x2678ccu: goto label_2678cc;
        case 0x2678d0u: goto label_2678d0;
        case 0x2678d4u: goto label_2678d4;
        case 0x2678d8u: goto label_2678d8;
        case 0x2678dcu: goto label_2678dc;
        case 0x2678e0u: goto label_2678e0;
        case 0x2678e4u: goto label_2678e4;
        case 0x2678e8u: goto label_2678e8;
        case 0x2678ecu: goto label_2678ec;
        case 0x2678f0u: goto label_2678f0;
        case 0x2678f4u: goto label_2678f4;
        case 0x2678f8u: goto label_2678f8;
        case 0x2678fcu: goto label_2678fc;
        case 0x267900u: goto label_267900;
        case 0x267904u: goto label_267904;
        case 0x267908u: goto label_267908;
        case 0x26790cu: goto label_26790c;
        case 0x267910u: goto label_267910;
        case 0x267914u: goto label_267914;
        case 0x267918u: goto label_267918;
        case 0x26791cu: goto label_26791c;
        case 0x267920u: goto label_267920;
        case 0x267924u: goto label_267924;
        case 0x267928u: goto label_267928;
        case 0x26792cu: goto label_26792c;
        case 0x267930u: goto label_267930;
        case 0x267934u: goto label_267934;
        case 0x267938u: goto label_267938;
        case 0x26793cu: goto label_26793c;
        case 0x267940u: goto label_267940;
        case 0x267944u: goto label_267944;
        case 0x267948u: goto label_267948;
        case 0x26794cu: goto label_26794c;
        case 0x267950u: goto label_267950;
        case 0x267954u: goto label_267954;
        case 0x267958u: goto label_267958;
        case 0x26795cu: goto label_26795c;
        case 0x267960u: goto label_267960;
        case 0x267964u: goto label_267964;
        case 0x267968u: goto label_267968;
        case 0x26796cu: goto label_26796c;
        case 0x267970u: goto label_267970;
        case 0x267974u: goto label_267974;
        case 0x267978u: goto label_267978;
        case 0x26797cu: goto label_26797c;
        case 0x267980u: goto label_267980;
        case 0x267984u: goto label_267984;
        case 0x267988u: goto label_267988;
        case 0x26798cu: goto label_26798c;
        case 0x267990u: goto label_267990;
        case 0x267994u: goto label_267994;
        case 0x267998u: goto label_267998;
        case 0x26799cu: goto label_26799c;
        case 0x2679a0u: goto label_2679a0;
        case 0x2679a4u: goto label_2679a4;
        case 0x2679a8u: goto label_2679a8;
        case 0x2679acu: goto label_2679ac;
        case 0x2679b0u: goto label_2679b0;
        case 0x2679b4u: goto label_2679b4;
        case 0x2679b8u: goto label_2679b8;
        case 0x2679bcu: goto label_2679bc;
        case 0x2679c0u: goto label_2679c0;
        case 0x2679c4u: goto label_2679c4;
        case 0x2679c8u: goto label_2679c8;
        case 0x2679ccu: goto label_2679cc;
        case 0x2679d0u: goto label_2679d0;
        case 0x2679d4u: goto label_2679d4;
        case 0x2679d8u: goto label_2679d8;
        case 0x2679dcu: goto label_2679dc;
        case 0x2679e0u: goto label_2679e0;
        case 0x2679e4u: goto label_2679e4;
        case 0x2679e8u: goto label_2679e8;
        case 0x2679ecu: goto label_2679ec;
        case 0x2679f0u: goto label_2679f0;
        case 0x2679f4u: goto label_2679f4;
        case 0x2679f8u: goto label_2679f8;
        case 0x2679fcu: goto label_2679fc;
        case 0x267a00u: goto label_267a00;
        case 0x267a04u: goto label_267a04;
        case 0x267a08u: goto label_267a08;
        case 0x267a0cu: goto label_267a0c;
        case 0x267a10u: goto label_267a10;
        case 0x267a14u: goto label_267a14;
        case 0x267a18u: goto label_267a18;
        case 0x267a1cu: goto label_267a1c;
        case 0x267a20u: goto label_267a20;
        case 0x267a24u: goto label_267a24;
        case 0x267a28u: goto label_267a28;
        case 0x267a2cu: goto label_267a2c;
        case 0x267a30u: goto label_267a30;
        case 0x267a34u: goto label_267a34;
        case 0x267a38u: goto label_267a38;
        case 0x267a3cu: goto label_267a3c;
        case 0x267a40u: goto label_267a40;
        case 0x267a44u: goto label_267a44;
        case 0x267a48u: goto label_267a48;
        case 0x267a4cu: goto label_267a4c;
        case 0x267a50u: goto label_267a50;
        case 0x267a54u: goto label_267a54;
        case 0x267a58u: goto label_267a58;
        case 0x267a5cu: goto label_267a5c;
        case 0x267a60u: goto label_267a60;
        case 0x267a64u: goto label_267a64;
        case 0x267a68u: goto label_267a68;
        case 0x267a6cu: goto label_267a6c;
        case 0x267a70u: goto label_267a70;
        case 0x267a74u: goto label_267a74;
        case 0x267a78u: goto label_267a78;
        case 0x267a7cu: goto label_267a7c;
        case 0x267a80u: goto label_267a80;
        case 0x267a84u: goto label_267a84;
        case 0x267a88u: goto label_267a88;
        case 0x267a8cu: goto label_267a8c;
        case 0x267a90u: goto label_267a90;
        case 0x267a94u: goto label_267a94;
        case 0x267a98u: goto label_267a98;
        case 0x267a9cu: goto label_267a9c;
        case 0x267aa0u: goto label_267aa0;
        case 0x267aa4u: goto label_267aa4;
        case 0x267aa8u: goto label_267aa8;
        case 0x267aacu: goto label_267aac;
        case 0x267ab0u: goto label_267ab0;
        case 0x267ab4u: goto label_267ab4;
        case 0x267ab8u: goto label_267ab8;
        case 0x267abcu: goto label_267abc;
        case 0x267ac0u: goto label_267ac0;
        case 0x267ac4u: goto label_267ac4;
        case 0x267ac8u: goto label_267ac8;
        case 0x267accu: goto label_267acc;
        case 0x267ad0u: goto label_267ad0;
        case 0x267ad4u: goto label_267ad4;
        case 0x267ad8u: goto label_267ad8;
        case 0x267adcu: goto label_267adc;
        case 0x267ae0u: goto label_267ae0;
        case 0x267ae4u: goto label_267ae4;
        case 0x267ae8u: goto label_267ae8;
        case 0x267aecu: goto label_267aec;
        case 0x267af0u: goto label_267af0;
        case 0x267af4u: goto label_267af4;
        case 0x267af8u: goto label_267af8;
        case 0x267afcu: goto label_267afc;
        case 0x267b00u: goto label_267b00;
        case 0x267b04u: goto label_267b04;
        case 0x267b08u: goto label_267b08;
        case 0x267b0cu: goto label_267b0c;
        case 0x267b10u: goto label_267b10;
        case 0x267b14u: goto label_267b14;
        case 0x267b18u: goto label_267b18;
        case 0x267b1cu: goto label_267b1c;
        case 0x267b20u: goto label_267b20;
        case 0x267b24u: goto label_267b24;
        case 0x267b28u: goto label_267b28;
        case 0x267b2cu: goto label_267b2c;
        case 0x267b30u: goto label_267b30;
        case 0x267b34u: goto label_267b34;
        case 0x267b38u: goto label_267b38;
        case 0x267b3cu: goto label_267b3c;
        case 0x267b40u: goto label_267b40;
        case 0x267b44u: goto label_267b44;
        case 0x267b48u: goto label_267b48;
        case 0x267b4cu: goto label_267b4c;
        case 0x267b50u: goto label_267b50;
        case 0x267b54u: goto label_267b54;
        case 0x267b58u: goto label_267b58;
        case 0x267b5cu: goto label_267b5c;
        case 0x267b60u: goto label_267b60;
        case 0x267b64u: goto label_267b64;
        case 0x267b68u: goto label_267b68;
        case 0x267b6cu: goto label_267b6c;
        case 0x267b70u: goto label_267b70;
        case 0x267b74u: goto label_267b74;
        case 0x267b78u: goto label_267b78;
        case 0x267b7cu: goto label_267b7c;
        case 0x267b80u: goto label_267b80;
        case 0x267b84u: goto label_267b84;
        case 0x267b88u: goto label_267b88;
        case 0x267b8cu: goto label_267b8c;
        case 0x267b90u: goto label_267b90;
        case 0x267b94u: goto label_267b94;
        case 0x267b98u: goto label_267b98;
        case 0x267b9cu: goto label_267b9c;
        case 0x267ba0u: goto label_267ba0;
        case 0x267ba4u: goto label_267ba4;
        case 0x267ba8u: goto label_267ba8;
        case 0x267bacu: goto label_267bac;
        case 0x267bb0u: goto label_267bb0;
        case 0x267bb4u: goto label_267bb4;
        case 0x267bb8u: goto label_267bb8;
        case 0x267bbcu: goto label_267bbc;
        case 0x267bc0u: goto label_267bc0;
        case 0x267bc4u: goto label_267bc4;
        case 0x267bc8u: goto label_267bc8;
        case 0x267bccu: goto label_267bcc;
        case 0x267bd0u: goto label_267bd0;
        case 0x267bd4u: goto label_267bd4;
        case 0x267bd8u: goto label_267bd8;
        case 0x267bdcu: goto label_267bdc;
        case 0x267be0u: goto label_267be0;
        case 0x267be4u: goto label_267be4;
        case 0x267be8u: goto label_267be8;
        case 0x267becu: goto label_267bec;
        case 0x267bf0u: goto label_267bf0;
        case 0x267bf4u: goto label_267bf4;
        case 0x267bf8u: goto label_267bf8;
        case 0x267bfcu: goto label_267bfc;
        case 0x267c00u: goto label_267c00;
        case 0x267c04u: goto label_267c04;
        case 0x267c08u: goto label_267c08;
        case 0x267c0cu: goto label_267c0c;
        case 0x267c10u: goto label_267c10;
        case 0x267c14u: goto label_267c14;
        case 0x267c18u: goto label_267c18;
        case 0x267c1cu: goto label_267c1c;
        case 0x267c20u: goto label_267c20;
        case 0x267c24u: goto label_267c24;
        case 0x267c28u: goto label_267c28;
        case 0x267c2cu: goto label_267c2c;
        case 0x267c30u: goto label_267c30;
        case 0x267c34u: goto label_267c34;
        case 0x267c38u: goto label_267c38;
        case 0x267c3cu: goto label_267c3c;
        case 0x267c40u: goto label_267c40;
        case 0x267c44u: goto label_267c44;
        case 0x267c48u: goto label_267c48;
        case 0x267c4cu: goto label_267c4c;
        case 0x267c50u: goto label_267c50;
        case 0x267c54u: goto label_267c54;
        case 0x267c58u: goto label_267c58;
        case 0x267c5cu: goto label_267c5c;
        case 0x267c60u: goto label_267c60;
        case 0x267c64u: goto label_267c64;
        case 0x267c68u: goto label_267c68;
        case 0x267c6cu: goto label_267c6c;
        case 0x267c70u: goto label_267c70;
        case 0x267c74u: goto label_267c74;
        case 0x267c78u: goto label_267c78;
        case 0x267c7cu: goto label_267c7c;
        case 0x267c80u: goto label_267c80;
        case 0x267c84u: goto label_267c84;
        case 0x267c88u: goto label_267c88;
        case 0x267c8cu: goto label_267c8c;
        case 0x267c90u: goto label_267c90;
        case 0x267c94u: goto label_267c94;
        case 0x267c98u: goto label_267c98;
        case 0x267c9cu: goto label_267c9c;
        case 0x267ca0u: goto label_267ca0;
        case 0x267ca4u: goto label_267ca4;
        case 0x267ca8u: goto label_267ca8;
        case 0x267cacu: goto label_267cac;
        case 0x267cb0u: goto label_267cb0;
        case 0x267cb4u: goto label_267cb4;
        case 0x267cb8u: goto label_267cb8;
        case 0x267cbcu: goto label_267cbc;
        case 0x267cc0u: goto label_267cc0;
        case 0x267cc4u: goto label_267cc4;
        case 0x267cc8u: goto label_267cc8;
        case 0x267cccu: goto label_267ccc;
        case 0x267cd0u: goto label_267cd0;
        case 0x267cd4u: goto label_267cd4;
        case 0x267cd8u: goto label_267cd8;
        case 0x267cdcu: goto label_267cdc;
        case 0x267ce0u: goto label_267ce0;
        case 0x267ce4u: goto label_267ce4;
        case 0x267ce8u: goto label_267ce8;
        case 0x267cecu: goto label_267cec;
        case 0x267cf0u: goto label_267cf0;
        case 0x267cf4u: goto label_267cf4;
        case 0x267cf8u: goto label_267cf8;
        case 0x267cfcu: goto label_267cfc;
        case 0x267d00u: goto label_267d00;
        case 0x267d04u: goto label_267d04;
        case 0x267d08u: goto label_267d08;
        case 0x267d0cu: goto label_267d0c;
        case 0x267d10u: goto label_267d10;
        case 0x267d14u: goto label_267d14;
        case 0x267d18u: goto label_267d18;
        case 0x267d1cu: goto label_267d1c;
        case 0x267d20u: goto label_267d20;
        case 0x267d24u: goto label_267d24;
        case 0x267d28u: goto label_267d28;
        case 0x267d2cu: goto label_267d2c;
        case 0x267d30u: goto label_267d30;
        case 0x267d34u: goto label_267d34;
        case 0x267d38u: goto label_267d38;
        case 0x267d3cu: goto label_267d3c;
        case 0x267d40u: goto label_267d40;
        case 0x267d44u: goto label_267d44;
        case 0x267d48u: goto label_267d48;
        case 0x267d4cu: goto label_267d4c;
        case 0x267d50u: goto label_267d50;
        case 0x267d54u: goto label_267d54;
        case 0x267d58u: goto label_267d58;
        case 0x267d5cu: goto label_267d5c;
        default: break;
    }

    ctx->pc = 0x267830u;

label_267830:
    // 0x267830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_267834:
    // 0x267834: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x267834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_267838:
    // 0x267838: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x267838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_26783c:
    // 0x26783c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26783cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267840:
    // 0x267840: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x267840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_267844:
    // 0x267844: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x267844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_267848:
    // 0x267848: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x267848u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26784c:
    // 0x26784c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x26784cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_267850:
    // 0x267850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267854:
    // 0x267854: 0xc09a1bc  jal         func_2686F0
label_267858:
    if (ctx->pc == 0x267858u) {
        ctx->pc = 0x267858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267854u;
        // 0x267858: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26785Cu;
        goto label_26785c;
    }
    ctx->pc = 0x267854u;
    SET_GPR_U32(ctx, 31, 0x26785Cu);
    ctx->pc = 0x267858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267854u;
    // 0x267858: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267854u, 0x26785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26785Cu;
label_26785c:
    // 0x26785c: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x26785cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267860:
    // 0x267860: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_267864:
    if (ctx->pc == 0x267864u) {
        ctx->pc = 0x267868u;
        goto label_267868;
    }
    ctx->pc = 0x267860u;
    {
        const bool branch_taken_0x267860 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267860) {
            ctx->pc = 0x267944u;
            goto label_267944;
        }
    }
    ctx->pc = 0x267868u;
label_267868:
    // 0x267868: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x267868u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26786c:
    // 0x26786c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x26786cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_267870:
    // 0x267870: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x267870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267874:
    // 0x267874: 0x920e00b9  lbu         $t6, 0xB9($s0)
    ctx->pc = 0x267874u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_267878:
    // 0x267878: 0x55c0000a  bnel        $t6, $zero, . + 4 + (0xA << 2)
label_26787c:
    if (ctx->pc == 0x26787Cu) {
        ctx->pc = 0x26787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267878u;
        // 0x26787c: 0x821200b8  lb          $s2, 0xB8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267880u;
        goto label_267880;
    }
    ctx->pc = 0x267878u;
    {
        const bool branch_taken_0x267878 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x267878) {
            ctx->pc = 0x26787Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267878u;
            // 0x26787c: 0x821200b8  lb          $s2, 0xB8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2678A4u;
            goto label_2678a4;
        }
    }
    ctx->pc = 0x267880u;
label_267880:
    // 0x267880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_267884:
    // 0x267884: 0xc098d1c  jal         func_263470
label_267888:
    if (ctx->pc == 0x267888u) {
        ctx->pc = 0x267888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267884u;
        // 0x267888: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26788Cu;
        goto label_26788c;
    }
    ctx->pc = 0x267884u;
    SET_GPR_U32(ctx, 31, 0x26788Cu);
    ctx->pc = 0x267888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267884u;
    // 0x267888: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x267884u, 0x26788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26788Cu;
label_26788c:
    // 0x26788c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26788cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267890:
    // 0x267890: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x267890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_267894:
    // 0x267894: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x267894u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_267898:
    // 0x267898: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x267898u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26789c:
    // 0x26789c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x26789cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2678a0:
    // 0x2678a0: 0x821200b8  lb          $s2, 0xB8($s0)
    ctx->pc = 0x2678a0u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_2678a4:
    // 0x2678a4: 0x22f6821  addu        $t5, $s1, $t7
    ctx->pc = 0x2678a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_2678a8:
    // 0x2678a8: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x2678a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_2678ac:
    // 0x2678ac: 0x8dae00cc  lw          $t6, 0xCC($t5)
    ctx->pc = 0x2678acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 204)));
label_2678b0:
    // 0x2678b0: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
label_2678b4:
    if (ctx->pc == 0x2678B4u) {
        ctx->pc = 0x2678B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2678B0u;
        // 0x2678b4: 0x8df00010  lw          $s0, 0x10($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2678B8u;
        goto label_2678b8;
    }
    ctx->pc = 0x2678B0u;
    {
        const bool branch_taken_0x2678b0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2678B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2678B0u;
        // 0x2678b4: 0x8df00010  lw          $s0, 0x10($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2678b0) {
            ctx->pc = 0x2678C4u;
            goto label_2678c4;
        }
    }
    ctx->pc = 0x2678B8u;
label_2678b8:
    // 0x2678b8: 0xc07a848  jal         func_1EA120
label_2678bc:
    if (ctx->pc == 0x2678BCu) {
        ctx->pc = 0x2678C0u;
        goto label_2678c0;
    }
    ctx->pc = 0x2678B8u;
    SET_GPR_U32(ctx, 31, 0x2678C0u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x2678B8u, 0x2678C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2678C0u;
label_2678c0:
    // 0x2678c0: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x2678c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2678c4:
    // 0x2678c4: 0x320f0040  andi        $t7, $s0, 0x40
    ctx->pc = 0x2678c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
label_2678c8:
    // 0x2678c8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_2678cc:
    if (ctx->pc == 0x2678CCu) {
        ctx->pc = 0x2678CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2678C8u;
        // 0x2678cc: 0x8d87fff4  lw          $a3, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2678D0u;
        goto label_2678d0;
    }
    ctx->pc = 0x2678C8u;
    {
        const bool branch_taken_0x2678c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2678CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2678C8u;
        // 0x2678cc: 0x8d87fff4  lw          $a3, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2678c8) {
            ctx->pc = 0x2678DCu;
            goto label_2678dc;
        }
    }
    ctx->pc = 0x2678D0u;
label_2678d0:
    // 0x2678d0: 0x320f0008  andi        $t7, $s0, 0x8
    ctx->pc = 0x2678d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_2678d4:
    // 0x2678d4: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_2678d8:
    if (ctx->pc == 0x2678D8u) {
        ctx->pc = 0x2678DCu;
        goto label_2678dc;
    }
    ctx->pc = 0x2678D4u;
    {
        const bool branch_taken_0x2678d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2678d4) {
            ctx->pc = 0x26796Cu;
            goto label_26796c;
        }
    }
    ctx->pc = 0x2678DCu;
label_2678dc:
    // 0x2678dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2678dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2678e0:
    // 0x2678e0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2678e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2678e4:
    // 0x2678e4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2678e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2678e8:
    // 0x2678e8: 0x2277821  addu        $t7, $s1, $a3
    ctx->pc = 0x2678e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_2678ec:
    // 0x2678ec: 0x8dee00c0  lw          $t6, 0xC0($t7)
    ctx->pc = 0x2678ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2678f0:
    // 0x2678f0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2678f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2678f4:
    // 0x2678f4: 0x8ded00cc  lw          $t5, 0xCC($t7)
    ctx->pc = 0x2678f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_2678f8:
    // 0x2678f8: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x2678f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_2678fc:
    // 0x2678fc: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x2678fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_267900:
    // 0x267900: 0x2dcf0001  sltiu       $t7, $t6, 0x1
    ctx->pc = 0x267900u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267904:
    // 0x267904: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x267904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_267908:
    // 0x267908: 0xa3af0024  sb          $t7, 0x24($sp)
    ctx->pc = 0x267908u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 15));
label_26790c:
    // 0x26790c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x26790cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_267910:
    // 0x267910: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267910u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267914:
    // 0x267914: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x267914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_267918:
    // 0x267918: 0x1c0f809  jalr        $t6
label_26791c:
    if (ctx->pc == 0x26791Cu) {
        ctx->pc = 0x26791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267918u;
        // 0x26791c: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267920u;
        goto label_267920;
    }
    ctx->pc = 0x267918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x267920u);
        ctx->pc = 0x26791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267918u;
        // 0x26791c: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267918u, 0x267920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267920u;
label_267920:
    // 0x267920: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x267920u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_267924:
    // 0x267924: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_267928:
    if (ctx->pc == 0x267928u) {
        ctx->pc = 0x26792Cu;
        goto label_26792c;
    }
    ctx->pc = 0x267924u;
    {
        const bool branch_taken_0x267924 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267924) {
            ctx->pc = 0x267944u;
            goto label_267944;
        }
    }
    ctx->pc = 0x26792Cu;
label_26792c:
    // 0x26792c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26792cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267930:
    // 0x267930: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267934:
    // 0x267934: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267938:
    // 0x267938: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26793c:
    // 0x26793c: 0xc098b96  jal         func_262E58
label_267940:
    if (ctx->pc == 0x267940u) {
        ctx->pc = 0x267940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26793Cu;
        // 0x267940: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267944u;
        goto label_267944;
    }
    ctx->pc = 0x26793Cu;
    SET_GPR_U32(ctx, 31, 0x267944u);
    ctx->pc = 0x267940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26793Cu;
    // 0x267940: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26793Cu, 0x267944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267944u;
label_267944:
    // 0x267944: 0xc099b78  jal         func_266DE0
label_267948:
    if (ctx->pc == 0x267948u) {
        ctx->pc = 0x267948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267944u;
        // 0x267948: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26794Cu;
        goto label_26794c;
    }
    ctx->pc = 0x267944u;
    SET_GPR_U32(ctx, 31, 0x26794Cu);
    ctx->pc = 0x267948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267944u;
    // 0x267948: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267944u, 0x26794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26794Cu;
label_26794c:
    // 0x26794c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26794cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_267950:
    // 0x267950: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x267950u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_267954:
    // 0x267954: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x267954u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_267958:
    // 0x267958: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x267958u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_26795c:
    // 0x26795c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x26795cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_267960:
    // 0x267960: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x267960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_267964:
    // 0x267964: 0x3e00008  jr          $ra
label_267968:
    if (ctx->pc == 0x267968u) {
        ctx->pc = 0x267968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267964u;
        // 0x267968: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26796Cu;
        goto label_26796c;
    }
    ctx->pc = 0x267964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267964u;
        // 0x267968: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26796Cu;
label_26796c:
    // 0x26796c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x26796cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_267970:
    // 0x267970: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x267970u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267974:
    // 0x267974: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x267974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_267978:
    // 0x267978: 0x2277821  addu        $t7, $s1, $a3
    ctx->pc = 0x267978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_26797c:
    // 0x26797c: 0x8dee00c0  lw          $t6, 0xC0($t7)
    ctx->pc = 0x26797cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_267980:
    // 0x267980: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x267980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_267984:
    // 0x267984: 0x8ded00cc  lw          $t5, 0xCC($t7)
    ctx->pc = 0x267984u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_267988:
    // 0x267988: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x267988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_26798c:
    // 0x26798c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x26798cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_267990:
    // 0x267990: 0x2dcf0001  sltiu       $t7, $t6, 0x1
    ctx->pc = 0x267990u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267994:
    // 0x267994: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x267994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_267998:
    // 0x267998: 0xa3af0024  sb          $t7, 0x24($sp)
    ctx->pc = 0x267998u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 15));
label_26799c:
    // 0x26799c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x26799cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2679a0:
    // 0x2679a0: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x2679a0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2679a4:
    // 0x2679a4: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x2679a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_2679a8:
    // 0x2679a8: 0x1c0f809  jalr        $t6
label_2679ac:
    if (ctx->pc == 0x2679ACu) {
        ctx->pc = 0x2679ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679A8u;
        // 0x2679ac: 0xffa60010  sd          $a2, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2679B0u;
        goto label_2679b0;
    }
    ctx->pc = 0x2679A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2679B0u);
        ctx->pc = 0x2679ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679A8u;
        // 0x2679ac: 0xffa60010  sd          $a2, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2679A8u, 0x2679B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2679B0u;
label_2679b0:
    // 0x2679b0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_2679b4:
    if (ctx->pc == 0x2679B4u) {
        ctx->pc = 0x2679B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679B0u;
        // 0x2679b4: 0x93af0034  lbu         $t7, 0x34($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2679B8u;
        goto label_2679b8;
    }
    ctx->pc = 0x2679B0u;
    {
        const bool branch_taken_0x2679b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2679B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679B0u;
        // 0x2679b4: 0x93af0034  lbu         $t7, 0x34($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2679b0) {
            ctx->pc = 0x267924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267924;
        }
    }
    ctx->pc = 0x2679B8u;
label_2679b8:
    // 0x2679b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2679b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2679bc:
    // 0x2679bc: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_2679c0:
    if (ctx->pc == 0x2679C0u) {
        ctx->pc = 0x2679C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679BCu;
        // 0x2679c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2679C4u;
        goto label_2679c4;
    }
    ctx->pc = 0x2679BCu;
    {
        const bool branch_taken_0x2679bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x2679C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679BCu;
        // 0x2679c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2679bc) {
            ctx->pc = 0x267A20u;
            goto label_267a20;
        }
    }
    ctx->pc = 0x2679C4u;
label_2679c4:
    // 0x2679c4: 0xc07c63c  jal         func_1F18F0
label_2679c8:
    if (ctx->pc == 0x2679C8u) {
        ctx->pc = 0x2679CCu;
        goto label_2679cc;
    }
    ctx->pc = 0x2679C4u;
    SET_GPR_U32(ctx, 31, 0x2679CCu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2679C4u, 0x2679CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679CCu;
label_2679cc:
    // 0x2679cc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2679ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2679d0:
    // 0x2679d0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2679d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2679d4:
    // 0x2679d4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2679d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2679d8:
    // 0x2679d8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2679d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2679dc:
    // 0x2679dc: 0xc098b96  jal         func_262E58
label_2679e0:
    if (ctx->pc == 0x2679E0u) {
        ctx->pc = 0x2679E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679DCu;
        // 0x2679e0: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2679E4u;
        goto label_2679e4;
    }
    ctx->pc = 0x2679DCu;
    SET_GPR_U32(ctx, 31, 0x2679E4u);
    ctx->pc = 0x2679E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2679DCu;
    // 0x2679e0: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2679DCu, 0x2679E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679E4u;
label_2679e4:
    // 0x2679e4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2679e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2679e8:
    // 0x2679e8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2679e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2679ec:
    // 0x2679ec: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x2679ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_2679f0:
    // 0x2679f0: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2679f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2679f4:
    // 0x2679f4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2679f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2679f8:
    // 0x2679f8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_2679fc:
    if (ctx->pc == 0x2679FCu) {
        ctx->pc = 0x267A00u;
        goto label_267a00;
    }
    ctx->pc = 0x2679F8u;
    {
        const bool branch_taken_0x2679f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2679f8) {
            ctx->pc = 0x267A08u;
            goto label_267a08;
        }
    }
    ctx->pc = 0x267A00u;
label_267a00:
    // 0x267a00: 0xc07aed2  jal         func_1EBB48
label_267a04:
    if (ctx->pc == 0x267A04u) {
        ctx->pc = 0x267A08u;
        goto label_267a08;
    }
    ctx->pc = 0x267A00u;
    SET_GPR_U32(ctx, 31, 0x267A08u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x267A00u, 0x267A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A08u;
label_267a08:
    // 0x267a08: 0xc07c654  jal         func_1F1950
label_267a0c:
    if (ctx->pc == 0x267A0Cu) {
        ctx->pc = 0x267A10u;
        goto label_267a10;
    }
    ctx->pc = 0x267A08u;
    SET_GPR_U32(ctx, 31, 0x267A10u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267A08u, 0x267A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A10u;
label_267a10:
    // 0x267a10: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_267a14:
    if (ctx->pc == 0x267A14u) {
        ctx->pc = 0x267A18u;
        goto label_267a18;
    }
    ctx->pc = 0x267A10u;
    {
        const bool branch_taken_0x267a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267a10) {
            ctx->pc = 0x267944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267944;
        }
    }
    ctx->pc = 0x267A18u;
label_267a18:
    // 0x267a18: 0xc07c654  jal         func_1F1950
label_267a1c:
    if (ctx->pc == 0x267A1Cu) {
        ctx->pc = 0x267A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A18u;
        // 0x267a1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267A20u;
        goto label_267a20;
    }
    ctx->pc = 0x267A18u;
    SET_GPR_U32(ctx, 31, 0x267A20u);
    ctx->pc = 0x267A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A18u;
    // 0x267a1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267A18u, 0x267A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A20u;
label_267a20:
    // 0x267a20: 0xc099b78  jal         func_266DE0
label_267a24:
    if (ctx->pc == 0x267A24u) {
        ctx->pc = 0x267A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A20u;
        // 0x267a24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267A28u;
        goto label_267a28;
    }
    ctx->pc = 0x267A20u;
    SET_GPR_U32(ctx, 31, 0x267A28u);
    ctx->pc = 0x267A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A20u;
    // 0x267a24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267A20u, 0x267A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A28u;
label_267a28:
    // 0x267a28: 0xc07e820  jal         func_1FA080
label_267a2c:
    if (ctx->pc == 0x267A2Cu) {
        ctx->pc = 0x267A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A28u;
        // 0x267a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267A30u;
        goto label_267a30;
    }
    ctx->pc = 0x267A28u;
    SET_GPR_U32(ctx, 31, 0x267A30u);
    ctx->pc = 0x267A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A28u;
    // 0x267a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267A28u, 0x267A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A30u;
label_267a30:
    // 0x267a30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_267a34:
    // 0x267a34: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x267a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_267a38:
    // 0x267a38: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x267a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_267a3c:
    // 0x267a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x267a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267a40:
    // 0x267a40: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x267a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_267a44:
    // 0x267a44: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x267a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_267a48:
    // 0x267a48: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x267a48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_267a4c:
    // 0x267a4c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x267a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_267a50:
    // 0x267a50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267a54:
    // 0x267a54: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x267a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_267a58:
    // 0x267a58: 0xc09a1bc  jal         func_2686F0
label_267a5c:
    if (ctx->pc == 0x267A5Cu) {
        ctx->pc = 0x267A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A58u;
        // 0x267a5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267A60u;
        goto label_267a60;
    }
    ctx->pc = 0x267A58u;
    SET_GPR_U32(ctx, 31, 0x267A60u);
    ctx->pc = 0x267A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267A58u;
    // 0x267a5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267A58u, 0x267A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A60u;
label_267a60:
    // 0x267a60: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x267a60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267a64:
    // 0x267a64: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_267a68:
    if (ctx->pc == 0x267A68u) {
        ctx->pc = 0x267A6Cu;
        goto label_267a6c;
    }
    ctx->pc = 0x267A64u;
    {
        const bool branch_taken_0x267a64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267a64) {
            ctx->pc = 0x267B24u;
            goto label_267b24;
        }
    }
    ctx->pc = 0x267A6Cu;
label_267a6c:
    // 0x267a6c: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267a6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267a70:
    // 0x267a70: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267a74:
    // 0x267a74: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x267a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267a78:
    // 0x267a78: 0x8dee00cc  lw          $t6, 0xCC($t7)
    ctx->pc = 0x267a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_267a7c:
    // 0x267a7c: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_267a80:
    if (ctx->pc == 0x267A80u) {
        ctx->pc = 0x267A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A7Cu;
        // 0x267a80: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267A84u;
        goto label_267a84;
    }
    ctx->pc = 0x267A7Cu;
    {
        const bool branch_taken_0x267a7c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x267a7c) {
            ctx->pc = 0x267A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267A7Cu;
            // 0x267a80: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267A94u;
            goto label_267a94;
        }
    }
    ctx->pc = 0x267A84u;
label_267a84:
    // 0x267a84: 0xc07a848  jal         func_1EA120
label_267a88:
    if (ctx->pc == 0x267A88u) {
        ctx->pc = 0x267A8Cu;
        goto label_267a8c;
    }
    ctx->pc = 0x267A84u;
    SET_GPR_U32(ctx, 31, 0x267A8Cu);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x267A84u, 0x267A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267A8Cu;
label_267a8c:
    // 0x267a8c: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267a8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267a90:
    // 0x267a90: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267a90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267a94:
    // 0x267a94: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x267a94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267a98:
    // 0x267a98: 0x8e0d00c0  lw          $t5, 0xC0($s0)
    ctx->pc = 0x267a98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_267a9c:
    // 0x267a9c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x267a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_267aa0:
    // 0x267aa0: 0x22f9821  addu        $s3, $s1, $t7
    ctx->pc = 0x267aa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267aa4:
    // 0x267aa4: 0x8e1200cc  lw          $s2, 0xCC($s0)
    ctx->pc = 0x267aa4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_267aa8:
    // 0x267aa8: 0x2dae0001  sltiu       $t6, $t5, 0x1
    ctx->pc = 0x267aa8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267aac:
    // 0x267aac: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x267aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_267ab0:
    // 0x267ab0: 0xa3ae0024  sb          $t6, 0x24($sp)
    ctx->pc = 0x267ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 14));
label_267ab4:
    // 0x267ab4: 0x920f00b9  lbu         $t7, 0xB9($s0)
    ctx->pc = 0x267ab4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_267ab8:
    // 0x267ab8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_267abc:
    if (ctx->pc == 0x267ABCu) {
        ctx->pc = 0x267ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AB8u;
        // 0x267abc: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267AC0u;
        goto label_267ac0;
    }
    ctx->pc = 0x267AB8u;
    {
        const bool branch_taken_0x267ab8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x267ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AB8u;
        // 0x267abc: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ab8) {
            ctx->pc = 0x267ADCu;
            goto label_267adc;
        }
    }
    ctx->pc = 0x267AC0u;
label_267ac0:
    // 0x267ac0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_267ac4:
    // 0x267ac4: 0xc098d1c  jal         func_263470
label_267ac8:
    if (ctx->pc == 0x267AC8u) {
        ctx->pc = 0x267AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AC4u;
        // 0x267ac8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267ACCu;
        goto label_267acc;
    }
    ctx->pc = 0x267AC4u;
    SET_GPR_U32(ctx, 31, 0x267ACCu);
    ctx->pc = 0x267AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267AC4u;
    // 0x267ac8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x267AC4u, 0x267ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267ACCu;
label_267acc:
    // 0x267acc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267accu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267ad0:
    // 0x267ad0: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x267ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_267ad4:
    // 0x267ad4: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x267ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_267ad8:
    // 0x267ad8: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267ad8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267adc:
    // 0x267adc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x267adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_267ae0:
    // 0x267ae0: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x267ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_267ae4:
    // 0x267ae4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x267ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267ae8:
    // 0x267ae8: 0x820800b8  lb          $t0, 0xB8($s0)
    ctx->pc = 0x267ae8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_267aec:
    // 0x267aec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x267aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_267af0:
    // 0x267af0: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x267af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_267af4:
    // 0x267af4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x267af4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_267af8:
    // 0x267af8: 0x1e0f809  jalr        $t7
label_267afc:
    if (ctx->pc == 0x267AFCu) {
        ctx->pc = 0x267AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AF8u;
        // 0x267afc: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B00u;
        goto label_267b00;
    }
    ctx->pc = 0x267AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x267B00u);
        ctx->pc = 0x267AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AF8u;
        // 0x267afc: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267AF8u, 0x267B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267B00u;
label_267b00:
    // 0x267b00: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x267b00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_267b04:
    // 0x267b04: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_267b08:
    if (ctx->pc == 0x267B08u) {
        ctx->pc = 0x267B0Cu;
        goto label_267b0c;
    }
    ctx->pc = 0x267B04u;
    {
        const bool branch_taken_0x267b04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267b04) {
            ctx->pc = 0x267B24u;
            goto label_267b24;
        }
    }
    ctx->pc = 0x267B0Cu;
label_267b0c:
    // 0x267b0c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267b10:
    // 0x267b10: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267b14:
    // 0x267b14: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267b18:
    // 0x267b18: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267b1c:
    // 0x267b1c: 0xc098b96  jal         func_262E58
label_267b20:
    if (ctx->pc == 0x267B20u) {
        ctx->pc = 0x267B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B1Cu;
        // 0x267b20: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B24u;
        goto label_267b24;
    }
    ctx->pc = 0x267B1Cu;
    SET_GPR_U32(ctx, 31, 0x267B24u);
    ctx->pc = 0x267B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267B1Cu;
    // 0x267b20: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267B1Cu, 0x267B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B24u;
label_267b24:
    // 0x267b24: 0xc099b78  jal         func_266DE0
label_267b28:
    if (ctx->pc == 0x267B28u) {
        ctx->pc = 0x267B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B24u;
        // 0x267b28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B2Cu;
        goto label_267b2c;
    }
    ctx->pc = 0x267B24u;
    SET_GPR_U32(ctx, 31, 0x267B2Cu);
    ctx->pc = 0x267B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267B24u;
    // 0x267b28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267B24u, 0x267B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B2Cu;
label_267b2c:
    // 0x267b2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x267b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_267b30:
    // 0x267b30: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x267b30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_267b34:
    // 0x267b34: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x267b34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_267b38:
    // 0x267b38: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x267b38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_267b3c:
    // 0x267b3c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x267b3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_267b40:
    // 0x267b40: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x267b40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_267b44:
    // 0x267b44: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x267b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_267b48:
    // 0x267b48: 0x3e00008  jr          $ra
label_267b4c:
    if (ctx->pc == 0x267B4Cu) {
        ctx->pc = 0x267B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B48u;
        // 0x267b4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B50u;
        goto label_267b50;
    }
    ctx->pc = 0x267B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B48u;
        // 0x267b4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267B50u;
label_267b50:
    // 0x267b50: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267b50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267b54:
    // 0x267b54: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_267b58:
    if (ctx->pc == 0x267B58u) {
        ctx->pc = 0x267B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B54u;
        // 0x267b58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B5Cu;
        goto label_267b5c;
    }
    ctx->pc = 0x267B54u;
    {
        const bool branch_taken_0x267b54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x267B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B54u;
        // 0x267b58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267b54) {
            ctx->pc = 0x267BB8u;
            goto label_267bb8;
        }
    }
    ctx->pc = 0x267B5Cu;
label_267b5c:
    // 0x267b5c: 0xc07c63c  jal         func_1F18F0
label_267b60:
    if (ctx->pc == 0x267B60u) {
        ctx->pc = 0x267B64u;
        goto label_267b64;
    }
    ctx->pc = 0x267B5Cu;
    SET_GPR_U32(ctx, 31, 0x267B64u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x267B5Cu, 0x267B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B64u;
label_267b64:
    // 0x267b64: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267b68:
    // 0x267b68: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267b6c:
    // 0x267b6c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267b70:
    // 0x267b70: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267b74:
    // 0x267b74: 0xc098b96  jal         func_262E58
label_267b78:
    if (ctx->pc == 0x267B78u) {
        ctx->pc = 0x267B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B74u;
        // 0x267b78: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267B7Cu;
        goto label_267b7c;
    }
    ctx->pc = 0x267B74u;
    SET_GPR_U32(ctx, 31, 0x267B7Cu);
    ctx->pc = 0x267B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267B74u;
    // 0x267b78: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267B74u, 0x267B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B7Cu;
label_267b7c:
    // 0x267b7c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267b80:
    // 0x267b80: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x267b80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267b84:
    // 0x267b84: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x267b84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_267b88:
    // 0x267b88: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x267b88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_267b8c:
    // 0x267b8c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x267b8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_267b90:
    // 0x267b90: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_267b94:
    if (ctx->pc == 0x267B94u) {
        ctx->pc = 0x267B98u;
        goto label_267b98;
    }
    ctx->pc = 0x267B90u;
    {
        const bool branch_taken_0x267b90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267b90) {
            ctx->pc = 0x267BA0u;
            goto label_267ba0;
        }
    }
    ctx->pc = 0x267B98u;
label_267b98:
    // 0x267b98: 0xc07aed2  jal         func_1EBB48
label_267b9c:
    if (ctx->pc == 0x267B9Cu) {
        ctx->pc = 0x267BA0u;
        goto label_267ba0;
    }
    ctx->pc = 0x267B98u;
    SET_GPR_U32(ctx, 31, 0x267BA0u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x267B98u, 0x267BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BA0u;
label_267ba0:
    // 0x267ba0: 0xc07c654  jal         func_1F1950
label_267ba4:
    if (ctx->pc == 0x267BA4u) {
        ctx->pc = 0x267BA8u;
        goto label_267ba8;
    }
    ctx->pc = 0x267BA0u;
    SET_GPR_U32(ctx, 31, 0x267BA8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267BA0u, 0x267BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BA8u;
label_267ba8:
    // 0x267ba8: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_267bac:
    if (ctx->pc == 0x267BACu) {
        ctx->pc = 0x267BB0u;
        goto label_267bb0;
    }
    ctx->pc = 0x267BA8u;
    {
        const bool branch_taken_0x267ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267ba8) {
            ctx->pc = 0x267B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267b24;
        }
    }
    ctx->pc = 0x267BB0u;
label_267bb0:
    // 0x267bb0: 0xc07c654  jal         func_1F1950
label_267bb4:
    if (ctx->pc == 0x267BB4u) {
        ctx->pc = 0x267BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BB0u;
        // 0x267bb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267BB8u;
        goto label_267bb8;
    }
    ctx->pc = 0x267BB0u;
    SET_GPR_U32(ctx, 31, 0x267BB8u);
    ctx->pc = 0x267BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BB0u;
    // 0x267bb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267BB0u, 0x267BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BB8u;
label_267bb8:
    // 0x267bb8: 0xc099b78  jal         func_266DE0
label_267bbc:
    if (ctx->pc == 0x267BBCu) {
        ctx->pc = 0x267BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BB8u;
        // 0x267bbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267BC0u;
        goto label_267bc0;
    }
    ctx->pc = 0x267BB8u;
    SET_GPR_U32(ctx, 31, 0x267BC0u);
    ctx->pc = 0x267BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BB8u;
    // 0x267bbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267BB8u, 0x267BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BC0u;
label_267bc0:
    // 0x267bc0: 0xc07e820  jal         func_1FA080
label_267bc4:
    if (ctx->pc == 0x267BC4u) {
        ctx->pc = 0x267BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BC0u;
        // 0x267bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267BC8u;
        goto label_267bc8;
    }
    ctx->pc = 0x267BC0u;
    SET_GPR_U32(ctx, 31, 0x267BC8u);
    ctx->pc = 0x267BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BC0u;
    // 0x267bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267BC0u, 0x267BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BC8u;
label_267bc8:
    // 0x267bc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_267bcc:
    // 0x267bcc: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x267bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_267bd0:
    // 0x267bd0: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x267bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_267bd4:
    // 0x267bd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x267bd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267bd8:
    // 0x267bd8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x267bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_267bdc:
    // 0x267bdc: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x267bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_267be0:
    // 0x267be0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x267be0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_267be4:
    // 0x267be4: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x267be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_267be8:
    // 0x267be8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267bec:
    // 0x267bec: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x267becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_267bf0:
    // 0x267bf0: 0xc09a1bc  jal         func_2686F0
label_267bf4:
    if (ctx->pc == 0x267BF4u) {
        ctx->pc = 0x267BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BF0u;
        // 0x267bf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267BF8u;
        goto label_267bf8;
    }
    ctx->pc = 0x267BF0u;
    SET_GPR_U32(ctx, 31, 0x267BF8u);
    ctx->pc = 0x267BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267BF0u;
    // 0x267bf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267BF0u, 0x267BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267BF8u;
label_267bf8:
    // 0x267bf8: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x267bf8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267bfc:
    // 0x267bfc: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_267c00:
    if (ctx->pc == 0x267C00u) {
        ctx->pc = 0x267C04u;
        goto label_267c04;
    }
    ctx->pc = 0x267BFCu;
    {
        const bool branch_taken_0x267bfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267bfc) {
            ctx->pc = 0x267CBCu;
            goto label_267cbc;
        }
    }
    ctx->pc = 0x267C04u;
label_267c04:
    // 0x267c04: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267c04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267c08:
    // 0x267c08: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267c0c:
    // 0x267c0c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x267c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267c10:
    // 0x267c10: 0x8dee00cc  lw          $t6, 0xCC($t7)
    ctx->pc = 0x267c10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_267c14:
    // 0x267c14: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_267c18:
    if (ctx->pc == 0x267C18u) {
        ctx->pc = 0x267C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C14u;
        // 0x267c18: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267C1Cu;
        goto label_267c1c;
    }
    ctx->pc = 0x267C14u;
    {
        const bool branch_taken_0x267c14 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x267c14) {
            ctx->pc = 0x267C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267C14u;
            // 0x267c18: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267C2Cu;
            goto label_267c2c;
        }
    }
    ctx->pc = 0x267C1Cu;
label_267c1c:
    // 0x267c1c: 0xc07a848  jal         func_1EA120
label_267c20:
    if (ctx->pc == 0x267C20u) {
        ctx->pc = 0x267C24u;
        goto label_267c24;
    }
    ctx->pc = 0x267C1Cu;
    SET_GPR_U32(ctx, 31, 0x267C24u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x267C1Cu, 0x267C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C24u;
label_267c24:
    // 0x267c24: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267c24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267c28:
    // 0x267c28: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267c2c:
    // 0x267c2c: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x267c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267c30:
    // 0x267c30: 0x8e0d00c0  lw          $t5, 0xC0($s0)
    ctx->pc = 0x267c30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_267c34:
    // 0x267c34: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x267c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_267c38:
    // 0x267c38: 0x22f9821  addu        $s3, $s1, $t7
    ctx->pc = 0x267c38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267c3c:
    // 0x267c3c: 0x8e1200cc  lw          $s2, 0xCC($s0)
    ctx->pc = 0x267c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_267c40:
    // 0x267c40: 0x2dae0001  sltiu       $t6, $t5, 0x1
    ctx->pc = 0x267c40u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267c44:
    // 0x267c44: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x267c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_267c48:
    // 0x267c48: 0xa3ae0024  sb          $t6, 0x24($sp)
    ctx->pc = 0x267c48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 14));
label_267c4c:
    // 0x267c4c: 0x920f00b9  lbu         $t7, 0xB9($s0)
    ctx->pc = 0x267c4cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_267c50:
    // 0x267c50: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_267c54:
    if (ctx->pc == 0x267C54u) {
        ctx->pc = 0x267C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C50u;
        // 0x267c54: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267C58u;
        goto label_267c58;
    }
    ctx->pc = 0x267C50u;
    {
        const bool branch_taken_0x267c50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x267C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C50u;
        // 0x267c54: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267c50) {
            ctx->pc = 0x267C74u;
            goto label_267c74;
        }
    }
    ctx->pc = 0x267C58u;
label_267c58:
    // 0x267c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_267c5c:
    // 0x267c5c: 0xc098d1c  jal         func_263470
label_267c60:
    if (ctx->pc == 0x267C60u) {
        ctx->pc = 0x267C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C5Cu;
        // 0x267c60: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267C64u;
        goto label_267c64;
    }
    ctx->pc = 0x267C5Cu;
    SET_GPR_U32(ctx, 31, 0x267C64u);
    ctx->pc = 0x267C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267C5Cu;
    // 0x267c60: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x267C5Cu, 0x267C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267C64u;
label_267c64:
    // 0x267c64: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267c64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267c68:
    // 0x267c68: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x267c68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_267c6c:
    // 0x267c6c: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x267c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_267c70:
    // 0x267c70: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267c70u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267c74:
    // 0x267c74: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x267c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_267c78:
    // 0x267c78: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x267c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_267c7c:
    // 0x267c7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x267c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267c80:
    // 0x267c80: 0x820800b8  lb          $t0, 0xB8($s0)
    ctx->pc = 0x267c80u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_267c84:
    // 0x267c84: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x267c84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_267c88:
    // 0x267c88: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x267c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_267c8c:
    // 0x267c8c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x267c8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_267c90:
    // 0x267c90: 0x1e0f809  jalr        $t7
label_267c94:
    if (ctx->pc == 0x267C94u) {
        ctx->pc = 0x267C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C90u;
        // 0x267c94: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267C98u;
        goto label_267c98;
    }
    ctx->pc = 0x267C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x267C98u);
        ctx->pc = 0x267C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C90u;
        // 0x267c94: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267C90u, 0x267C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267C98u;
label_267c98:
    // 0x267c98: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x267c98u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_267c9c:
    // 0x267c9c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_267ca0:
    if (ctx->pc == 0x267CA0u) {
        ctx->pc = 0x267CA4u;
        goto label_267ca4;
    }
    ctx->pc = 0x267C9Cu;
    {
        const bool branch_taken_0x267c9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267c9c) {
            ctx->pc = 0x267CBCu;
            goto label_267cbc;
        }
    }
    ctx->pc = 0x267CA4u;
label_267ca4:
    // 0x267ca4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267ca8:
    // 0x267ca8: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267cac:
    // 0x267cac: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267cb0:
    // 0x267cb0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267cb4:
    // 0x267cb4: 0xc098b96  jal         func_262E58
label_267cb8:
    if (ctx->pc == 0x267CB8u) {
        ctx->pc = 0x267CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CB4u;
        // 0x267cb8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267CBCu;
        goto label_267cbc;
    }
    ctx->pc = 0x267CB4u;
    SET_GPR_U32(ctx, 31, 0x267CBCu);
    ctx->pc = 0x267CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267CB4u;
    // 0x267cb8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267CB4u, 0x267CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267CBCu;
label_267cbc:
    // 0x267cbc: 0xc099b78  jal         func_266DE0
label_267cc0:
    if (ctx->pc == 0x267CC0u) {
        ctx->pc = 0x267CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CBCu;
        // 0x267cc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267CC4u;
        goto label_267cc4;
    }
    ctx->pc = 0x267CBCu;
    SET_GPR_U32(ctx, 31, 0x267CC4u);
    ctx->pc = 0x267CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267CBCu;
    // 0x267cc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267CBCu, 0x267CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267CC4u;
label_267cc4:
    // 0x267cc4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x267cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_267cc8:
    // 0x267cc8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x267cc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_267ccc:
    // 0x267ccc: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x267cccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_267cd0:
    // 0x267cd0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x267cd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_267cd4:
    // 0x267cd4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x267cd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_267cd8:
    // 0x267cd8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x267cd8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_267cdc:
    // 0x267cdc: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x267cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_267ce0:
    // 0x267ce0: 0x3e00008  jr          $ra
label_267ce4:
    if (ctx->pc == 0x267CE4u) {
        ctx->pc = 0x267CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CE0u;
        // 0x267ce4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267CE8u;
        goto label_267ce8;
    }
    ctx->pc = 0x267CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CE0u;
        // 0x267ce4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267CE8u;
label_267ce8:
    // 0x267ce8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267cec:
    // 0x267cec: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_267cf0:
    if (ctx->pc == 0x267CF0u) {
        ctx->pc = 0x267CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CECu;
        // 0x267cf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267CF4u;
        goto label_267cf4;
    }
    ctx->pc = 0x267CECu;
    {
        const bool branch_taken_0x267cec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x267CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267CECu;
        // 0x267cf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267cec) {
            ctx->pc = 0x267D50u;
            goto label_267d50;
        }
    }
    ctx->pc = 0x267CF4u;
label_267cf4:
    // 0x267cf4: 0xc07c63c  jal         func_1F18F0
label_267cf8:
    if (ctx->pc == 0x267CF8u) {
        ctx->pc = 0x267CFCu;
        goto label_267cfc;
    }
    ctx->pc = 0x267CF4u;
    SET_GPR_U32(ctx, 31, 0x267CFCu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x267CF4u, 0x267CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267CFCu;
label_267cfc:
    // 0x267cfc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267d00:
    // 0x267d00: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267d04:
    // 0x267d04: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267d08:
    // 0x267d08: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267d0c:
    // 0x267d0c: 0xc098b96  jal         func_262E58
label_267d10:
    if (ctx->pc == 0x267D10u) {
        ctx->pc = 0x267D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D0Cu;
        // 0x267d10: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267D14u;
        goto label_267d14;
    }
    ctx->pc = 0x267D0Cu;
    SET_GPR_U32(ctx, 31, 0x267D14u);
    ctx->pc = 0x267D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D0Cu;
    // 0x267d10: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267D0Cu, 0x267D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D14u;
label_267d14:
    // 0x267d14: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267d14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267d18:
    // 0x267d18: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x267d18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267d1c:
    // 0x267d1c: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x267d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_267d20:
    // 0x267d20: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x267d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_267d24:
    // 0x267d24: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x267d24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_267d28:
    // 0x267d28: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_267d2c:
    if (ctx->pc == 0x267D2Cu) {
        ctx->pc = 0x267D30u;
        goto label_267d30;
    }
    ctx->pc = 0x267D28u;
    {
        const bool branch_taken_0x267d28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267d28) {
            ctx->pc = 0x267D38u;
            goto label_267d38;
        }
    }
    ctx->pc = 0x267D30u;
label_267d30:
    // 0x267d30: 0xc07aed2  jal         func_1EBB48
label_267d34:
    if (ctx->pc == 0x267D34u) {
        ctx->pc = 0x267D38u;
        goto label_267d38;
    }
    ctx->pc = 0x267D30u;
    SET_GPR_U32(ctx, 31, 0x267D38u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x267D30u, 0x267D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D38u;
label_267d38:
    // 0x267d38: 0xc07c654  jal         func_1F1950
label_267d3c:
    if (ctx->pc == 0x267D3Cu) {
        ctx->pc = 0x267D40u;
        goto label_267d40;
    }
    ctx->pc = 0x267D38u;
    SET_GPR_U32(ctx, 31, 0x267D40u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267D38u, 0x267D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D40u;
label_267d40:
    // 0x267d40: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_267d44:
    if (ctx->pc == 0x267D44u) {
        ctx->pc = 0x267D48u;
        goto label_267d48;
    }
    ctx->pc = 0x267D40u;
    {
        const bool branch_taken_0x267d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267d40) {
            ctx->pc = 0x267CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267cbc;
        }
    }
    ctx->pc = 0x267D48u;
label_267d48:
    // 0x267d48: 0xc07c654  jal         func_1F1950
label_267d4c:
    if (ctx->pc == 0x267D4Cu) {
        ctx->pc = 0x267D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D48u;
        // 0x267d4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267D50u;
        goto label_267d50;
    }
    ctx->pc = 0x267D48u;
    SET_GPR_U32(ctx, 31, 0x267D50u);
    ctx->pc = 0x267D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D48u;
    // 0x267d4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267D48u, 0x267D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D50u;
label_267d50:
    // 0x267d50: 0xc099b78  jal         func_266DE0
label_267d54:
    if (ctx->pc == 0x267D54u) {
        ctx->pc = 0x267D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D50u;
        // 0x267d54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267D58u;
        goto label_267d58;
    }
    ctx->pc = 0x267D50u;
    SET_GPR_U32(ctx, 31, 0x267D58u);
    ctx->pc = 0x267D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D50u;
    // 0x267d54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267D50u, 0x267D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D58u;
label_267d58:
    // 0x267d58: 0xc07e820  jal         func_1FA080
label_267d5c:
    if (ctx->pc == 0x267D5Cu) {
        ctx->pc = 0x267D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D58u;
        // 0x267d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267D60u;
        goto label_fallthrough_0x267d58;
    }
    ctx->pc = 0x267D58u;
    SET_GPR_U32(ctx, 31, 0x267D60u);
    ctx->pc = 0x267D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D58u;
    // 0x267d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267D58u, 0x267D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x267d58:
    ctx->pc = 0x267D60u;
}
