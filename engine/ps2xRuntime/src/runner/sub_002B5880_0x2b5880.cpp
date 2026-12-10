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

// Function: sub_002B5880
// Address: 0x2b5880 - 0x2b5a90
void sub_002B5880_0x2b5880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5880_0x2b5880");
#endif

    switch (ctx->pc) {
        case 0x2b5898u: goto label_2b5898;
        case 0x2b591cu: goto label_2b591c;
        case 0x2b592cu: goto label_2b592c;
        case 0x2b599cu: goto label_2b599c;
        case 0x2b5a3cu: goto label_2b5a3c;
        case 0x2b5a60u: goto label_2b5a60;
        default: break;
    }

    ctx->pc = 0x2b5880u;

    // 0x2b5880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b5880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b5884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b5884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b5888: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b5888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b588c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x2b588cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b5890: 0xc25d384  jal         func_974E10
    ctx->pc = 0x2B5890u;
    SET_GPR_U32(ctx, 31, 0x2B5898u);
    ctx->pc = 0x2B5894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5890u;
    // 0x2b5894: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974E10u, 0x2B5890u, 0x2B5898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5898u;
label_2b5898:
    // 0x2b5898: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b5898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b589c: 0x24070a8c  addiu       $a3, $zero, 0xA8C
    ctx->pc = 0x2b589cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2700));
    // 0x2b58a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2b58a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2b58a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b58a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b58a8: 0x904815e4  lbu         $t0, 0x15E4($v0)
    ctx->pc = 0x2b58a8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2b58ac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b58acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b58b0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2b58b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2b58b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b58b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b58b8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2b58b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2b58bc: 0x1073818  mult        $a3, $t0, $a3
    ctx->pc = 0x2b58bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2b58c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b58c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b58c4: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x2b58c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x2b58c8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2b58c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2b58cc: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2b58ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x2b58d0: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x2b58d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b58d4: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x2b58d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b58d8: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x2b58d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b58dc: 0xa2000017  sb          $zero, 0x17($s0)
    ctx->pc = 0x2b58dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b58e0: 0xa2020021  sb          $v0, 0x21($s0)
    ctx->pc = 0x2b58e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b58e4: 0xa202001a  sb          $v0, 0x1A($s0)
    ctx->pc = 0x2b58e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b58e8: 0xa2020022  sb          $v0, 0x22($s0)
    ctx->pc = 0x2b58e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b58ec: 0xa202001b  sb          $v0, 0x1B($s0)
    ctx->pc = 0x2b58ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b58f0: 0xa2020023  sb          $v0, 0x23($s0)
    ctx->pc = 0x2b58f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b58f4: 0xa202001c  sb          $v0, 0x1C($s0)
    ctx->pc = 0x2b58f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b58f8: 0xa2020024  sb          $v0, 0x24($s0)
    ctx->pc = 0x2b58f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b58fc: 0xa202001d  sb          $v0, 0x1D($s0)
    ctx->pc = 0x2b58fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b5900: 0xa2020025  sb          $v0, 0x25($s0)
    ctx->pc = 0x2b5900u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b5904: 0xa202001e  sb          $v0, 0x1E($s0)
    ctx->pc = 0x2b5904u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b5908: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x2b5908u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b590c: 0xa202001f  sb          $v0, 0x1F($s0)
    ctx->pc = 0x2b590cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b5910: 0xa2020027  sb          $v0, 0x27($s0)
    ctx->pc = 0x2b5910u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b5914: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2B5914u;
    SET_GPR_U32(ctx, 31, 0x2B591Cu);
    ctx->pc = 0x2B5918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5914u;
    // 0x2b5918: 0xa2020020  sb          $v0, 0x20($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2B5914u, 0x2B591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B591Cu;
label_2b591c:
    // 0x2b591c: 0x2604008c  addiu       $a0, $s0, 0x8C
    ctx->pc = 0x2b591cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x2b5920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b5920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5924: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2B5924u;
    SET_GPR_U32(ctx, 31, 0x2B592Cu);
    ctx->pc = 0x2B5928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5924u;
    // 0x2b5928: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2B5924u, 0x2B592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B592Cu;
