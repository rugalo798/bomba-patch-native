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

// Function: sub_001A69D0
// Address: 0x1a69d0 - 0x1a6ba0
void sub_001A69D0_0x1a69d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A69D0_0x1a69d0");
#endif

    switch (ctx->pc) {
        case 0x1a69d0u: goto label_1a69d0;
        case 0x1a69d4u: goto label_1a69d4;
        case 0x1a69d8u: goto label_1a69d8;
        case 0x1a69dcu: goto label_1a69dc;
        case 0x1a69e0u: goto label_1a69e0;
        case 0x1a69e4u: goto label_1a69e4;
        case 0x1a69e8u: goto label_1a69e8;
        case 0x1a69ecu: goto label_1a69ec;
        case 0x1a69f0u: goto label_1a69f0;
        case 0x1a69f4u: goto label_1a69f4;
        case 0x1a69f8u: goto label_1a69f8;
        case 0x1a69fcu: goto label_1a69fc;
        case 0x1a6a00u: goto label_1a6a00;
        case 0x1a6a04u: goto label_1a6a04;
        case 0x1a6a08u: goto label_1a6a08;
        case 0x1a6a0cu: goto label_1a6a0c;
        case 0x1a6a10u: goto label_1a6a10;
        case 0x1a6a14u: goto label_1a6a14;
        case 0x1a6a18u: goto label_1a6a18;
        case 0x1a6a1cu: goto label_1a6a1c;
        case 0x1a6a20u: goto label_1a6a20;
        case 0x1a6a24u: goto label_1a6a24;
        case 0x1a6a28u: goto label_1a6a28;
        case 0x1a6a2cu: goto label_1a6a2c;
        case 0x1a6a30u: goto label_1a6a30;
        case 0x1a6a34u: goto label_1a6a34;
        case 0x1a6a38u: goto label_1a6a38;
        case 0x1a6a3cu: goto label_1a6a3c;
        case 0x1a6a40u: goto label_1a6a40;
        case 0x1a6a44u: goto label_1a6a44;
        case 0x1a6a48u: goto label_1a6a48;
        case 0x1a6a4cu: goto label_1a6a4c;
        case 0x1a6a50u: goto label_1a6a50;
        case 0x1a6a54u: goto label_1a6a54;
        case 0x1a6a58u: goto label_1a6a58;
        case 0x1a6a5cu: goto label_1a6a5c;
        case 0x1a6a60u: goto label_1a6a60;
        case 0x1a6a64u: goto label_1a6a64;
        case 0x1a6a68u: goto label_1a6a68;
        case 0x1a6a6cu: goto label_1a6a6c;
        case 0x1a6a70u: goto label_1a6a70;
        case 0x1a6a74u: goto label_1a6a74;
        case 0x1a6a78u: goto label_1a6a78;
        case 0x1a6a7cu: goto label_1a6a7c;
        case 0x1a6a80u: goto label_1a6a80;
        case 0x1a6a84u: goto label_1a6a84;
        case 0x1a6a88u: goto label_1a6a88;
        case 0x1a6a8cu: goto label_1a6a8c;
        case 0x1a6a90u: goto label_1a6a90;
        case 0x1a6a94u: goto label_1a6a94;
        case 0x1a6a98u: goto label_1a6a98;
        case 0x1a6a9cu: goto label_1a6a9c;
        case 0x1a6aa0u: goto label_1a6aa0;
        case 0x1a6aa4u: goto label_1a6aa4;
        case 0x1a6aa8u: goto label_1a6aa8;
        case 0x1a6aacu: goto label_1a6aac;
        case 0x1a6ab0u: goto label_1a6ab0;
        case 0x1a6ab4u: goto label_1a6ab4;
        case 0x1a6ab8u: goto label_1a6ab8;
        case 0x1a6abcu: goto label_1a6abc;
        case 0x1a6ac0u: goto label_1a6ac0;
        case 0x1a6ac4u: goto label_1a6ac4;
        case 0x1a6ac8u: goto label_1a6ac8;
        case 0x1a6accu: goto label_1a6acc;
        case 0x1a6ad0u: goto label_1a6ad0;
        case 0x1a6ad4u: goto label_1a6ad4;
        case 0x1a6ad8u: goto label_1a6ad8;
        case 0x1a6adcu: goto label_1a6adc;
        case 0x1a6ae0u: goto label_1a6ae0;
        case 0x1a6ae4u: goto label_1a6ae4;
        case 0x1a6ae8u: goto label_1a6ae8;
        case 0x1a6aecu: goto label_1a6aec;
        case 0x1a6af0u: goto label_1a6af0;
        case 0x1a6af4u: goto label_1a6af4;
        case 0x1a6af8u: goto label_1a6af8;
        case 0x1a6afcu: goto label_1a6afc;
        case 0x1a6b00u: goto label_1a6b00;
        case 0x1a6b04u: goto label_1a6b04;
        case 0x1a6b08u: goto label_1a6b08;
        case 0x1a6b0cu: goto label_1a6b0c;
        case 0x1a6b10u: goto label_1a6b10;
        case 0x1a6b14u: goto label_1a6b14;
        case 0x1a6b18u: goto label_1a6b18;
        case 0x1a6b1cu: goto label_1a6b1c;
        case 0x1a6b20u: goto label_1a6b20;
        case 0x1a6b24u: goto label_1a6b24;
        case 0x1a6b28u: goto label_1a6b28;
        case 0x1a6b2cu: goto label_1a6b2c;
        case 0x1a6b30u: goto label_1a6b30;
        case 0x1a6b34u: goto label_1a6b34;
        case 0x1a6b38u: goto label_1a6b38;
        case 0x1a6b3cu: goto label_1a6b3c;
        case 0x1a6b40u: goto label_1a6b40;
        case 0x1a6b44u: goto label_1a6b44;
        case 0x1a6b48u: goto label_1a6b48;
        case 0x1a6b4cu: goto label_1a6b4c;
        case 0x1a6b50u: goto label_1a6b50;
        case 0x1a6b54u: goto label_1a6b54;
        case 0x1a6b58u: goto label_1a6b58;
        case 0x1a6b5cu: goto label_1a6b5c;
        case 0x1a6b60u: goto label_1a6b60;
        case 0x1a6b64u: goto label_1a6b64;
        case 0x1a6b68u: goto label_1a6b68;
        case 0x1a6b6cu: goto label_1a6b6c;
        case 0x1a6b70u: goto label_1a6b70;
        case 0x1a6b74u: goto label_1a6b74;
        case 0x1a6b78u: goto label_1a6b78;
        case 0x1a6b7cu: goto label_1a6b7c;
        case 0x1a6b80u: goto label_1a6b80;
        case 0x1a6b84u: goto label_1a6b84;
        case 0x1a6b88u: goto label_1a6b88;
        case 0x1a6b8cu: goto label_1a6b8c;
        case 0x1a6b90u: goto label_1a6b90;
        case 0x1a6b94u: goto label_1a6b94;
        case 0x1a6b98u: goto label_1a6b98;
        case 0x1a6b9cu: goto label_1a6b9c;
        default: break;
    }

    ctx->pc = 0x1a69d0u;

