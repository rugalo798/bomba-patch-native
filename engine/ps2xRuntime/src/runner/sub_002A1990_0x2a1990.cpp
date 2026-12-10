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

// Function: sub_002A1990
// Address: 0x2a1990 - 0x2a1cd0
void sub_002A1990_0x2a1990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1990_0x2a1990");
#endif

    switch (ctx->pc) {
        case 0x2a19c0u: goto label_2a19c0;
        case 0x2a19c8u: goto label_2a19c8;
        case 0x2a19d4u: goto label_2a19d4;
        case 0x2a1ac4u: goto label_2a1ac4;
        case 0x2a1b9cu: goto label_2a1b9c;
        case 0x2a1ba4u: goto label_2a1ba4;
        case 0x2a1bbcu: goto label_2a1bbc;
        case 0x2a1bccu: goto label_2a1bcc;
        case 0x2a1bfcu: goto label_2a1bfc;
        case 0x2a1c04u: goto label_2a1c04;
        case 0x2a1c18u: goto label_2a1c18;
        case 0x2a1c28u: goto label_2a1c28;
        case 0x2a1c58u: goto label_2a1c58;
        case 0x2a1c98u: goto label_2a1c98;
        default: break;
    }

    ctx->pc = 0x2a1990u;

    // 0x2a1990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a1990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a1994: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a1994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a1998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a199c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a199cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a19a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a19a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a19a4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2a19a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a19a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2a19a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2a19ac: 0x146000c0  bnez        $v1, . + 4 + (0xC0 << 2)
    ctx->pc = 0x2A19ACu;
    {
        const bool branch_taken_0x2a19ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A19B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19ACu;
        // 0x2a19b0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19ac) {
            ctx->pc = 0x2A1CB0u;
            goto label_2a1cb0;
        }
    }
    ctx->pc = 0x2A19B4u;
    // 0x2a19b4: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x2a19b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x2a19b8: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A19B8u;
    SET_GPR_U32(ctx, 31, 0x2A19C0u);
    ctx->pc = 0x2A19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A19B8u;
    // 0x2a19bc: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A19B8u, 0x2A19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A19C0u;
label_2a19c0:
    // 0x2a19c0: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x2A19C0u;
    SET_GPR_U32(ctx, 31, 0x2A19C8u);
    ctx->pc = 0x2A19C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A19C0u;
    // 0x2a19c4: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x2A19C0u, 0x2A19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A19C8u;
label_2a19c8:
    // 0x2a19c8: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x2a19c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x2a19cc: 0xc0a568c  jal         func_295A30
    ctx->pc = 0x2A19CCu;
    SET_GPR_U32(ctx, 31, 0x2A19D4u);
    ctx->pc = 0x2A19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A19CCu;
    // 0x2a19d0: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x295A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295A30u, 0x2A19CCu, 0x2A19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A19D4u;
