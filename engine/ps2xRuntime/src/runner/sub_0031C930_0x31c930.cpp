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

// Function: sub_0031C930
// Address: 0x31c930 - 0x31cb30
void sub_0031C930_0x31c930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C930_0x31c930");
#endif

    switch (ctx->pc) {
        case 0x31c930u: goto label_31c930;
        case 0x31c934u: goto label_31c934;
        case 0x31c938u: goto label_31c938;
        case 0x31c93cu: goto label_31c93c;
        case 0x31c940u: goto label_31c940;
        case 0x31c944u: goto label_31c944;
        case 0x31c948u: goto label_31c948;
        case 0x31c94cu: goto label_31c94c;
        case 0x31c950u: goto label_31c950;
        case 0x31c954u: goto label_31c954;
        case 0x31c958u: goto label_31c958;
        case 0x31c95cu: goto label_31c95c;
        case 0x31c960u: goto label_31c960;
        case 0x31c964u: goto label_31c964;
        case 0x31c968u: goto label_31c968;
        case 0x31c96cu: goto label_31c96c;
        case 0x31c970u: goto label_31c970;
        case 0x31c974u: goto label_31c974;
        case 0x31c978u: goto label_31c978;
        case 0x31c97cu: goto label_31c97c;
        case 0x31c980u: goto label_31c980;
        case 0x31c984u: goto label_31c984;
        case 0x31c988u: goto label_31c988;
        case 0x31c98cu: goto label_31c98c;
        case 0x31c990u: goto label_31c990;
        case 0x31c994u: goto label_31c994;
        case 0x31c998u: goto label_31c998;
        case 0x31c99cu: goto label_31c99c;
        case 0x31c9a0u: goto label_31c9a0;
        case 0x31c9a4u: goto label_31c9a4;
        case 0x31c9a8u: goto label_31c9a8;
        case 0x31c9acu: goto label_31c9ac;
        case 0x31c9b0u: goto label_31c9b0;
        case 0x31c9b4u: goto label_31c9b4;
        case 0x31c9b8u: goto label_31c9b8;
        case 0x31c9bcu: goto label_31c9bc;
        case 0x31c9c0u: goto label_31c9c0;
        case 0x31c9c4u: goto label_31c9c4;
        case 0x31c9c8u: goto label_31c9c8;
        case 0x31c9ccu: goto label_31c9cc;
        case 0x31c9d0u: goto label_31c9d0;
        case 0x31c9d4u: goto label_31c9d4;
        case 0x31c9d8u: goto label_31c9d8;
        case 0x31c9dcu: goto label_31c9dc;
        case 0x31c9e0u: goto label_31c9e0;
        case 0x31c9e4u: goto label_31c9e4;
        case 0x31c9e8u: goto label_31c9e8;
        case 0x31c9ecu: goto label_31c9ec;
        case 0x31c9f0u: goto label_31c9f0;
        case 0x31c9f4u: goto label_31c9f4;
        case 0x31c9f8u: goto label_31c9f8;
        case 0x31c9fcu: goto label_31c9fc;
        case 0x31ca00u: goto label_31ca00;
        case 0x31ca04u: goto label_31ca04;
        case 0x31ca08u: goto label_31ca08;
        case 0x31ca0cu: goto label_31ca0c;
        case 0x31ca10u: goto label_31ca10;
        case 0x31ca14u: goto label_31ca14;
        case 0x31ca18u: goto label_31ca18;
        case 0x31ca1cu: goto label_31ca1c;
        case 0x31ca20u: goto label_31ca20;
        case 0x31ca24u: goto label_31ca24;
        case 0x31ca28u: goto label_31ca28;
        case 0x31ca2cu: goto label_31ca2c;
        case 0x31ca30u: goto label_31ca30;
        case 0x31ca34u: goto label_31ca34;
        case 0x31ca38u: goto label_31ca38;
        case 0x31ca3cu: goto label_31ca3c;
        case 0x31ca40u: goto label_31ca40;
        case 0x31ca44u: goto label_31ca44;
        case 0x31ca48u: goto label_31ca48;
        case 0x31ca4cu: goto label_31ca4c;
        case 0x31ca50u: goto label_31ca50;
        case 0x31ca54u: goto label_31ca54;
        case 0x31ca58u: goto label_31ca58;
        case 0x31ca5cu: goto label_31ca5c;
        case 0x31ca60u: goto label_31ca60;
        case 0x31ca64u: goto label_31ca64;
        case 0x31ca68u: goto label_31ca68;
        case 0x31ca6cu: goto label_31ca6c;
        case 0x31ca70u: goto label_31ca70;
        case 0x31ca74u: goto label_31ca74;
        case 0x31ca78u: goto label_31ca78;
        case 0x31ca7cu: goto label_31ca7c;
        case 0x31ca80u: goto label_31ca80;
        case 0x31ca84u: goto label_31ca84;
        case 0x31ca88u: goto label_31ca88;
        case 0x31ca8cu: goto label_31ca8c;
        case 0x31ca90u: goto label_31ca90;
        case 0x31ca94u: goto label_31ca94;
        case 0x31ca98u: goto label_31ca98;
        case 0x31ca9cu: goto label_31ca9c;
        case 0x31caa0u: goto label_31caa0;
        case 0x31caa4u: goto label_31caa4;
        case 0x31caa8u: goto label_31caa8;
        case 0x31caacu: goto label_31caac;
        case 0x31cab0u: goto label_31cab0;
        case 0x31cab4u: goto label_31cab4;
        case 0x31cab8u: goto label_31cab8;
        case 0x31cabcu: goto label_31cabc;
        case 0x31cac0u: goto label_31cac0;
        case 0x31cac4u: goto label_31cac4;
        case 0x31cac8u: goto label_31cac8;
        case 0x31caccu: goto label_31cacc;
        case 0x31cad0u: goto label_31cad0;
        case 0x31cad4u: goto label_31cad4;
        case 0x31cad8u: goto label_31cad8;
        case 0x31cadcu: goto label_31cadc;
        case 0x31cae0u: goto label_31cae0;
        case 0x31cae4u: goto label_31cae4;
        case 0x31cae8u: goto label_31cae8;
        case 0x31caecu: goto label_31caec;
        case 0x31caf0u: goto label_31caf0;
        case 0x31caf4u: goto label_31caf4;
        case 0x31caf8u: goto label_31caf8;
        case 0x31cafcu: goto label_31cafc;
        case 0x31cb00u: goto label_31cb00;
        case 0x31cb04u: goto label_31cb04;
        case 0x31cb08u: goto label_31cb08;
        case 0x31cb0cu: goto label_31cb0c;
        case 0x31cb10u: goto label_31cb10;
        case 0x31cb14u: goto label_31cb14;
        case 0x31cb18u: goto label_31cb18;
        case 0x31cb1cu: goto label_31cb1c;
        case 0x31cb20u: goto label_31cb20;
        case 0x31cb24u: goto label_31cb24;
        case 0x31cb28u: goto label_31cb28;
        case 0x31cb2cu: goto label_31cb2c;
        default: break;
    }

    ctx->pc = 0x31c930u;