label_1a69d0:
    // 0x1a69d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a69d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1a69d4:
    // 0x1a69d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a69d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a69d8:
    // 0x1a69d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1a69d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_1a69dc:
    // 0x1a69dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a69dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1a69e0:
    // 0x1a69e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a69e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1a69e4:
    // 0x1a69e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a69e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1a69e8:
    // 0x1a69e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a69e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a69ec:
    // 0x1a69ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a69ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a69f0:
    // 0x1a69f0: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x1a69f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1a69f4:
    // 0x1a69f4: 0x8f858204  lw          $a1, -0x7DFC($gp)
    ctx->pc = 0x1a69f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935044)));
label_1a69f8:
    // 0x1a69f8: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1a69f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_1a69fc:
    // 0x1a69fc: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1a69fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1a6a00:
    // 0x1a6a00: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a6a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1a6a04:
    // 0x1a6a04: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x1a6a04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1a6a08:
    // 0x1a6a08: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
label_1a6a0c:
    if (ctx->pc == 0x1A6A0Cu) {
        ctx->pc = 0x1A6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A08u;
        // 0x1a6a0c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6A10u;
        goto label_1a6a10;
    }
    ctx->pc = 0x1A6A08u;
    {
        const bool branch_taken_0x1a6a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A08u;
        // 0x1a6a0c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a08) {
            ctx->pc = 0x1A6B40u;
            goto label_1a6b40;
        }
    }
    ctx->pc = 0x1A6A10u;
