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

// Function: sub_001C6930
// Address: 0x1c6930 - 0x1c6c40
void sub_001C6930_0x1c6930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6930_0x1c6930");
#endif

    switch (ctx->pc) {
        case 0x1c6978u: goto label_1c6978;
        case 0x1c698cu: goto label_1c698c;
        case 0x1c69a0u: goto label_1c69a0;
        case 0x1c6a08u: goto label_1c6a08;
        case 0x1c6a34u: goto label_1c6a34;
        case 0x1c6a7cu: goto label_1c6a7c;
        case 0x1c6ab4u: goto label_1c6ab4;
        case 0x1c6accu: goto label_1c6acc;
        case 0x1c6aecu: goto label_1c6aec;
        case 0x1c6b10u: goto label_1c6b10;
        case 0x1c6b34u: goto label_1c6b34;
        case 0x1c6b64u: goto label_1c6b64;
        case 0x1c6b78u: goto label_1c6b78;
        case 0x1c6bb0u: goto label_1c6bb0;
        case 0x1c6bf0u: goto label_1c6bf0;
        case 0x1c6c08u: goto label_1c6c08;
        case 0x1c6c10u: goto label_1c6c10;
        default: break;
    }

    ctx->pc = 0x1c6930u;

    // 0x1c6930: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c6930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c6934: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c6934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c6938: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c693c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c693cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c6940: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c6940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c6944: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c6944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6948: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c6948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c694c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6950: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c6950u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6954: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c6958: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c6958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c695c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c695cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6960: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c6960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c6964: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6968: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c6968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c696c: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x1c696cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c6970: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6970u;
    SET_GPR_U32(ctx, 31, 0x1C6978u);
    ctx->pc = 0x1C6974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6970u;
    // 0x1c6974: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6970u, 0x1C6978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6978u;
label_1c6978:
    // 0x1c6978: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c6978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c697c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c697cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6980: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c6980u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c6984: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6984u;
    SET_GPR_U32(ctx, 31, 0x1C698Cu);
    ctx->pc = 0x1C6988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6984u;
    // 0x1c6988: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6984u, 0x1C698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C698Cu;
label_1c698c:
    // 0x1c698c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c698cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c6990: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c6990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6994: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c6994u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c6998: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6998u;
    SET_GPR_U32(ctx, 31, 0x1C69A0u);
    ctx->pc = 0x1C699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6998u;
    // 0x1c699c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6998u, 0x1C69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C69A0u;
label_1c69a0:
    // 0x1c69a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c69a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c69a4: 0x27a500b4  addiu       $a1, $sp, 0xB4
    ctx->pc = 0x1c69a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c69a8: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x1c69a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x1c69ac: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1c69acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c69b0: 0x96a60002  lhu         $a2, 0x2($s5)
    ctx->pc = 0x1c69b0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c69b4: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x1c69b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c69b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c69b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c69bc: 0x24de0002  addiu       $fp, $a2, 0x2
    ctx->pc = 0x1c69bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1c69c0: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x1c69c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x1c69c4: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x1c69c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c69c8: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1c69c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1c69cc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c69ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c69d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c69d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c69d4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c69d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c69d8: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x1c69d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x1c69dc: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1c69dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1c69e0: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c69e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c69e4: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c69e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c69e8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c69e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c69ec: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1c69ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1c69f0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c69f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c69f4: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x1c69f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x1c69f8: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1c69f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1c69fc: 0x10200084  beqz        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x1C69FCu;
    {
        const bool branch_taken_0x1c69fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C69FCu;
        // 0x1c6a00: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c69fc) {
            ctx->pc = 0x1C6C10u;
            goto label_1c6c10;
        }
    }
    ctx->pc = 0x1C6A04u;
    // 0x1c6a04: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c6a04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6a08:
    // 0x1c6a08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c6a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6a0c: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x1c6a0cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c6a10: 0x2810  mfhi        $a1
    ctx->pc = 0x1c6a10u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1c6a14: 0x1240007c  beqz        $s2, . + 4 + (0x7C << 2)
    ctx->pc = 0x1C6A14u;
    {
        const bool branch_taken_0x1c6a14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6A14u;
        // 0x1c6a18: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6a14) {
            ctx->pc = 0x1C6C08u;
            goto label_1c6c08;
        }
    }
    ctx->pc = 0x1C6A1Cu;
    // 0x1c6a1c: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x1c6a1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c6a20: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c6a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c6a24: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1c6a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1c6a28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6a2c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c6a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c6a30: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x1c6a30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c6a34:
    // 0x1c6a34: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1c6a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6a38: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1c6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1c6a3c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1c6a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6a40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c6a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6a44: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1c6a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1c6a48: 0x247700e8  addiu       $s7, $v1, 0xE8
    ctx->pc = 0x1c6a48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 232));
    // 0x1c6a4c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c6a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6a50: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c6a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c6a54: 0x245000b0  addiu       $s0, $v0, 0xB0
    ctx->pc = 0x1c6a54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1c6a58: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x1c6a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c6a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c6a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6a60: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1c6a60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c6a64: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x1c6a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6a68: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c6a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c6a6c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x1c6a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6a70: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1c6a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c6a74: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C6A74u;
    SET_GPR_U32(ctx, 31, 0x1C6A7Cu);
    ctx->pc = 0x1C6A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6A74u;
    // 0x1c6a78: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C6A74u, 0x1C6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A7Cu;
