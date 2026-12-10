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

// Function: sub_001C6620
// Address: 0x1c6620 - 0x1c6930
void sub_001C6620_0x1c6620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6620_0x1c6620");
#endif

    switch (ctx->pc) {
        case 0x1c6668u: goto label_1c6668;
        case 0x1c667cu: goto label_1c667c;
        case 0x1c6690u: goto label_1c6690;
        case 0x1c66f8u: goto label_1c66f8;
        case 0x1c6724u: goto label_1c6724;
        case 0x1c676cu: goto label_1c676c;
        case 0x1c67a4u: goto label_1c67a4;
        case 0x1c67bcu: goto label_1c67bc;
        case 0x1c67dcu: goto label_1c67dc;
        case 0x1c6800u: goto label_1c6800;
        case 0x1c6824u: goto label_1c6824;
        case 0x1c6854u: goto label_1c6854;
        case 0x1c6868u: goto label_1c6868;
        case 0x1c68a0u: goto label_1c68a0;
        case 0x1c68e0u: goto label_1c68e0;
        case 0x1c68f8u: goto label_1c68f8;
        case 0x1c6900u: goto label_1c6900;
        default: break;
    }

    ctx->pc = 0x1c6620u;

    // 0x1c6620: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c6620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c6624: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1c6624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c6628: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c662c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c6630: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c6630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c6634: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c6634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6638: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1c6638u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c663c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c663cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c6640: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c6640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6644: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c6644u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6648: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c664c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c664cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c6650: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c6650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6654: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6658: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c6658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c665c: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1c665cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c6660: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6660u;
    SET_GPR_U32(ctx, 31, 0x1C6668u);
    ctx->pc = 0x1C6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6660u;
    // 0x1c6664: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6660u, 0x1C6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6668u;
label_1c6668:
    // 0x1c6668: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c6668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c666c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c666cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6670: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1c6670u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1c6674: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6674u;
    SET_GPR_U32(ctx, 31, 0x1C667Cu);
    ctx->pc = 0x1C6678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6674u;
    // 0x1c6678: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6674u, 0x1C667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C667Cu;
label_1c667c:
    // 0x1c667c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c667cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c6680: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c6680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6684: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1c6684u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1c6688: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6688u;
    SET_GPR_U32(ctx, 31, 0x1C6690u);
    ctx->pc = 0x1C668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6688u;
    // 0x1c668c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6688u, 0x1C6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6690u;
label_1c6690:
    // 0x1c6690: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c6690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c6694: 0x27a500b4  addiu       $a1, $sp, 0xB4
    ctx->pc = 0x1c6694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c6698: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x1c6698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x1c669c: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1c669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c66a0: 0x96e60002  lhu         $a2, 0x2($s7)
    ctx->pc = 0x1c66a0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1c66a4: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x1c66a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c66a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c66a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66ac: 0x24de0002  addiu       $fp, $a2, 0x2
    ctx->pc = 0x1c66acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1c66b0: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x1c66b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x1c66b4: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x1c66b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c66b8: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1c66b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1c66bc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c66bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c66c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c66c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c66c4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c66c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c66c8: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x1c66c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x1c66cc: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1c66ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1c66d0: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c66d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c66d4: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c66d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c66d8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c66d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c66dc: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1c66dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1c66e0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c66e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c66e4: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x1c66e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x1c66e8: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1c66e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1c66ec: 0x10200084  beqz        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x1C66ECu;
    {
        const bool branch_taken_0x1c66ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C66F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C66ECu;
        // 0x1c66f0: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c66ec) {
            ctx->pc = 0x1C6900u;
            goto label_1c6900;
        }
    }
    ctx->pc = 0x1C66F4u;
    // 0x1c66f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c66f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c66f8:
    // 0x1c66f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c66fc: 0x242001a  div         $zero, $s2, $v0
    ctx->pc = 0x1c66fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c6700: 0x2810  mfhi        $a1
    ctx->pc = 0x1c6700u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1c6704: 0x1260007c  beqz        $s3, . + 4 + (0x7C << 2)
    ctx->pc = 0x1C6704u;
    {
        const bool branch_taken_0x1c6704 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6704u;
        // 0x1c6708: 0x8ee40008  lw          $a0, 0x8($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6704) {
            ctx->pc = 0x1C68F8u;
            goto label_1c68f8;
        }
    }
    ctx->pc = 0x1C670Cu;
    // 0x1c670c: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x1c670cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c6710: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c6710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c6714: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1c6714u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1c6718: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c671c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c671cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c6720: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x1c6720u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c6724:
    // 0x1c6724: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1c6724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6728: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1c6728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1c672c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1c672cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6730: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c6730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6734: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1c6734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1c6738: 0x247600e8  addiu       $s6, $v1, 0xE8
    ctx->pc = 0x1c6738u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 232));
    // 0x1c673c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c673cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6740: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c6740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c6744: 0x245000b0  addiu       $s0, $v0, 0xB0
    ctx->pc = 0x1c6744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1c6748: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x1c6748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c674c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c674cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6750: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1c6750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c6754: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1c6754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6758: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c6758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c675c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1c675cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6760: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1c6760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c6764: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C6764u;
    SET_GPR_U32(ctx, 31, 0x1C676Cu);
    ctx->pc = 0x1C6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6764u;
    // 0x1c6768: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C6764u, 0x1C676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C676Cu;