label_1a6a10:
    // 0x1a6a10: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a6a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1a6a14:
    // 0x1a6a14: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1a6a18:
    if (ctx->pc == 0x1A6A18u) {
        ctx->pc = 0x1A6A1Cu;
        goto label_1a6a1c;
    }
    ctx->pc = 0x1A6A14u;
    {
        const bool branch_taken_0x1a6a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a14) {
            ctx->pc = 0x1A6A24u;
            goto label_1a6a24;
        }
    }
    ctx->pc = 0x1A6A1Cu;
label_1a6a1c:
    // 0x1a6a1c: 0xc05ddf8  jal         func_1777E0
label_1a6a20:
    if (ctx->pc == 0x1A6A20u) {
        ctx->pc = 0x1A6A24u;
        goto label_1a6a24;
    }
    ctx->pc = 0x1A6A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A6A24u);
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x1A6A1Cu, 0x1A6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A24u;
label_1a6a24:
    // 0x1a6a24: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x1a6a24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_1a6a28:
    // 0x1a6a28: 0x92460002  lbu         $a2, 0x2($s2)
    ctx->pc = 0x1a6a28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_1a6a2c:
    // 0x1a6a2c: 0x92470003  lbu         $a3, 0x3($s2)
    ctx->pc = 0x1a6a2cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
label_1a6a30:
    // 0x1a6a30: 0x92480004  lbu         $t0, 0x4($s2)
    ctx->pc = 0x1a6a30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_1a6a34:
    // 0x1a6a34: 0xc05de4c  jal         func_177930
label_1a6a38:
    if (ctx->pc == 0x1A6A38u) {
        ctx->pc = 0x1A6A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A34u;
        // 0x1a6a38: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6A3Cu;
        goto label_1a6a3c;
    }
    ctx->pc = 0x1A6A34u;
    SET_GPR_U32(ctx, 31, 0x1A6A3Cu);
    ctx->pc = 0x1A6A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A34u;
    // 0x1a6a38: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x1A6A34u, 0x1A6A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A3Cu;
label_1a6a3c:
    // 0x1a6a3c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x1a6a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_1a6a40:
    // 0x1a6a40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a6a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6a44:
    // 0x1a6a44: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x1a6a44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1a6a48:
    // 0x1a6a48: 0xc05d944  jal         func_176510
label_1a6a4c:
    if (ctx->pc == 0x1A6A4Cu) {
        ctx->pc = 0x1A6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A48u;
        // 0x1a6a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6A50u;
        goto label_1a6a50;
    }
    ctx->pc = 0x1A6A48u;
    SET_GPR_U32(ctx, 31, 0x1A6A50u);
    ctx->pc = 0x1A6A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A48u;
    // 0x1a6a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176510u, 0x1A6A48u, 0x1A6A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A50u;
label_1a6a50:
    // 0x1a6a50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a6a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6a54:
    // 0x1a6a54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a6a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a6a58:
    // 0x1a6a58: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1a6a58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_1a6a5c:
    // 0x1a6a5c: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x1a6a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_1a6a60:
    // 0x1a6a60: 0x26220080  addiu       $v0, $s1, 0x80
    ctx->pc = 0x1a6a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_1a6a64:
    // 0x1a6a64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a6a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_1a6a68:
    // 0x1a6a68: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x1a6a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
label_1a6a6c:
    // 0x1a6a6c: 0x246300c0  addiu       $v1, $v1, 0xC0
    ctx->pc = 0x1a6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