label_31c930:
    // 0x31c930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31c934:
    // 0x31c934: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31c934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_31c938:
    // 0x31c938: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x31c938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_31c93c:
    // 0x31c93c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31c940:
    // 0x31c940: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31c940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_31c944:
    // 0x31c944: 0x3c11005d  lui         $s1, 0x5D
    ctx->pc = 0x31c944u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)93 << 16));
label_31c948:
    // 0x31c948: 0x9042cca1  lbu         $v0, -0x335F($v0)
    ctx->pc = 0x31c948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294954145)));
label_31c94c:
    // 0x31c94c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_31c950:
    if (ctx->pc == 0x31C950u) {
        ctx->pc = 0x31C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C94Cu;
        // 0x31c950: 0x2631cca0  addiu       $s1, $s1, -0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C954u;
        goto label_31c954;
    }
    ctx->pc = 0x31C94Cu;
    {
        const bool branch_taken_0x31c94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C94Cu;
        // 0x31c950: 0x2631cca0  addiu       $s1, $s1, -0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c94c) {
            ctx->pc = 0x31C978u;
            goto label_31c978;
        }
    }
    ctx->pc = 0x31C954u;
label_31c954:
    // 0x31c954: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x31c954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_31c958:
    // 0x31c958: 0x5040006d  beql        $v0, $zero, . + 4 + (0x6D << 2)