label_2b592c:
    // 0x2b592c: 0x92090000  lbu         $t1, 0x0($s0)
    ctx->pc = 0x2b592cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b5930: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x2b5930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2b5934: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b5934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b5938: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x2b5938u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x2b593c: 0x3c060058  lui         $a2, 0x58
    ctx->pc = 0x2b593cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)88 << 16));
    // 0x2b5940: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x2b5940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x2b5944: 0x24e71a21  addiu       $a3, $a3, 0x1A21
    ctx->pc = 0x2b5944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6689));
    // 0x2b5948: 0x24c61a20  addiu       $a2, $a2, 0x1A20
    ctx->pc = 0x2b5948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6688));
    // 0x2b594c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b594cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5950: 0x1252818  mult        $a1, $t1, $a1
    ctx->pc = 0x2b5950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2b5954: 0x94100  sll         $t0, $t1, 4
    ctx->pc = 0x2b5954u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x2b5958: 0x1094823  subu        $t1, $t0, $t1
    ctx->pc = 0x2b5958u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2b595c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b595cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b5960: 0x94080  sll         $t0, $t1, 2
    ctx->pc = 0x2b5960u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2b5964: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x2b5964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x2b5968: 0x1094023  subu        $t0, $t0, $t1
    ctx->pc = 0x2b5968u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2b596c: 0x828c0  sll         $a1, $t0, 3
    ctx->pc = 0x2b596cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x2b5970: 0xe53821  addu        $a3, $a3, $a1
    ctx->pc = 0x2b5970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2b5974: 0x90e70000  lbu         $a3, 0x0($a3)
    ctx->pc = 0x2b5974u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2b5978: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2b5978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2b597c: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x2b597cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b5980: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x2b5980u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b5984: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2b5984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2b5988: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2b5988u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2b598c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2b598cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2b5990: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x2b5990u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2b5994: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2b5994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2b5998: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2b5998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2b599c:
    // 0x2b599c: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x2b599cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b59a0: 0x2044021  addu        $t0, $s0, $a0
    ctx->pc = 0x2b59a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2b59a4: 0x91270000  lbu         $a3, 0x0($t1)
    ctx->pc = 0x2b59a4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b59a8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2b59a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2b59ac: 0x28860020  slti        $a2, $a0, 0x20
    ctx->pc = 0x2b59acu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2b59b0: 0xa107008c  sb          $a3, 0x8C($t0)
    ctx->pc = 0x2b59b0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 140), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59b4: 0x91270000  lbu         $a3, 0x0($t1)
    ctx->pc = 0x2b59b4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b59b8: 0xa1070028  sb          $a3, 0x28($t0)
    ctx->pc = 0x2b59b8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59bc: 0x91270001  lbu         $a3, 0x1($t1)
    ctx->pc = 0x2b59bcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x2b59c0: 0xa107008d  sb          $a3, 0x8D($t0)
    ctx->pc = 0x2b59c0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 141), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59c4: 0x91270001  lbu         $a3, 0x1($t1)
    ctx->pc = 0x2b59c4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x2b59c8: 0xa1070029  sb          $a3, 0x29($t0)
    ctx->pc = 0x2b59c8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 41), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59cc: 0x91270002  lbu         $a3, 0x2($t1)
    ctx->pc = 0x2b59ccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x2b59d0: 0xa107008e  sb          $a3, 0x8E($t0)
    ctx->pc = 0x2b59d0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 142), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59d4: 0x91270002  lbu         $a3, 0x2($t1)
    ctx->pc = 0x2b59d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x2b59d8: 0xa107002a  sb          $a3, 0x2A($t0)
    ctx->pc = 0x2b59d8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 42), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59dc: 0x91270003  lbu         $a3, 0x3($t1)
    ctx->pc = 0x2b59dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x2b59e0: 0xa107008f  sb          $a3, 0x8F($t0)
    ctx->pc = 0x2b59e0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 143), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59e4: 0x91270003  lbu         $a3, 0x3($t1)
    ctx->pc = 0x2b59e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x2b59e8: 0xa107002b  sb          $a3, 0x2B($t0)
    ctx->pc = 0x2b59e8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 43), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59ec: 0x91270004  lbu         $a3, 0x4($t1)
    ctx->pc = 0x2b59ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b59f0: 0xa1070090  sb          $a3, 0x90($t0)
    ctx->pc = 0x2b59f0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 144), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59f4: 0x91270004  lbu         $a3, 0x4($t1)
    ctx->pc = 0x2b59f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b59f8: 0xa107002c  sb          $a3, 0x2C($t0)
    ctx->pc = 0x2b59f8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 44), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b59fc: 0x91270005  lbu         $a3, 0x5($t1)
    ctx->pc = 0x2b59fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 5)));
    // 0x2b5a00: 0xa1070091  sb          $a3, 0x91($t0)
    ctx->pc = 0x2b5a00u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 145), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b5a04: 0x91270005  lbu         $a3, 0x5($t1)
    ctx->pc = 0x2b5a04u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 5)));
    // 0x2b5a08: 0xa107002d  sb          $a3, 0x2D($t0)
    ctx->pc = 0x2b5a08u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 45), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b5a0c: 0x91270006  lbu         $a3, 0x6($t1)
    ctx->pc = 0x2b5a0cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x2b5a10: 0xa1070092  sb          $a3, 0x92($t0)
    ctx->pc = 0x2b5a10u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 146), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b5a14: 0x91270006  lbu         $a3, 0x6($t1)
    ctx->pc = 0x2b5a14u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x2b5a18: 0xa107002e  sb          $a3, 0x2E($t0)
    ctx->pc = 0x2b5a18u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 46), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b5a1c: 0x91270007  lbu         $a3, 0x7($t1)
    ctx->pc = 0x2b5a1cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x2b5a20: 0xa1070093  sb          $a3, 0x93($t0)
    ctx->pc = 0x2b5a20u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 147), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b5a24: 0x91270007  lbu         $a3, 0x7($t1)
    ctx->pc = 0x2b5a24u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x2b5a28: 0x14c0ffdc  bnez        $a2, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B5A28u;
    {
        const bool branch_taken_0x2b5a28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A28u;
        // 0x2b5a2c: 0xa107002f  sb          $a3, 0x2F($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 47), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5a28) {
            ctx->pc = 0x2B599Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b599c;
        }
    }
    ctx->pc = 0x2B5A30u;
    // 0x2b5a30: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x2b5a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x2b5a34: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x2b5a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2b5a38: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2b5a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b5a3c:
    // 0x2b5a3c: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2b5a3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2b5a40: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2b5a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b5a44: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2b5a44u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b5a48: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2b5a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b5a4c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b5a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b5a50: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B5A50u;
    {
        const bool branch_taken_0x2b5a50 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x2b5a50) {
            ctx->pc = 0x2B5A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5a3c;
        }
    }
    ctx->pc = 0x2B5A58u;
    // 0x2b5a58: 0x260600ac  addiu       $a2, $s0, 0xAC
    ctx->pc = 0x2b5a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x2b5a5c: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x2b5a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_2b5a60:
    // 0x2b5a60: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x2b5a60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5a64: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2b5a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b5a68: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2b5a68u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b5a6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b5a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b5a70: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b5a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b5a74: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B5A74u;
    {
        const bool branch_taken_0x2b5a74 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x2b5a74) {
            ctx->pc = 0x2B5A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b5a60;
        }
    }
    ctx->pc = 0x2B5A7Cu;
    // 0x2b5a7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b5a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5a80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b5a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5a84: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A84u;
        // 0x2b5a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5A8Cu;
    // 0x2b5a8c: 0x0  nop
    ctx->pc = 0x2b5a8cu;
    // NOP
    ctx->pc = 0x2b5a90u;
}