label_1a6a70:
    // 0x1a6a70: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1a6a70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1a6a74:
    // 0x1a6a74: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x1a6a74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1a6a78:
    // 0x1a6a78: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a6a78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1a6a7c:
    // 0x1a6a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a6a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a6a80:
    // 0x1a6a80: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x1a6a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1a6a84:
    // 0x1a6a84: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x1a6a84u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a6a88:
    // 0x1a6a88: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_1a6a8c:
    if (ctx->pc == 0x1A6A8Cu) {
        ctx->pc = 0x1A6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A88u;
        // 0x1a6a8c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6A90u;
        goto label_1a6a90;
    }
    ctx->pc = 0x1A6A88u;
    {
        const bool branch_taken_0x1a6a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A88u;
        // 0x1a6a8c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a88) {
            ctx->pc = 0x1A6B50u;
            goto label_1a6b50;
        }
    }
    ctx->pc = 0x1A6A90u;
label_1a6a90:
    // 0x1a6a90: 0x82020003  lb          $v0, 0x3($s0)
    ctx->pc = 0x1a6a90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_1a6a94:
    // 0x1a6a94: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1a6a98:
    if (ctx->pc == 0x1A6A98u) {
        ctx->pc = 0x1A6A9Cu;
        goto label_1a6a9c;
    }
    ctx->pc = 0x1A6A94u;
    {
        const bool branch_taken_0x1a6a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a94) {
            ctx->pc = 0x1A6B08u;
            goto label_1a6b08;
        }
    }
    ctx->pc = 0x1A6A9Cu;
label_1a6a9c:
    // 0x1a6a9c: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x1a6a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_1a6aa0:
    // 0x1a6aa0: 0x8f939bd0  lw          $s3, -0x6430($gp)
    ctx->pc = 0x1a6aa0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941648)));
label_1a6aa4:
    // 0x1a6aa4: 0xc05df44  jal         func_177D10
label_1a6aa8:
    if (ctx->pc == 0x1A6AA8u) {
        ctx->pc = 0x1A6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AA4u;
        // 0x1a6aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6AACu;
        goto label_1a6aac;
    }
    ctx->pc = 0x1A6AA4u;
    SET_GPR_U32(ctx, 31, 0x1A6AACu);
    ctx->pc = 0x1A6AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6AA4u;
    // 0x1a6aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177D10u, 0x1A6AA4u, 0x1A6AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AACu;
label_1a6aac:
    // 0x1a6aac: 0x96620018  lhu         $v0, 0x18($s3)
    ctx->pc = 0x1a6aacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 24)));
label_1a6ab0:
    // 0x1a6ab0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a6ab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a6ab4:
    // 0x1a6ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6ab8:
    // 0x1a6ab8: 0xc05dedc  jal         func_177B70
label_1a6abc:
    if (ctx->pc == 0x1A6ABCu) {
        ctx->pc = 0x1A6ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AB8u;
        // 0x1a6abc: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6AC0u;
        goto label_1a6ac0;
    }
    ctx->pc = 0x1A6AB8u;
    SET_GPR_U32(ctx, 31, 0x1A6AC0u);
    ctx->pc = 0x1A6ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6AB8u;
    // 0x1a6abc: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177B70u, 0x1A6AB8u, 0x1A6AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AC0u;
label_1a6ac0:
    // 0x1a6ac0: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x1a6ac0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1a6ac4:
    // 0x1a6ac4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a6ac4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1a6ac8:
    // 0x1a6ac8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
label_1a6acc:
    if (ctx->pc == 0x1A6ACCu) {
        ctx->pc = 0x1A6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AC8u;
        // 0x1a6acc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6AD0u;
        goto label_1a6ad0;
    }
    ctx->pc = 0x1A6AC8u;
    {
        const bool branch_taken_0x1a6ac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AC8u;
        // 0x1a6acc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ac8) {
            ctx->pc = 0x1A6B08u;
            goto label_1a6b08;
        }
    }
    ctx->pc = 0x1A6AD0u;
label_1a6ad0:
    // 0x1a6ad0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a6ad0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6ad4:
    // 0x1a6ad4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1a6ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1a6ad8:
    // 0x1a6ad8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1a6ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1a6adc:
    // 0x1a6adc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1a6adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_1a6ae0:
    // 0x1a6ae0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1a6ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1a6ae4:
    // 0x1a6ae4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x1a6ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a6ae8:
    // 0x1a6ae8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1a6ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a6aec:
    // 0x1a6aec: 0xc05ddbc  jal         func_1776F0