label_1c6a7c:
    // 0x1c6a7c: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x1c6a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x1c6a80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c6a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6a84: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x1c6a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c6a88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c6a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6a8c: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x1c6a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6a90: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1c6a90u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c6a94: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c6a94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c6a98: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x1c6a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1c6a9c: 0xe7a200fc  swc1        $f2, 0xFC($sp)
    ctx->pc = 0x1c6a9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x1c6aa0: 0x9fa200f8  lwu         $v0, 0xF8($sp)
    ctx->pc = 0x1c6aa0u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c6aa4: 0x9fa300fc  lwu         $v1, 0xFC($sp)
    ctx->pc = 0x1c6aa4u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1c6aa8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c6aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c6aac: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6AACu;
    SET_GPR_U32(ctx, 31, 0x1C6AB4u);
    ctx->pc = 0x1C6AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6AACu;
    // 0x1c6ab0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6AACu, 0x1C6AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AB4u;
label_1c6ab4:
    // 0x1c6ab4: 0x92a30004  lbu         $v1, 0x4($s5)
    ctx->pc = 0x1c6ab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1c6ab8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6abc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6ABCu;
    {
        const bool branch_taken_0x1c6abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6abc) {
            ctx->pc = 0x1C6ACCu;
            goto label_1c6acc;
        }
    }
    ctx->pc = 0x1C6AC4u;
    // 0x1c6ac4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6AC4u;
    {
        const bool branch_taken_0x1c6ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6AC4u;
        // 0x1c6ac8: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ac4) {
            ctx->pc = 0x1C6AD0u;
            goto label_1c6ad0;
        }
    }
    ctx->pc = 0x1C6ACCu;
label_1c6acc:
    // 0x1c6acc: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c6accu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c6ad0:
    // 0x1c6ad0: 0x92a30005  lbu         $v1, 0x5($s5)
    ctx->pc = 0x1c6ad0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1c6ad4: 0xa3a200e0  sb          $v0, 0xE0($sp)
    ctx->pc = 0x1c6ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c6ad8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c6ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6adc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6ADCu;
    {
        const bool branch_taken_0x1c6adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6adc) {
            ctx->pc = 0x1C6AECu;
            goto label_1c6aec;
        }
    }
    ctx->pc = 0x1C6AE4u;
    // 0x1c6ae4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6AE4u;
    {
        const bool branch_taken_0x1c6ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6AE4u;
        // 0x1c6ae8: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ae4) {
            ctx->pc = 0x1C6AF0u;
            goto label_1c6af0;
        }
    }
    ctx->pc = 0x1C6AECu;
label_1c6aec:
    // 0x1c6aec: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c6aecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c6af0:
    // 0x1c6af0: 0x27a200e1  addiu       $v0, $sp, 0xE1
    ctx->pc = 0x1c6af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 225));
    // 0x1c6af4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c6af4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c6af8: 0x92a30006  lbu         $v1, 0x6($s5)
    ctx->pc = 0x1c6af8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1c6afc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c6afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6b00: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6B00u;
    {
        const bool branch_taken_0x1c6b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6b00) {
            ctx->pc = 0x1C6B10u;
            goto label_1c6b10;
        }
    }
    ctx->pc = 0x1C6B08u;
    // 0x1c6b08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6B08u;
    {
        const bool branch_taken_0x1c6b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B08u;
        // 0x1c6b0c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b08) {
            ctx->pc = 0x1C6B14u;
            goto label_1c6b14;
        }
    }
    ctx->pc = 0x1C6B10u;
label_1c6b10:
    // 0x1c6b10: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c6b10u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c6b14:
    // 0x1c6b14: 0x27a200e2  addiu       $v0, $sp, 0xE2
    ctx->pc = 0x1c6b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 226));
    // 0x1c6b18: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c6b18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c6b1c: 0x92a30007  lbu         $v1, 0x7($s5)
    ctx->pc = 0x1c6b1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x1c6b20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c6b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6b24: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6B24u;
    {
        const bool branch_taken_0x1c6b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6b24) {
            ctx->pc = 0x1C6B34u;
            goto label_1c6b34;
        }
    }
    ctx->pc = 0x1C6B2Cu;
    // 0x1c6b2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6B2Cu;
    {
        const bool branch_taken_0x1c6b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B2Cu;
        // 0x1c6b30: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b2c) {
            ctx->pc = 0x1C6B38u;
            goto label_1c6b38;
        }
    }
    ctx->pc = 0x1C6B34u;