label_1c676c:
    // 0x1c676c: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1c676cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1c6770: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c6770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6774: 0xc6820010  lwc1        $f2, 0x10($s4)
    ctx->pc = 0x1c6774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c6778: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c6778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c677c: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x1c677cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6780: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1c6780u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c6784: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c6784u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c6788: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x1c6788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1c678c: 0xe7a200fc  swc1        $f2, 0xFC($sp)
    ctx->pc = 0x1c678cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x1c6790: 0x9fa200f8  lwu         $v0, 0xF8($sp)
    ctx->pc = 0x1c6790u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c6794: 0x9fa300fc  lwu         $v1, 0xFC($sp)
    ctx->pc = 0x1c6794u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1c6798: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c6798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c679c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C679Cu;
    SET_GPR_U32(ctx, 31, 0x1C67A4u);
    ctx->pc = 0x1C67A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C679Cu;
    // 0x1c67a0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C679Cu, 0x1C67A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C67A4u;
label_1c67a4:
    // 0x1c67a4: 0x9283000c  lbu         $v1, 0xC($s4)
    ctx->pc = 0x1c67a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1c67a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c67a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c67ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C67ACu;
    {
        const bool branch_taken_0x1c67ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c67ac) {
            ctx->pc = 0x1C67BCu;
            goto label_1c67bc;
        }
    }
    ctx->pc = 0x1C67B4u;
    // 0x1c67b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C67B4u;
    {
        const bool branch_taken_0x1c67b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67B4u;
        // 0x1c67b8: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67b4) {
            ctx->pc = 0x1C67C0u;
            goto label_1c67c0;
        }
    }
    ctx->pc = 0x1C67BCu;
label_1c67bc:
    // 0x1c67bc: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c67bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c67c0:
    // 0x1c67c0: 0x9283000d  lbu         $v1, 0xD($s4)
    ctx->pc = 0x1c67c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x1c67c4: 0xa3a200e0  sb          $v0, 0xE0($sp)
    ctx->pc = 0x1c67c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c67c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c67cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C67CCu;
    {
        const bool branch_taken_0x1c67cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c67cc) {
            ctx->pc = 0x1C67DCu;
            goto label_1c67dc;
        }
    }
    ctx->pc = 0x1C67D4u;
    // 0x1c67d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C67D4u;
    {
        const bool branch_taken_0x1c67d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67D4u;
        // 0x1c67d8: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67d4) {
            ctx->pc = 0x1C67E0u;
            goto label_1c67e0;
        }
    }
    ctx->pc = 0x1C67DCu;
label_1c67dc:
    // 0x1c67dc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c67dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c67e0:
    // 0x1c67e0: 0x27a200e1  addiu       $v0, $sp, 0xE1
    ctx->pc = 0x1c67e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 225));
    // 0x1c67e4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c67e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c67e8: 0x9283000e  lbu         $v1, 0xE($s4)
    ctx->pc = 0x1c67e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x1c67ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c67ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c67f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C67F0u;
    {
        const bool branch_taken_0x1c67f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c67f0) {
            ctx->pc = 0x1C6800u;
            goto label_1c6800;
        }
    }
    ctx->pc = 0x1C67F8u;
    // 0x1c67f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C67F8u;
    {
        const bool branch_taken_0x1c67f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67F8u;
        // 0x1c67fc: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67f8) {
            ctx->pc = 0x1C6804u;
            goto label_1c6804;
        }
    }
    ctx->pc = 0x1C6800u;
label_1c6800:
    // 0x1c6800: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c6800u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c6804:
    // 0x1c6804: 0x27a200e2  addiu       $v0, $sp, 0xE2
    ctx->pc = 0x1c6804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 226));
    // 0x1c6808: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c6808u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c680c: 0x9283000f  lbu         $v1, 0xF($s4)
    ctx->pc = 0x1c680cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 15)));
    // 0x1c6810: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c6810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6814: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6814u;
    {
        const bool branch_taken_0x1c6814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6814) {
            ctx->pc = 0x1C6824u;
            goto label_1c6824;
        }
    }
    ctx->pc = 0x1C681Cu;
    // 0x1c681c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C681Cu;
    {
        const bool branch_taken_0x1c681c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C681Cu;
        // 0x1c6820: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c681c) {
            ctx->pc = 0x1C6828u;
            goto label_1c6828;
        }
    }
    ctx->pc = 0x1C6824u;