label_31c95c:
    if (ctx->pc == 0x31C95Cu) {
        ctx->pc = 0x31C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C958u;
        // 0x31c95c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C960u;
        goto label_31c960;
    }
    ctx->pc = 0x31C958u;
    {
        const bool branch_taken_0x31c958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c958) {
            ctx->pc = 0x31C95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C958u;
            // 0x31c95c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31CB10u;
            goto label_31cb10;
        }
    }
    ctx->pc = 0x31C960u;
label_31c960:
    // 0x31c960: 0x40f809  jalr        $v0
label_31c964:
    if (ctx->pc == 0x31C964u) {
        ctx->pc = 0x31C968u;
        goto label_31c968;
    }
    ctx->pc = 0x31C960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31C968u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C960u, 0x31C968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C968u;
label_31c968:
    // 0x31c968: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_31c96c:
    if (ctx->pc == 0x31C96Cu) {
        ctx->pc = 0x31C970u;
        goto label_31c970;
    }
    ctx->pc = 0x31C968u;
    {
        const bool branch_taken_0x31c968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c968) {
            ctx->pc = 0x31C9F0u;
            goto label_31c9f0;
        }
    }
    ctx->pc = 0x31C970u;
label_31c970:
    // 0x31c970: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x31c970u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
label_31c974:
    // 0x31c974: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x31c974u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_31c978:
    // 0x31c978: 0x8e23009c  lw          $v1, 0x9C($s1)
    ctx->pc = 0x31c978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
label_31c97c:
    // 0x31c97c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x31c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_31c980:
    // 0x31c980: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
label_31c984:
    if (ctx->pc == 0x31C984u) {
        ctx->pc = 0x31C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C980u;
        // 0x31c984: 0x26300094  addiu       $s0, $s1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C988u;
        goto label_31c988;
    }
    ctx->pc = 0x31C980u;
    {
        const bool branch_taken_0x31c980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C980u;
        // 0x31c984: 0x26300094  addiu       $s0, $s1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c980) {
            ctx->pc = 0x31CA30u;
            goto label_31ca30;
        }
    }
    ctx->pc = 0x31C988u;
label_31c988:
    // 0x31c988: 0x9202001a  lbu         $v0, 0x1A($s0)
    ctx->pc = 0x31c988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_31c98c:
    // 0x31c98c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_31c990:
    if (ctx->pc == 0x31C990u) {
        ctx->pc = 0x31C994u;
        goto label_31c994;
    }
    ctx->pc = 0x31C98Cu;
    {
        const bool branch_taken_0x31c98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c98c) {
            ctx->pc = 0x31CA10u;
            goto label_31ca10;
        }
    }
    ctx->pc = 0x31C994u;
label_31c994:
    // 0x31c994: 0x9202001b  lbu         $v0, 0x1B($s0)
    ctx->pc = 0x31c994u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