label_1c6b34:
    // 0x1c6b34: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c6b34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c6b38:
    // 0x1c6b38: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1c6b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6b3c: 0x27a200e3  addiu       $v0, $sp, 0xE3
    ctx->pc = 0x1c6b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 227));
    // 0x1c6b40: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c6b40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c6b44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c6b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b48: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x1c6b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1c6b4c: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1c6b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1c6b50: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1c6b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c6b54: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c6b54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c6b58: 0xdfa600e0  ld          $a2, 0xE0($sp)
    ctx->pc = 0x1c6b58u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c6b5c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6B5Cu;
    SET_GPR_U32(ctx, 31, 0x1C6B64u);
    ctx->pc = 0x1C6B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6B5Cu;
    // 0x1c6b60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6B5Cu, 0x1C6B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B64u;
label_1c6b64:
    // 0x1c6b64: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c6b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6b68: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c6b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c6b6c: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x1c6b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c6b70: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C6B70u;
    SET_GPR_U32(ctx, 31, 0x1C6B78u);
    ctx->pc = 0x1C6B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6B70u;
    // 0x1c6b74: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C6B70u, 0x1C6B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B78u;
label_1c6b78:
    // 0x1c6b78: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6B78u;
    {
        const bool branch_taken_0x1c6b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b78) {
            ctx->pc = 0x1C6B84u;
            goto label_1c6b84;
        }
    }
    ctx->pc = 0x1C6B80u;
    // 0x1c6b80: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x1c6b80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6b84:
    // 0x1c6b84: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c6b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c6b88: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6B88u;
    {
        const bool branch_taken_0x1c6b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b88) {
            ctx->pc = 0x1C6BBCu;
            goto label_1c6bbc;
        }
    }
    ctx->pc = 0x1C6B90u;
    // 0x1c6b90: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c6b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c6b94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6b98: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c6b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c6b9c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6B9Cu;
    {
        const bool branch_taken_0x1c6b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c6b9c) {
            ctx->pc = 0x1C6BBCu;
            goto label_1c6bbc;
        }
    }
    ctx->pc = 0x1C6BA4u;
    // 0x1c6ba4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c6ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c6ba8: 0xc072b9c  jal         func_1CAE70
    ctx->pc = 0x1C6BA8u;
    SET_GPR_U32(ctx, 31, 0x1C6BB0u);
    ctx->pc = 0x1C6BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6BA8u;
    // 0x1c6bac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAE70u, 0x1C6BA8u, 0x1C6BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BB0u;
label_1c6bb0:
    // 0x1c6bb0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6BB0u;
    {
        const bool branch_taken_0x1c6bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6bb0) {
            ctx->pc = 0x1C6BBCu;
            goto label_1c6bbc;
        }
    }
    ctx->pc = 0x1C6BB8u;
    // 0x1c6bb8: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x1c6bb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6bbc:
    // 0x1c6bbc: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c6bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c6bc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c6bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6bc4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c6bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c6bc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c6bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6bcc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c6bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c6bd0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c6bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c6bd4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c6bd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c6bd8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c6bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c6bdc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c6bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c6be0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c6be0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c6be4: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c6be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c6be8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6BE8u;
    SET_GPR_U32(ctx, 31, 0x1C6BF0u);
    ctx->pc = 0x1C6BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6BE8u;
    // 0x1c6bec: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6BE8u, 0x1C6BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BF0u;
label_1c6bf0:
    // 0x1c6bf0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c6bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c6bf4: 0x23e182a  slt         $v1, $s1, $fp
    ctx->pc = 0x1c6bf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c6bf8: 0x1460ff83  bnez        $v1, . + 4 + (-0x7D << 2)
    ctx->pc = 0x1C6BF8u;
    {
        const bool branch_taken_0x1c6bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BF8u;
        // 0x1c6bfc: 0x26d60018  addiu       $s6, $s6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bf8) {
            ctx->pc = 0x1C6A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6a08;
        }
    }
    ctx->pc = 0x1C6C00u;
    // 0x1c6c00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6C00u;
    {
        const bool branch_taken_0x1c6c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C00u;
        // 0x1c6c04: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c00) {
            ctx->pc = 0x1C6C14u;
            goto label_1c6c14;
        }
    }
    ctx->pc = 0x1C6C08u;
label_1c6c08:
    // 0x1c6c08: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x1C6C08u;
    {
        const bool branch_taken_0x1c6c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C08u;
        // 0x1c6c0c: 0x969821  addu        $s3, $a0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c08) {
            ctx->pc = 0x1C6A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6a34;
        }
    }
    ctx->pc = 0x1C6C10u;
label_1c6c10:
    // 0x1c6c10: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c6c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c6c14:
    // 0x1c6c14: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c6c14u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c6c18: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c6c18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c6c1c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c6c1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c6c20: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c6c20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6c24: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c6c24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6c28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c6c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6c2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c6c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6c30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c6c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6c34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c6c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6c38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C38u;
        // 0x1c6c3c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6C40u;
}