label_1a6af0:
    if (ctx->pc == 0x1A6AF0u) {
        ctx->pc = 0x1A6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AECu;
        // 0x1a6af0: 0x26270080  addiu       $a3, $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6AF4u;
        goto label_1a6af4;
    }
    ctx->pc = 0x1A6AECu;
    SET_GPR_U32(ctx, 31, 0x1A6AF4u);
    ctx->pc = 0x1A6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6AECu;
    // 0x1a6af0: 0x26270080  addiu       $a3, $s1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1776F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1776F0u, 0x1A6AECu, 0x1A6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6AF4u;
label_1a6af4:
    // 0x1a6af4: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x1a6af4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1a6af8:
    // 0x1a6af8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a6af8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1a6afc:
    // 0x1a6afc: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1a6afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1a6b00:
    // 0x1a6b00: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_1a6b04:
    if (ctx->pc == 0x1A6B04u) {
        ctx->pc = 0x1A6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B00u;
        // 0x1a6b04: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B08u;
        goto label_1a6b08;
    }
    ctx->pc = 0x1A6B00u;
    {
        const bool branch_taken_0x1a6b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B00u;
        // 0x1a6b04: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b00) {
            ctx->pc = 0x1A6AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6ad4;
        }
    }
    ctx->pc = 0x1A6B08u;
label_1a6b08:
    // 0x1a6b08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a6b0c:
    // 0x1a6b0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a6b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6b10:
    // 0x1a6b10: 0xc0698ac  jal         func_1A62B0
label_1a6b14:
    if (ctx->pc == 0x1A6B14u) {
        ctx->pc = 0x1A6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B10u;
        // 0x1a6b14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B18u;
        goto label_1a6b18;
    }
    ctx->pc = 0x1A6B10u;
    SET_GPR_U32(ctx, 31, 0x1A6B18u);
    ctx->pc = 0x1A6B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B10u;
    // 0x1a6b14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62B0u, 0x1A6B10u, 0x1A6B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B18u;
label_1a6b18:
    // 0x1a6b18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a6b1c:
    // 0x1a6b1c: 0xc0698b0  jal         func_1A62C0
label_1a6b20:
    if (ctx->pc == 0x1A6B20u) {
        ctx->pc = 0x1A6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B1Cu;
        // 0x1a6b20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B24u;
        goto label_1a6b24;
    }
    ctx->pc = 0x1A6B1Cu;
    SET_GPR_U32(ctx, 31, 0x1A6B24u);
    ctx->pc = 0x1A6B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B1Cu;
    // 0x1a6b20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A62C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A62C0u, 0x1A6B1Cu, 0x1A6B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B24u;
label_1a6b24:
    // 0x1a6b24: 0xc06ac3c  jal         func_1AB0F0
label_1a6b28:
    if (ctx->pc == 0x1A6B28u) {
        ctx->pc = 0x1A6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B24u;
        // 0x1a6b28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B2Cu;
        goto label_1a6b2c;
    }
    ctx->pc = 0x1A6B24u;
    SET_GPR_U32(ctx, 31, 0x1A6B2Cu);
    ctx->pc = 0x1A6B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B24u;
    // 0x1a6b28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB0F0u, 0x1A6B24u, 0x1A6B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B2Cu;
label_1a6b2c:
    // 0x1a6b2c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1a6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1a6b30:
    // 0x1a6b30: 0x40f809  jalr        $v0
label_1a6b34:
    if (ctx->pc == 0x1A6B34u) {
        ctx->pc = 0x1A6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B30u;
        // 0x1a6b34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B38u;
        goto label_1a6b38;
    }
    ctx->pc = 0x1A6B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A6B38u);
        ctx->pc = 0x1A6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B30u;
        // 0x1a6b34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6B30u, 0x1A6B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A6B38u;
label_1a6b38:
    // 0x1a6b38: 0x10000010  b           . + 4 + (0x10 << 2)
label_1a6b3c:
    if (ctx->pc == 0x1A6B3Cu) {
        ctx->pc = 0x1A6B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B38u;
        // 0x1a6b3c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B40u;
        goto label_1a6b40;
    }
    ctx->pc = 0x1A6B38u;
    {
        const bool branch_taken_0x1a6b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B38u;
        // 0x1a6b3c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b38) {
            ctx->pc = 0x1A6B7Cu;
            goto label_1a6b7c;
        }
    }
    ctx->pc = 0x1A6B40u;