label_31c998:
    // 0x31c998: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_31c99c:
    if (ctx->pc == 0x31C99Cu) {
        ctx->pc = 0x31C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C998u;
        // 0x31c99c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9A0u;
        goto label_31c9a0;
    }
    ctx->pc = 0x31C998u;
    {
        const bool branch_taken_0x31c998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c998) {
            ctx->pc = 0x31C99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C998u;
            // 0x31c99c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C9F8u;
            goto label_31c9f8;
        }
    }
    ctx->pc = 0x31C9A0u;
label_31c9a0:
    // 0x31c9a0: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x31c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_31c9a4:
    // 0x31c9a4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x31c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31c9a8:
    // 0x31c9a8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x31c9a8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_31c9ac:
    // 0x31c9ac: 0x1010  mfhi        $v0
    ctx->pc = 0x31c9acu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_31c9b0:
    // 0x31c9b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_31c9b4:
    if (ctx->pc == 0x31C9B4u) {
        ctx->pc = 0x31C9B8u;
        goto label_31c9b8;
    }
    ctx->pc = 0x31C9B0u;
    {
        const bool branch_taken_0x31c9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c9b0) {
            ctx->pc = 0x31C9D8u;
            goto label_31c9d8;
        }
    }
    ctx->pc = 0x31C9B8u;
label_31c9b8:
    // 0x31c9b8: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x31c9b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_31c9bc:
    // 0x31c9bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_31c9c0:
    if (ctx->pc == 0x31C9C0u) {
        ctx->pc = 0x31C9C4u;
        goto label_31c9c4;
    }
    ctx->pc = 0x31C9BCu;
    {
        const bool branch_taken_0x31c9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c9bc) {
            ctx->pc = 0x31C9D8u;
            goto label_31c9d8;
        }
    }
    ctx->pc = 0x31C9C4u;
label_31c9c4:
    // 0x31c9c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31c9c8:
    // 0x31c9c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31c9cc:
    if (ctx->pc == 0x31C9CCu) {
        ctx->pc = 0x31C9D0u;
        goto label_31c9d0;
    }
    ctx->pc = 0x31C9C8u;
    {
        const bool branch_taken_0x31c9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c9c8) {
            ctx->pc = 0x31C9D8u;
            goto label_31c9d8;
        }
    }
    ctx->pc = 0x31C9D0u;
label_31c9d0:
    // 0x31c9d0: 0x40f809  jalr        $v0
label_31c9d4:
    if (ctx->pc == 0x31C9D4u) {
        ctx->pc = 0x31C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9D0u;
        // 0x31c9d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9D8u;
        goto label_31c9d8;
    }
    ctx->pc = 0x31C9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31C9D8u);
        ctx->pc = 0x31C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9D0u;
        // 0x31c9d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C9D0u, 0x31C9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C9D8u;
label_31c9d8:
    // 0x31c9d8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31c9dc:
    // 0x31c9dc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_31c9e0:
    if (ctx->pc == 0x31C9E0u) {
        ctx->pc = 0x31C9E4u;
        goto label_31c9e4;
    }
    ctx->pc = 0x31C9DCu;
    {
        const bool branch_taken_0x31c9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c9dc) {
            ctx->pc = 0x31CA10u;
            goto label_31ca10;
        }
    }
    ctx->pc = 0x31C9E4u;
label_31c9e4:
    // 0x31c9e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x31c9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_31c9e8:
    // 0x31c9e8: 0x10000009  b           . + 4 + (0x9 << 2)
label_31c9ec:
    if (ctx->pc == 0x31C9ECu) {
        ctx->pc = 0x31C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9E8u;
        // 0x31c9ec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9F0u;
        goto label_31c9f0;
    }
    ctx->pc = 0x31C9E8u;
    {
        const bool branch_taken_0x31c9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9E8u;
        // 0x31c9ec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c9e8) {
            ctx->pc = 0x31CA10u;
            goto label_31ca10;
        }
    }
    ctx->pc = 0x31C9F0u;
label_31c9f0:
    // 0x31c9f0: 0x10000047  b           . + 4 + (0x47 << 2)