label_2a19d4:
    // 0x2a19d4: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x2a19d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x2a19d8: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x2a19d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x2a19dc: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2a19dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a19e0: 0x50200038  beql        $at, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x2A19E0u;
    {
        const bool branch_taken_0x2a19e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a19e0) {
            ctx->pc = 0x2A19E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A19E0u;
            // 0x2a19e4: 0xa2400010  sb          $zero, 0x10($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1AC4u;
            goto label_2a1ac4;
        }
    }
    ctx->pc = 0x2A19E8u;
    // 0x2a19e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2a19e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a19ec: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A19ECu;
    {
        const bool branch_taken_0x2a19ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a19ec) {
            ctx->pc = 0x2A19F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A19ECu;
            // 0x2a19f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1A00u;
            goto label_2a1a00;
        }
    }
    ctx->pc = 0x2A19F4u;
    // 0x2a19f4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2a19f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2a19f8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2a19f8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a19fc: 0x2010  mfhi        $a0
    ctx->pc = 0x2a19fcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2a1a00:
    // 0x2a1a00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a1a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a1a04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a1a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a1a08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a1a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a1a0c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2a1a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2a1a10: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2a1a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2a1a14: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2a1a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a1a18: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x2a1a18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2a1a1c: 0x90820013  lbu         $v0, 0x13($a0)
    ctx->pc = 0x2a1a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2a1a20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a1a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a1a24: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1A24u;
    {
        const bool branch_taken_0x2a1a24 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2A1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A24u;
        // 0x2a1a28: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a24) {
            ctx->pc = 0x2A1A38u;
            goto label_2a1a38;
        }
    }
    ctx->pc = 0x2A1A2Cu;
    // 0x2a1a2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A1A2Cu;
    {
        const bool branch_taken_0x2a1a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1a2c) {
            ctx->pc = 0x2A1A38u;
            goto label_2a1a38;
        }
    }
    ctx->pc = 0x2A1A34u;
    // 0x2a1a34: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2a1a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2a1a38:
    // 0x2a1a38: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x2a1a38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a1a3c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2a1a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2a1a40: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x2a1a40u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2a1a44: 0x3c029249  lui         $v0, 0x9249
    ctx->pc = 0x2a1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37449 << 16));
    // 0x2a1a48: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x2a1a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x2a1a4c: 0x34422493  ori         $v0, $v0, 0x2493
    ctx->pc = 0x2a1a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9363);
    // 0x2a1a50: 0x90840011  lbu         $a0, 0x11($a0)
    ctx->pc = 0x2a1a50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2a1a54: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2a1a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2a1a58: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2a1a58u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a1a5c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2a1a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2a1a60: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2a1a60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a1a64: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2a1a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2a1a68: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2a1a68u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a1a6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a1a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a1a70: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a1a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a1a74: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x2a1a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2a1a78: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2a1a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2a1a7c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2a1a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2a1a80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a1a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a1a84: 0x90630089  lbu         $v1, 0x89($v1)
    ctx->pc = 0x2a1a84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 137)));
    // 0x2a1a88: 0x30640007  andi        $a0, $v1, 0x7
    ctx->pc = 0x2a1a88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x2a1a8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a1a90: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a1a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a1a94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a1a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a1a98: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a1a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a1a9c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2a1a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a1aa0: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x2a1aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2a1aa4: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x2a1aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2a1aa8: 0x0  nop
    ctx->pc = 0x2a1aa8u;
    // NOP
    // 0x2a1aac: 0x1010  mfhi        $v0
    ctx->pc = 0x2a1aacu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2a1ab0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2a1ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a1ab4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2a1ab4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2a1ab8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a1abc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A1ABCu;
    {
        const bool branch_taken_0x2a1abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1ABCu;
        // 0x2a1ac0: 0xa2420011  sb          $v0, 0x11($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1abc) {
            ctx->pc = 0x2A1AC8u;
            goto label_2a1ac8;
        }
    }
    ctx->pc = 0x2A1AC4u;
label_2a1ac4:
    // 0x2a1ac4: 0xa2400011  sb          $zero, 0x11($s2)
    ctx->pc = 0x2a1ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 0));
label_2a1ac8:
    // 0x2a1ac8: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x2a1ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a1acc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a1accu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1ad0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a1ad0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a1ad4: 0x0  nop
    ctx->pc = 0x2a1ad4u;
    // NOP
    // 0x2a1ad8: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A1AD8u;
    {
        const bool branch_taken_0x2a1ad8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a1ad8) {
            ctx->pc = 0x2A1ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1AD8u;
            // 0x2a1adc: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1AE0u;
            goto label_2a1ae0;
        }
    }
    ctx->pc = 0x2A1AE0u;
label_2a1ae0:
    // 0x2a1ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1ae4: 0x0  nop
    ctx->pc = 0x2a1ae4u;
    // NOP
    // 0x2a1ae8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a1ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a1aec: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2a1aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2a1af0: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a1af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a1af4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a1af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a1af8: 0x0  nop
    ctx->pc = 0x2a1af8u;
    // NOP
    // 0x2a1afc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a1afcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a1b00: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a1b00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1b04: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a1b04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a1b08: 0x0  nop
    ctx->pc = 0x2a1b08u;
    // NOP
    // 0x2a1b0c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A1B0Cu;
    {
        const bool branch_taken_0x2a1b0c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a1b0c) {
            ctx->pc = 0x2A1B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1B0Cu;
            // 0x2a1b10: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1B14u;
            goto label_2a1b14;
        }
    }
    ctx->pc = 0x2A1B14u;
label_2a1b14:
    // 0x2a1b14: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x2a1b14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x2a1b18: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x2a1b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a1b1c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2a1b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a1b20: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a1b20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1b24: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a1b24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a1b28: 0x0  nop
    ctx->pc = 0x2a1b28u;
    // NOP
    // 0x2a1b2c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A1B2Cu;
    {
        const bool branch_taken_0x2a1b2c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a1b2c) {
            ctx->pc = 0x2A1B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1B2Cu;
            // 0x2a1b30: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1B34u;
            goto label_2a1b34;
        }
    }
    ctx->pc = 0x2A1B34u;