label_1a6b40:
    // 0x1a6b40: 0xc069ae8  jal         func_1A6BA0
label_1a6b44:
    if (ctx->pc == 0x1A6B44u) {
        ctx->pc = 0x1A6B48u;
        goto label_1a6b48;
    }
    ctx->pc = 0x1A6B40u;
    SET_GPR_U32(ctx, 31, 0x1A6B48u);
    ctx->pc = 0x1A6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BA0u, 0x1A6B40u, 0x1A6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B48u;
label_1a6b48:
    // 0x1a6b48: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_1a6b4c:
    if (ctx->pc == 0x1A6B4Cu) {
        ctx->pc = 0x1A6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B48u;
        // 0x1a6b4c: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B50u;
        goto label_1a6b50;
    }
    ctx->pc = 0x1A6B48u;
    {
        const bool branch_taken_0x1a6b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B48u;
        // 0x1a6b4c: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b48) {
            ctx->pc = 0x1A6A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6a60;
        }
    }
    ctx->pc = 0x1A6B50u;
label_1a6b50:
    // 0x1a6b50: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x1a6b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1a6b54:
    // 0x1a6b54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6b58:
    // 0x1a6b58: 0xc05dcb0  jal         func_1772C0
label_1a6b5c:
    if (ctx->pc == 0x1A6B5Cu) {
        ctx->pc = 0x1A6B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B58u;
        // 0x1a6b5c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B60u;
        goto label_1a6b60;
    }
    ctx->pc = 0x1A6B58u;
    SET_GPR_U32(ctx, 31, 0x1A6B60u);
    ctx->pc = 0x1A6B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6B58u;
    // 0x1a6b5c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1772C0u, 0x1A6B58u, 0x1A6B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6B60u;
label_1a6b60:
    // 0x1a6b60: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x1a6b60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1a6b64:
    // 0x1a6b64: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a6b64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1a6b68:
    // 0x1a6b68: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1a6b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1a6b6c:
    // 0x1a6b6c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_1a6b70:
    if (ctx->pc == 0x1A6B70u) {
        ctx->pc = 0x1A6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B6Cu;
        // 0x1a6b70: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B74u;
        goto label_1a6b74;
    }
    ctx->pc = 0x1A6B6Cu;
    {
        const bool branch_taken_0x1a6b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B6Cu;
        // 0x1a6b70: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b6c) {
            ctx->pc = 0x1A6B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6b50;
        }
    }
    ctx->pc = 0x1A6B74u;
label_1a6b74:
    // 0x1a6b74: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
label_1a6b78:
    if (ctx->pc == 0x1A6B78u) {
        ctx->pc = 0x1A6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B74u;
        // 0x1a6b78: 0x82020003  lb          $v0, 0x3($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B7Cu;
        goto label_1a6b7c;
    }
    ctx->pc = 0x1A6B74u;
    {
        const bool branch_taken_0x1a6b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B74u;
        // 0x1a6b78: 0x82020003  lb          $v0, 0x3($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b74) {
            ctx->pc = 0x1A6A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6a94;
        }
    }
    ctx->pc = 0x1A6B7Cu;
label_1a6b7c:
    // 0x1a6b7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a6b7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a6b80:
    // 0x1a6b80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a6b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a6b84:
    // 0x1a6b84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a6b84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a6b88:
    // 0x1a6b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a6b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a6b8c:
    // 0x1a6b8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a6b90:
    // 0x1a6b90: 0x3e00008  jr          $ra
label_1a6b94:
    if (ctx->pc == 0x1A6B94u) {
        ctx->pc = 0x1A6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B90u;
        // 0x1a6b94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6B98u;
        goto label_1a6b98;
    }
    ctx->pc = 0x1A6B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B90u;
        // 0x1a6b94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6B98u;
label_1a6b98:
    // 0x1a6b98: 0x0  nop
    ctx->pc = 0x1a6b98u;
    // NOP
label_1a6b9c:
    // 0x1a6b9c: 0x0  nop
    ctx->pc = 0x1a6b9cu;
    // NOP
    ctx->pc = 0x1a6ba0u;
}