label_31c9f4:
    if (ctx->pc == 0x31C9F4u) {
        ctx->pc = 0x31C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9F0u;
        // 0x31c9f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C9F8u;
        goto label_31c9f8;
    }
    ctx->pc = 0x31C9F0u;
    {
        const bool branch_taken_0x31c9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9F0u;
        // 0x31c9f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c9f0) {
            ctx->pc = 0x31CB10u;
            goto label_31cb10;
        }
    }
    ctx->pc = 0x31C9F8u;
label_31c9f8:
    // 0x31c9f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31c9fc:
    // 0x31c9fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_31ca00:
    if (ctx->pc == 0x31CA00u) {
        ctx->pc = 0x31CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9FCu;
        // 0x31ca00: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA04u;
        goto label_31ca04;
    }
    ctx->pc = 0x31C9FCu;
    {
        const bool branch_taken_0x31c9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9FCu;
        // 0x31ca00: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c9fc) {
            ctx->pc = 0x31CA10u;
            goto label_31ca10;
        }
    }
    ctx->pc = 0x31CA04u;
label_31ca04:
    // 0x31ca04: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_31ca08:
    if (ctx->pc == 0x31CA08u) {
        ctx->pc = 0x31CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA04u;
        // 0x31ca08: 0xa200001b  sb          $zero, 0x1B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA0Cu;
        goto label_31ca0c;
    }
    ctx->pc = 0x31CA04u;
    {
        const bool branch_taken_0x31ca04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA04u;
        // 0x31ca08: 0xa200001b  sb          $zero, 0x1B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ca04) {
            ctx->pc = 0x31C9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c9a0;
        }
    }
    ctx->pc = 0x31CA0Cu;
label_31ca0c:
    // 0x31ca0c: 0x0  nop
    ctx->pc = 0x31ca0cu;
    // NOP
label_31ca10:
    // 0x31ca10: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x31ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_31ca14:
    // 0x31ca14: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x31ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_31ca18:
    // 0x31ca18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31ca1c:
    // 0x31ca1c: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x31ca1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_31ca20:
    // 0x31ca20: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x31ca20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_31ca24:
    // 0x31ca24: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x31ca24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31ca28:
    // 0x31ca28: 0x1462ffd7  bne         $v1, $v0, . + 4 + (-0x29 << 2)
label_31ca2c:
    if (ctx->pc == 0x31CA2Cu) {
        ctx->pc = 0x31CA30u;
        goto label_31ca30;
    }
    ctx->pc = 0x31CA28u;
    {
        const bool branch_taken_0x31ca28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31ca28) {
            ctx->pc = 0x31C988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c988;
        }
    }
    ctx->pc = 0x31CA30u;
label_31ca30:
    // 0x31ca30: 0x8e22009c  lw          $v0, 0x9C($s1)
    ctx->pc = 0x31ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
label_31ca34:
    // 0x31ca34: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x31ca34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_31ca38:
    // 0x31ca38: 0x10440009  beq         $v0, $a0, . + 4 + (0x9 << 2)
label_31ca3c:
    if (ctx->pc == 0x31CA3Cu) {
        ctx->pc = 0x31CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA38u;
        // 0x31ca3c: 0x26250094  addiu       $a1, $s1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA40u;
        goto label_31ca40;
    }
    ctx->pc = 0x31CA38u;
    {
        const bool branch_taken_0x31ca38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x31CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA38u;
        // 0x31ca3c: 0x26250094  addiu       $a1, $s1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ca38) {
            ctx->pc = 0x31CA60u;
            goto label_31ca60;
        }
    }
    ctx->pc = 0x31CA40u;
label_31ca40:
    // 0x31ca40: 0x90a20019  lbu         $v0, 0x19($a1)
    ctx->pc = 0x31ca40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 25)));