label_2a1b34:
    // 0x2a1b34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1b38: 0x0  nop
    ctx->pc = 0x2a1b38u;
    // NOP
    // 0x2a1b3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a1b3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a1b40: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2a1b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2a1b44: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a1b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a1b48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a1b48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a1b4c: 0x0  nop
    ctx->pc = 0x2a1b4cu;
    // NOP
    // 0x2a1b50: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a1b50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a1b54: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a1b54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1b58: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a1b58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a1b5c: 0x0  nop
    ctx->pc = 0x2a1b5cu;
    // NOP
    // 0x2a1b60: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A1B60u;
    {
        const bool branch_taken_0x2a1b60 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a1b60) {
            ctx->pc = 0x2A1B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1B60u;
            // 0x2a1b64: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1B68u;
            goto label_2a1b68;
        }
    }
    ctx->pc = 0x2A1B68u;
label_2a1b68:
    // 0x2a1b68: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x2a1b68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x2a1b6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a1b6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1b70: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x2a1b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a1b74: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x2a1b74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1b78: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x2A1B78u;
    {
        const bool branch_taken_0x2a1b78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1b78) {
            ctx->pc = 0x2A1B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1B78u;
            // 0x2a1b7c: 0x27a30058  addiu       $v1, $sp, 0x58 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1BA4u;
            goto label_2a1ba4;
        }
    }
    ctx->pc = 0x2A1B80u;
    // 0x2a1b80: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x2a1b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a1b84: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2a1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2a1b88: 0xc46d0000  lwc1        $f13, 0x0($v1)
    ctx->pc = 0x2a1b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a1b8c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a1b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a1b90: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x2a1b90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2a1b94: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A1B94u;
    SET_GPR_U32(ctx, 31, 0x2A1B9Cu);
    ctx->pc = 0x2A1B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B94u;
    // 0x2a1b98: 0x46006bc6  mov.s       $f15, $f13 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A1B94u, 0x2A1B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B9Cu;
label_2a1b9c:
    // 0x2a1b9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A1B9Cu;
    {
        const bool branch_taken_0x2a1b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B9Cu;
        // 0x2a1ba0: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1b9c) {
            ctx->pc = 0x2A1BC0u;
            goto label_2a1bc0;
        }
    }
    ctx->pc = 0x2A1BA4u;
label_2a1ba4:
    // 0x2a1ba4: 0x3c02c652  lui         $v0, 0xC652
    ctx->pc = 0x2a1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50770 << 16));
    // 0x2a1ba8: 0xc46d0000  lwc1        $f13, 0x0($v1)
    ctx->pc = 0x2a1ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a1bac: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a1bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a1bb0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x2a1bb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2a1bb4: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A1BB4u;
    SET_GPR_U32(ctx, 31, 0x2A1BBCu);
    ctx->pc = 0x2A1BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1BB4u;
    // 0x2a1bb8: 0x46006bc6  mov.s       $f15, $f13 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A1BB4u, 0x2A1BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1BBCu;
label_2a1bbc:
    // 0x2a1bbc: 0xa642001c  sh          $v0, 0x1C($s2)
    ctx->pc = 0x2a1bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
label_2a1bc0:
    // 0x2a1bc0: 0x9645001c  lhu         $a1, 0x1C($s2)
    ctx->pc = 0x2a1bc0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2a1bc4: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A1BC4u;
    SET_GPR_U32(ctx, 31, 0x2A1BCCu);
    ctx->pc = 0x2A1BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1BC4u;
    // 0x2a1bc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A1BC4u, 0x2A1BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1BCCu;
label_2a1bcc:
    // 0x2a1bcc: 0xa6420020  sh          $v0, 0x20($s2)
    ctx->pc = 0x2a1bccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x2a1bd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a1bd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1bd4: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x2a1bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a1bd8: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x2a1bd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1bdc: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1BDCu;
    {
        const bool branch_taken_0x2a1bdc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1bdc) {
            ctx->pc = 0x2A1BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1BDCu;
            // 0x2a1be0: 0xc7ac0050  lwc1        $f12, 0x50($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1C04u;
            goto label_2a1c04;
        }
    }
    ctx->pc = 0x2A1BE4u;
    // 0x2a1be4: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x2a1be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a1be8: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2a1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2a1bec: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a1becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a1bf0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x2a1bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2a1bf4: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A1BF4u;
    SET_GPR_U32(ctx, 31, 0x2A1BFCu);
    ctx->pc = 0x2A1BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1BF4u;
    // 0x2a1bf8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A1BF4u, 0x2A1BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1BFCu;
label_2a1bfc:
    // 0x2a1bfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A1BFCu;
    {
        const bool branch_taken_0x2a1bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1BFCu;
        // 0x2a1c00: 0xa642001e  sh          $v0, 0x1E($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 30), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1bfc) {
            ctx->pc = 0x2A1C1Cu;
            goto label_2a1c1c;
        }
    }
    ctx->pc = 0x2A1C04u;