label_1c6824:
    // 0x1c6824: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1c6824u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1c6828:
    // 0x1c6828: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x1c6828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c682c: 0x27a200e3  addiu       $v0, $sp, 0xE3
    ctx->pc = 0x1c682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 227));
    // 0x1c6830: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c6830u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c6834: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c6834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6838: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x1c6838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1c683c: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1c683cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1c6840: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1c6840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c6844: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c6844u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c6848: 0xdfa600e0  ld          $a2, 0xE0($sp)
    ctx->pc = 0x1c6848u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c684c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C684Cu;
    SET_GPR_U32(ctx, 31, 0x1C6854u);
    ctx->pc = 0x1C6850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C684Cu;
    // 0x1c6850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C684Cu, 0x1C6854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6854u;
label_1c6854:
    // 0x1c6854: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c6854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6858: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c6858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c685c: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x1c685cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c6860: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C6860u;
    SET_GPR_U32(ctx, 31, 0x1C6868u);
    ctx->pc = 0x1C6864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6860u;
    // 0x1c6864: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C6860u, 0x1C6868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6868u;
label_1c6868:
    // 0x1c6868: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6868u;
    {
        const bool branch_taken_0x1c6868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6868) {
            ctx->pc = 0x1C6874u;
            goto label_1c6874;
        }
    }
    ctx->pc = 0x1C6870u;
    // 0x1c6870: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c6870u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6874:
    // 0x1c6874: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1c6874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c6878: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6878u;
    {
        const bool branch_taken_0x1c6878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6878) {
            ctx->pc = 0x1C68ACu;
            goto label_1c68ac;
        }
    }
    ctx->pc = 0x1C6880u;
    // 0x1c6880: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c6880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c6884: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6888: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c6888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c688c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C688Cu;
    {
        const bool branch_taken_0x1c688c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c688c) {
            ctx->pc = 0x1C68ACu;
            goto label_1c68ac;
        }
    }
    ctx->pc = 0x1C6894u;
    // 0x1c6894: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c6894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c6898: 0xc072b9c  jal         func_1CAE70
    ctx->pc = 0x1C6898u;
    SET_GPR_U32(ctx, 31, 0x1C68A0u);
    ctx->pc = 0x1C689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6898u;
    // 0x1c689c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAE70u, 0x1C6898u, 0x1C68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C68A0u;
label_1c68a0:
    // 0x1c68a0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C68A0u;
    {
        const bool branch_taken_0x1c68a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c68a0) {
            ctx->pc = 0x1C68ACu;
            goto label_1c68ac;
        }
    }
    ctx->pc = 0x1C68A8u;
    // 0x1c68a8: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c68a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c68ac:
    // 0x1c68ac: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c68acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c68b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c68b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c68b4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c68b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c68b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c68b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c68bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c68c0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c68c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c68c4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c68c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c68c8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c68c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c68cc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c68ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c68d0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c68d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c68d4: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c68d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c68d8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C68D8u;
    SET_GPR_U32(ctx, 31, 0x1C68E0u);
    ctx->pc = 0x1C68DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C68D8u;
    // 0x1c68dc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C68D8u, 0x1C68E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C68E0u;
label_1c68e0:
    // 0x1c68e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c68e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c68e4: 0x25e182a  slt         $v1, $s2, $fp
    ctx->pc = 0x1c68e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c68e8: 0x1460ff83  bnez        $v1, . + 4 + (-0x7D << 2)
    ctx->pc = 0x1C68E8u;
    {
        const bool branch_taken_0x1c68e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C68ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68E8u;
        // 0x1c68ec: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68e8) {
            ctx->pc = 0x1C66F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c66f8;
        }
    }
    ctx->pc = 0x1C68F0u;
    // 0x1c68f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C68F0u;
    {
        const bool branch_taken_0x1c68f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68F0u;
        // 0x1c68f4: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68f0) {
            ctx->pc = 0x1C6904u;
            goto label_1c6904;
        }
    }
    ctx->pc = 0x1C68F8u;
label_1c68f8:
    // 0x1c68f8: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x1C68F8u;
    {
        const bool branch_taken_0x1c68f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C68FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68F8u;
        // 0x1c68fc: 0x91a021  addu        $s4, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68f8) {
            ctx->pc = 0x1C6724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6724;
        }
    }
    ctx->pc = 0x1C6900u;
label_1c6900:
    // 0x1c6900: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c6900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c6904:
    // 0x1c6904: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c6904u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c6908: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c6908u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c690c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c690cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c6910: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c6910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6914: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c6914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6918: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c6918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c691c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c691cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c6920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6924: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c6924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6928: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6928u;
        // 0x1c692c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6930u;
}