label_31ca44:
    // 0x31ca44: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_31ca48:
    if (ctx->pc == 0x31CA48u) {
        ctx->pc = 0x31CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA44u;
        // 0x31ca48: 0x8ca60014  lw          $a2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA4Cu;
        goto label_31ca4c;
    }
    ctx->pc = 0x31CA44u;
    {
        const bool branch_taken_0x31ca44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA44u;
        // 0x31ca48: 0x8ca60014  lw          $a2, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ca44) {
            ctx->pc = 0x31CAB4u;
            goto label_31cab4;
        }
    }
    ctx->pc = 0x31CA4Cu;
label_31ca4c:
    // 0x31ca4c: 0x0  nop
    ctx->pc = 0x31ca4cu;
    // NOP
label_31ca50:
    // 0x31ca50: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x31ca50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31ca54:
    // 0x31ca54: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x31ca54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31ca58:
    // 0x31ca58: 0x1444fff9  bne         $v0, $a0, . + 4 + (-0x7 << 2)
label_31ca5c:
    if (ctx->pc == 0x31CA5Cu) {
        ctx->pc = 0x31CA60u;
        goto label_31ca60;
    }
    ctx->pc = 0x31CA58u;
    {
        const bool branch_taken_0x31ca58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31ca58) {
            ctx->pc = 0x31CA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ca40;
        }
    }
    ctx->pc = 0x31CA60u;
label_31ca60:
    // 0x31ca60: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x31ca60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_31ca64:
    // 0x31ca64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31ca64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31ca68:
    // 0x31ca68: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x31ca68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31ca6c:
    // 0x31ca6c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_31ca70:
    if (ctx->pc == 0x31CA70u) {
        ctx->pc = 0x31CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA6Cu;
        // 0x31ca70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA74u;
        goto label_31ca74;
    }
    ctx->pc = 0x31CA6Cu;
    {
        const bool branch_taken_0x31ca6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA6Cu;
        // 0x31ca70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ca6c) {
            ctx->pc = 0x31CAA0u;
            goto label_31caa0;
        }
    }
    ctx->pc = 0x31CA74u;
label_31ca74:
    // 0x31ca74: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x31ca74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31ca78:
    // 0x31ca78: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x31ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_31ca7c:
    // 0x31ca7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31ca80:
    // 0x31ca80: 0x440001f  bltz        $v0, . + 4 + (0x1F << 2)
label_31ca84:
    if (ctx->pc == 0x31CA84u) {
        ctx->pc = 0x31CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA80u;
        // 0x31ca84: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA88u;
        goto label_31ca88;
    }
    ctx->pc = 0x31CA80u;
    {
        const bool branch_taken_0x31ca80 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x31CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA80u;
        // 0x31ca84: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ca80) {
            ctx->pc = 0x31CB00u;
            goto label_31cb00;
        }
    }
    ctx->pc = 0x31CA88u;
label_31ca88:
    // 0x31ca88: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x31ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_31ca8c:
    // 0x31ca8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x31ca8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_31ca90:
    // 0x31ca90: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x31ca90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31ca94:
    // 0x31ca94: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_31ca98:
    if (ctx->pc == 0x31CA98u) {
        ctx->pc = 0x31CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA94u;
        // 0x31ca98: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CA9Cu;
        goto label_31ca9c;
    }
    ctx->pc = 0x31CA94u;
    {
        const bool branch_taken_0x31ca94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CA94u;
        // 0x31ca98: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ca94) {
            ctx->pc = 0x31CA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ca78;
        }
    }
    ctx->pc = 0x31CA9Cu;
label_31ca9c:
    // 0x31ca9c: 0x0  nop
    ctx->pc = 0x31ca9cu;
    // NOP
label_31caa0:
    // 0x31caa0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x31caa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_31caa4:
    // 0x31caa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31caa8:
    // 0x31caa8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x31caa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31caac:
    // 0x31caac: 0x10000018  b           . + 4 + (0x18 << 2)