label_2a1c04:
    // 0x2a1c04: 0x3c02c608  lui         $v0, 0xC608
    ctx->pc = 0x2a1c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50696 << 16));
    // 0x2a1c08: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2a1c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2a1c0c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x2a1c0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2a1c10: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A1C10u;
    SET_GPR_U32(ctx, 31, 0x2A1C18u);
    ctx->pc = 0x2A1C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C10u;
    // 0x2a1c14: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A1C10u, 0x2A1C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C18u;
label_2a1c18:
    // 0x2a1c18: 0xa642001e  sh          $v0, 0x1E($s2)
    ctx->pc = 0x2a1c18u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 30), (uint16_t)GPR_U32(ctx, 2));
label_2a1c1c:
    // 0x2a1c1c: 0x9645001e  lhu         $a1, 0x1E($s2)
    ctx->pc = 0x2a1c1cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x2a1c20: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A1C20u;
    SET_GPR_U32(ctx, 31, 0x2A1C28u);
    ctx->pc = 0x2A1C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C20u;
    // 0x2a1c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A1C20u, 0x2A1C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C28u;
label_2a1c28:
    // 0x2a1c28: 0xa6420022  sh          $v0, 0x22($s2)
    ctx->pc = 0x2a1c28u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x2a1c2c: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x2a1c2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x2a1c30: 0x4a00019  bltz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2A1C30u;
    {
        const bool branch_taken_0x2a1c30 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2a1c30) {
            ctx->pc = 0x2A1C98u;
            goto label_2a1c98;
        }
    }
    ctx->pc = 0x2A1C38u;
    // 0x2a1c38: 0x28a1001d  slti        $at, $a1, 0x1D
    ctx->pc = 0x2a1c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x2a1c3c: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A1C3Cu;
    {
        const bool branch_taken_0x2a1c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1c3c) {
            ctx->pc = 0x2A1C98u;
            goto label_2a1c98;
        }
    }
    ctx->pc = 0x2A1C44u;
    // 0x2a1c44: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x2a1c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x2a1c48: 0x10a30013  beq         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2A1C48u;
    {
        const bool branch_taken_0x2a1c48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1c48) {
            ctx->pc = 0x2A1C98u;
            goto label_2a1c98;
        }
    }
    ctx->pc = 0x2A1C50u;
    // 0x2a1c50: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A1C50u;
    SET_GPR_U32(ctx, 31, 0x2A1C58u);
    ctx->pc = 0x2A1C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C50u;
    // 0x2a1c54: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A1C50u, 0x2A1C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C58u;
label_2a1c58:
    // 0x2a1c58: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2a1c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2a1c5c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2a1c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a1c60: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x2a1c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x2a1c64: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2a1c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a1c68: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2a1c68u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a1c6c: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2a1c6cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a1c70: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2a1c70u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a1c74: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2a1c74u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2a1c78: 0xc7a20044  lwc1        $f2, 0x44($sp)
    ctx->pc = 0x2a1c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a1c7c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x2a1c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a1c80: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x2a1c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1c84: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x2a1c84u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x2a1c88: 0x4600001e  madda.s     $f0, $f0
    ctx->pc = 0x2a1c88u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0])));
    // 0x2a1c8c: 0x4601081c  madd.s      $f0, $f1, $f1
    ctx->pc = 0x2a1c8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x2a1c90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1C90u;
    {
        const bool branch_taken_0x2a1c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1C90u;
        // 0x2a1c94: 0xe6400024  swc1        $f0, 0x24($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1c90) {
            ctx->pc = 0x2A1CA4u;
            goto label_2a1ca4;
        }
    }
    ctx->pc = 0x2A1C98u;
label_2a1c98:
    // 0x2a1c98: 0x3c034dbe  lui         $v1, 0x4DBE
    ctx->pc = 0x2a1c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19902 << 16));
    // 0x2a1c9c: 0x3463bc20  ori         $v1, $v1, 0xBC20
    ctx->pc = 0x2a1c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48160);
    // 0x2a1ca0: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x2a1ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
label_2a1ca4:
    // 0x2a1ca4: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x2a1ca4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2a1ca8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2a1ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x2a1cac: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x2a1cacu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a1cb0:
    // 0x2a1cb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a1cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a1cb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a1cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a1cb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a1cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1cbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a1cbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a1cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1CC0u;
        // 0x2a1cc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1CC8u;
    // 0x2a1cc8: 0x0  nop
    ctx->pc = 0x2a1cc8u;
    // NOP
    // 0x2a1ccc: 0x0  nop
    ctx->pc = 0x2a1cccu;
    // NOP
    ctx->pc = 0x2a1cd0u;
}