label_31cab0:
    if (ctx->pc == 0x31CAB0u) {
        ctx->pc = 0x31CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAACu;
        // 0x31cab0: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CAB4u;
        goto label_31cab4;
    }
    ctx->pc = 0x31CAACu;
    {
        const bool branch_taken_0x31caac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAACu;
        // 0x31cab0: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31caac) {
            ctx->pc = 0x31CB10u;
            goto label_31cb10;
        }
    }
    ctx->pc = 0x31CAB4u;
label_31cab4:
    // 0x31cab4: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x31cab4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
label_31cab8:
    // 0x31cab8: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x31cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_31cabc:
    // 0x31cabc: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x31cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_31cac0:
    // 0x31cac0: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x31cac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
label_31cac4:
    // 0x31cac4: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x31cac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_31cac8:
    // 0x31cac8: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x31cac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_31cacc:
    // 0x31cacc: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x31caccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_31cad0:
    // 0x31cad0: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x31cad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
label_31cad4:
    // 0x31cad4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x31cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31cad8:
    // 0x31cad8: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x31cad8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
label_31cadc:
    // 0x31cadc: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x31cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
label_31cae0:
    // 0x31cae0: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x31cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
label_31cae4:
    // 0x31cae4: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x31cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
label_31cae8:
    // 0x31cae8: 0xa0a00019  sb          $zero, 0x19($a1)
    ctx->pc = 0x31cae8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 0));
label_31caec:
    // 0x31caec: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x31caecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_31caf0:
    // 0x31caf0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31caf4:
    // 0x31caf4: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_31caf8:
    if (ctx->pc == 0x31CAF8u) {
        ctx->pc = 0x31CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAF4u;
        // 0x31caf8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CAFCu;
        goto label_31cafc;
    }
    ctx->pc = 0x31CAF4u;
    {
        const bool branch_taken_0x31caf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CAF4u;
        // 0x31caf8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31caf4) {
            ctx->pc = 0x31CA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ca50;
        }
    }
    ctx->pc = 0x31CAFCu;
label_31cafc:
    // 0x31cafc: 0x0  nop
    ctx->pc = 0x31cafcu;
    // NOP
label_31cb00:
    // 0x31cb00: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x31cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
label_31cb04:
    // 0x31cb04: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_31cb08:
    if (ctx->pc == 0x31CB08u) {
        ctx->pc = 0x31CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB04u;
        // 0x31cb08: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB0Cu;
        goto label_31cb0c;
    }
    ctx->pc = 0x31CB04u;
    {
        const bool branch_taken_0x31cb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB04u;
        // 0x31cb08: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31cb04) {
            ctx->pc = 0x31CA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ca88;
        }
    }
    ctx->pc = 0x31CB0Cu;
label_31cb0c:
    // 0x31cb0c: 0x0  nop
    ctx->pc = 0x31cb0cu;
    // NOP
label_31cb10:
    // 0x31cb10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31cb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31cb14:
    // 0x31cb14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31cb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31cb18:
    // 0x31cb18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31cb18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_31cb1c:
    // 0x31cb1c: 0x3e00008  jr          $ra
label_31cb20:
    if (ctx->pc == 0x31CB20u) {
        ctx->pc = 0x31CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB1Cu;
        // 0x31cb20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31CB24u;
        goto label_31cb24;
    }
    ctx->pc = 0x31CB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31CB1Cu;
        // 0x31cb20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31CB24u;
label_31cb24:
    // 0x31cb24: 0x0  nop
    ctx->pc = 0x31cb24u;
    // NOP
label_31cb28:
    // 0x31cb28: 0x0  nop
    ctx->pc = 0x31cb28u;
    // NOP
label_31cb2c:
    // 0x31cb2c: 0x0  nop
    ctx->pc = 0x31cb2cu;
    // NOP
    ctx->pc = 0x31cb30u;
}
