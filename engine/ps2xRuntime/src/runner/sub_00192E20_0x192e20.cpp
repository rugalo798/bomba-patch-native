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

// Function: sub_00192E20
// Address: 0x192e20 - 0x193470
void sub_00192E20_0x192e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192E20_0x192e20");
#endif

    switch (ctx->pc) {
        case 0x192e8cu: goto label_192e8c;
        case 0x192ec0u: goto label_192ec0;
        case 0x192ec8u: goto label_192ec8;
        case 0x192fd0u: goto label_192fd0;
        case 0x1930f8u: goto label_1930f8;
        case 0x193360u: goto label_193360;
        case 0x193374u: goto label_193374;
        case 0x1933d8u: goto label_1933d8;
        default: break;
    }

    ctx->pc = 0x192e20u;

    // 0x192e20: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x192e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x192e24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192e28: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x192e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x192e2c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x192e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x192e30: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x192e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x192e34: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x192e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x192e38: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x192e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x192e3c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x192e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x192e40: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x192e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x192e44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x192e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x192e48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x192e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x192e4c: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x192e4cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x192e50: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x192e50u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x192e54: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x192e54u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x192e58: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x192e58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x192e5c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x192e5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x192e60: 0x8c63fd30  lw          $v1, -0x2D0($v1)
    ctx->pc = 0x192e60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD30u));
    // 0x192e64: 0x1060016f  beqz        $v1, . + 4 + (0x16F << 2)
    ctx->pc = 0x192E64u;
    {
        const bool branch_taken_0x192e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x192e64) {
            ctx->pc = 0x193424u;
            goto label_193424;
        }
    }
    ctx->pc = 0x192E6Cu;
    // 0x192e6c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192e70: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x192e70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x192e74: 0x1460016b  bnez        $v1, . + 4 + (0x16B << 2)
    ctx->pc = 0x192E74u;
    {
        const bool branch_taken_0x192e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x192e74) {
            ctx->pc = 0x193424u;
            goto label_193424;
        }
    }
    ctx->pc = 0x192E7Cu;
    // 0x192e7c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x192e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x192e80: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x192e80u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x192e84: 0xc053d08  jal         func_14F420
    ctx->pc = 0x192E84u;
    SET_GPR_U32(ctx, 31, 0x192E8Cu);
    ctx->pc = 0x192E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E84u;
    // 0x192e88: 0x240569f0  addiu       $a1, $zero, 0x69F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x192E84u, 0x192E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E8Cu;
label_192e8c:
    // 0x192e8c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192e90: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x192e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x192e94: 0xac62fcb8  sw          $v0, -0x348($v1)
    ctx->pc = 0x192e94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFCB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCB8u, _value); } while (0);
    // 0x192e98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x192e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e9c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x192e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x192ea0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192ea4: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x192ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x192ea8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x192ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x192eac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x192eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192eb0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x192eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x192eb4: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x192eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x192eb8: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x192eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x192ebc: 0x244600a0  addiu       $a2, $v0, 0xA0
    ctx->pc = 0x192ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
label_192ec0:
    // 0x192ec0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x192ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ec4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x192ec4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192ec8:
    // 0x192ec8: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x192ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x192ecc: 0x94cc0000  lhu         $t4, 0x0($a2)
    ctx->pc = 0x192eccu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192ed0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x192ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x192ed4: 0x244b0001  addiu       $t3, $v0, 0x1
    ctx->pc = 0x192ed4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x192ed8: 0x244a0002  addiu       $t2, $v0, 0x2
    ctx->pc = 0x192ed8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x192edc: 0x24490003  addiu       $t1, $v0, 0x3
    ctx->pc = 0x192edcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x192ee0: 0x2c680005  sltiu       $t0, $v1, 0x5
    ctx->pc = 0x192ee0u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x192ee4: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x192ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x192ee8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x192ee8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x192eec: 0xa4cc0002  sh          $t4, 0x2($a2)
    ctx->pc = 0x192eecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x192ef0: 0x94cc0000  lhu         $t4, 0x0($a2)
    ctx->pc = 0x192ef0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192ef4: 0x258c0005  addiu       $t4, $t4, 0x5
    ctx->pc = 0x192ef4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x192ef8: 0xa4cc0004  sh          $t4, 0x4($a2)
    ctx->pc = 0x192ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 12));
    // 0x192efc: 0x94cc0004  lhu         $t4, 0x4($a2)
    ctx->pc = 0x192efcu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x192f00: 0xa4cc0006  sh          $t4, 0x6($a2)
    ctx->pc = 0x192f00u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 6), (uint16_t)GPR_U32(ctx, 12));
    // 0x192f04: 0x94cc0002  lhu         $t4, 0x2($a2)
    ctx->pc = 0x192f04u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x192f08: 0xa4cc0008  sh          $t4, 0x8($a2)
    ctx->pc = 0x192f08u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 12));
    // 0x192f0c: 0x94cc0004  lhu         $t4, 0x4($a2)
    ctx->pc = 0x192f0cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x192f10: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x192f10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x192f14: 0xa4cc000a  sh          $t4, 0xA($a2)
    ctx->pc = 0x192f14u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 12));
    // 0x192f18: 0xa4cb000c  sh          $t3, 0xC($a2)
    ctx->pc = 0x192f18u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 11));
    // 0x192f1c: 0x94cb000c  lhu         $t3, 0xC($a2)
    ctx->pc = 0x192f1cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x192f20: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x192f20u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x192f24: 0xa4cb000e  sh          $t3, 0xE($a2)
    ctx->pc = 0x192f24u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 11));
    // 0x192f28: 0x94cb000c  lhu         $t3, 0xC($a2)
    ctx->pc = 0x192f28u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x192f2c: 0x256b0005  addiu       $t3, $t3, 0x5
    ctx->pc = 0x192f2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5));
    // 0x192f30: 0xa4cb0010  sh          $t3, 0x10($a2)
    ctx->pc = 0x192f30u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 16), (uint16_t)GPR_U32(ctx, 11));
    // 0x192f34: 0x94cb0010  lhu         $t3, 0x10($a2)
    ctx->pc = 0x192f34u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x192f38: 0xa4cb0012  sh          $t3, 0x12($a2)
    ctx->pc = 0x192f38u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 18), (uint16_t)GPR_U32(ctx, 11));
    // 0x192f3c: 0x94cb000e  lhu         $t3, 0xE($a2)
    ctx->pc = 0x192f3cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x192f40: 0xa4cb0014  sh          $t3, 0x14($a2)
    ctx->pc = 0x192f40u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 20), (uint16_t)GPR_U32(ctx, 11));
    // 0x192f44: 0x94cb0010  lhu         $t3, 0x10($a2)
    ctx->pc = 0x192f44u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x192f48: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x192f48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x192f4c: 0xa4cb0016  sh          $t3, 0x16($a2)
    ctx->pc = 0x192f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 22), (uint16_t)GPR_U32(ctx, 11));
    // 0x192f50: 0xa4ca0018  sh          $t2, 0x18($a2)
    ctx->pc = 0x192f50u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 10));
    // 0x192f54: 0x94ca0018  lhu         $t2, 0x18($a2)
    ctx->pc = 0x192f54u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x192f58: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x192f58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x192f5c: 0xa4ca001a  sh          $t2, 0x1A($a2)
    ctx->pc = 0x192f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 26), (uint16_t)GPR_U32(ctx, 10));
    // 0x192f60: 0x94ca0018  lhu         $t2, 0x18($a2)
    ctx->pc = 0x192f60u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x192f64: 0x254a0005  addiu       $t2, $t2, 0x5
    ctx->pc = 0x192f64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x192f68: 0xa4ca001c  sh          $t2, 0x1C($a2)
    ctx->pc = 0x192f68u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 10));
    // 0x192f6c: 0x94ca001c  lhu         $t2, 0x1C($a2)
    ctx->pc = 0x192f6cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x192f70: 0xa4ca001e  sh          $t2, 0x1E($a2)
    ctx->pc = 0x192f70u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 10));
    // 0x192f74: 0x94ca001a  lhu         $t2, 0x1A($a2)
    ctx->pc = 0x192f74u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x192f78: 0xa4ca0020  sh          $t2, 0x20($a2)
    ctx->pc = 0x192f78u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 10));
    // 0x192f7c: 0x94ca001c  lhu         $t2, 0x1C($a2)
    ctx->pc = 0x192f7cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x192f80: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x192f80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x192f84: 0xa4ca0022  sh          $t2, 0x22($a2)
    ctx->pc = 0x192f84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 34), (uint16_t)GPR_U32(ctx, 10));
    // 0x192f88: 0xa4c90024  sh          $t1, 0x24($a2)
    ctx->pc = 0x192f88u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 36), (uint16_t)GPR_U32(ctx, 9));
    // 0x192f8c: 0x94c90024  lhu         $t1, 0x24($a2)
    ctx->pc = 0x192f8cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x192f90: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x192f90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x192f94: 0xa4c90026  sh          $t1, 0x26($a2)
    ctx->pc = 0x192f94u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 38), (uint16_t)GPR_U32(ctx, 9));
    // 0x192f98: 0x94c90024  lhu         $t1, 0x24($a2)
    ctx->pc = 0x192f98u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x192f9c: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x192f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x192fa0: 0xa4c90028  sh          $t1, 0x28($a2)
    ctx->pc = 0x192fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 9));
    // 0x192fa4: 0x94c90028  lhu         $t1, 0x28($a2)
    ctx->pc = 0x192fa4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x192fa8: 0xa4c9002a  sh          $t1, 0x2A($a2)
    ctx->pc = 0x192fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 42), (uint16_t)GPR_U32(ctx, 9));
    // 0x192fac: 0x94c90026  lhu         $t1, 0x26($a2)
    ctx->pc = 0x192facu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 38)));
    // 0x192fb0: 0xa4c9002c  sh          $t1, 0x2C($a2)
    ctx->pc = 0x192fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 44), (uint16_t)GPR_U32(ctx, 9));
    // 0x192fb4: 0x94c90028  lhu         $t1, 0x28($a2)
    ctx->pc = 0x192fb4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x192fb8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x192fb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x192fbc: 0xa4c9002e  sh          $t1, 0x2E($a2)
    ctx->pc = 0x192fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 46), (uint16_t)GPR_U32(ctx, 9));
    // 0x192fc0: 0x1500ffc1  bnez        $t0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x192FC0u;
    {
        const bool branch_taken_0x192fc0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x192FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FC0u;
        // 0x192fc4: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192fc0) {
            ctx->pc = 0x192EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192ec8;
        }
    }
    ctx->pc = 0x192FC8u;
    // 0x192fc8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x192fc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192fcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192fd0:
    // 0x192fd0: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x192fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x192fd4: 0x94cc0000  lhu         $t4, 0x0($a2)
    ctx->pc = 0x192fd4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192fd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x192fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x192fdc: 0x246b0001  addiu       $t3, $v1, 0x1
    ctx->pc = 0x192fdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x192fe0: 0x246a0002  addiu       $t2, $v1, 0x2
    ctx->pc = 0x192fe0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x192fe4: 0x24690003  addiu       $t1, $v1, 0x3
    ctx->pc = 0x192fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x192fe8: 0x2c480005  sltiu       $t0, $v0, 0x5
    ctx->pc = 0x192fe8u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x192fec: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x192fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x192ff0: 0x258c0005  addiu       $t4, $t4, 0x5
    ctx->pc = 0x192ff0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x192ff4: 0xa4cc0002  sh          $t4, 0x2($a2)
    ctx->pc = 0x192ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x192ff8: 0x94cc0000  lhu         $t4, 0x0($a2)
    ctx->pc = 0x192ff8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192ffc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x192ffcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x193000: 0xa4cc0004  sh          $t4, 0x4($a2)
    ctx->pc = 0x193000u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 12));
    // 0x193004: 0x94cc0004  lhu         $t4, 0x4($a2)
    ctx->pc = 0x193004u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x193008: 0xa4cc0006  sh          $t4, 0x6($a2)
    ctx->pc = 0x193008u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 6), (uint16_t)GPR_U32(ctx, 12));
    // 0x19300c: 0x94cc0002  lhu         $t4, 0x2($a2)
    ctx->pc = 0x19300cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x193010: 0xa4cc0008  sh          $t4, 0x8($a2)
    ctx->pc = 0x193010u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 12));
    // 0x193014: 0x94cc0004  lhu         $t4, 0x4($a2)
    ctx->pc = 0x193014u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x193018: 0x258c0005  addiu       $t4, $t4, 0x5
    ctx->pc = 0x193018u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x19301c: 0xa4cc000a  sh          $t4, 0xA($a2)
    ctx->pc = 0x19301cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 10), (uint16_t)GPR_U32(ctx, 12));
    // 0x193020: 0xa4cb000c  sh          $t3, 0xC($a2)
    ctx->pc = 0x193020u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 11));
    // 0x193024: 0x94cb000c  lhu         $t3, 0xC($a2)
    ctx->pc = 0x193024u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x193028: 0x256b0005  addiu       $t3, $t3, 0x5
    ctx->pc = 0x193028u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5));
    // 0x19302c: 0xa4cb000e  sh          $t3, 0xE($a2)
    ctx->pc = 0x19302cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 11));
    // 0x193030: 0x94cb000c  lhu         $t3, 0xC($a2)
    ctx->pc = 0x193030u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x193034: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x193034u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x193038: 0xa4cb0010  sh          $t3, 0x10($a2)
    ctx->pc = 0x193038u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 16), (uint16_t)GPR_U32(ctx, 11));
    // 0x19303c: 0x94cb0010  lhu         $t3, 0x10($a2)
    ctx->pc = 0x19303cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x193040: 0xa4cb0012  sh          $t3, 0x12($a2)
    ctx->pc = 0x193040u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 18), (uint16_t)GPR_U32(ctx, 11));
    // 0x193044: 0x94cb000e  lhu         $t3, 0xE($a2)
    ctx->pc = 0x193044u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x193048: 0xa4cb0014  sh          $t3, 0x14($a2)
    ctx->pc = 0x193048u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 20), (uint16_t)GPR_U32(ctx, 11));
    // 0x19304c: 0x94cb0010  lhu         $t3, 0x10($a2)
    ctx->pc = 0x19304cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x193050: 0x256b0005  addiu       $t3, $t3, 0x5
    ctx->pc = 0x193050u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5));
    // 0x193054: 0xa4cb0016  sh          $t3, 0x16($a2)
    ctx->pc = 0x193054u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 22), (uint16_t)GPR_U32(ctx, 11));
    // 0x193058: 0xa4ca0018  sh          $t2, 0x18($a2)
    ctx->pc = 0x193058u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 10));
    // 0x19305c: 0x94ca0018  lhu         $t2, 0x18($a2)
    ctx->pc = 0x19305cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x193060: 0x254a0005  addiu       $t2, $t2, 0x5
    ctx->pc = 0x193060u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x193064: 0xa4ca001a  sh          $t2, 0x1A($a2)
    ctx->pc = 0x193064u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 26), (uint16_t)GPR_U32(ctx, 10));
    // 0x193068: 0x94ca0018  lhu         $t2, 0x18($a2)
    ctx->pc = 0x193068u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x19306c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x19306cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x193070: 0xa4ca001c  sh          $t2, 0x1C($a2)
    ctx->pc = 0x193070u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 10));
    // 0x193074: 0x94ca001c  lhu         $t2, 0x1C($a2)
    ctx->pc = 0x193074u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x193078: 0xa4ca001e  sh          $t2, 0x1E($a2)
    ctx->pc = 0x193078u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 30), (uint16_t)GPR_U32(ctx, 10));
    // 0x19307c: 0x94ca001a  lhu         $t2, 0x1A($a2)
    ctx->pc = 0x19307cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x193080: 0xa4ca0020  sh          $t2, 0x20($a2)
    ctx->pc = 0x193080u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32), (uint16_t)GPR_U32(ctx, 10));
    // 0x193084: 0x94ca001c  lhu         $t2, 0x1C($a2)
    ctx->pc = 0x193084u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x193088: 0x254a0005  addiu       $t2, $t2, 0x5
    ctx->pc = 0x193088u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x19308c: 0xa4ca0022  sh          $t2, 0x22($a2)
    ctx->pc = 0x19308cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 34), (uint16_t)GPR_U32(ctx, 10));
    // 0x193090: 0xa4c90024  sh          $t1, 0x24($a2)
    ctx->pc = 0x193090u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 36), (uint16_t)GPR_U32(ctx, 9));
    // 0x193094: 0x94c90024  lhu         $t1, 0x24($a2)
    ctx->pc = 0x193094u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x193098: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x193098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x19309c: 0xa4c90026  sh          $t1, 0x26($a2)
    ctx->pc = 0x19309cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 38), (uint16_t)GPR_U32(ctx, 9));
    // 0x1930a0: 0x94c90024  lhu         $t1, 0x24($a2)
    ctx->pc = 0x1930a0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1930a4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1930a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1930a8: 0xa4c90028  sh          $t1, 0x28($a2)
    ctx->pc = 0x1930a8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 9));
    // 0x1930ac: 0x94c90028  lhu         $t1, 0x28($a2)
    ctx->pc = 0x1930acu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x1930b0: 0xa4c9002a  sh          $t1, 0x2A($a2)
    ctx->pc = 0x1930b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 42), (uint16_t)GPR_U32(ctx, 9));
    // 0x1930b4: 0x94c90026  lhu         $t1, 0x26($a2)
    ctx->pc = 0x1930b4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 38)));
    // 0x1930b8: 0xa4c9002c  sh          $t1, 0x2C($a2)
    ctx->pc = 0x1930b8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 44), (uint16_t)GPR_U32(ctx, 9));
    // 0x1930bc: 0x94c90028  lhu         $t1, 0x28($a2)
    ctx->pc = 0x1930bcu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x1930c0: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x1930c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x1930c4: 0xa4c9002e  sh          $t1, 0x2E($a2)
    ctx->pc = 0x1930c4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 46), (uint16_t)GPR_U32(ctx, 9));
    // 0x1930c8: 0x1500ffc1  bnez        $t0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1930C8u;
    {
        const bool branch_taken_0x1930c8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1930CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930C8u;
        // 0x1930cc: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1930c8) {
            ctx->pc = 0x192FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192fd0;
        }
    }
    ctx->pc = 0x1930D0u;
    // 0x1930d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1930d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1930d4: 0x24a5003c  addiu       $a1, $a1, 0x3C
    ctx->pc = 0x1930d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    // 0x1930d8: 0x2ce20006  sltiu       $v0, $a3, 0x6
    ctx->pc = 0x1930d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1930dc: 0x1440ff78  bnez        $v0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x1930DCu;
    {
        const bool branch_taken_0x1930dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1930E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930DCu;
        // 0x1930e0: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1930dc) {
            ctx->pc = 0x192EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192ec0;
        }
    }
    ctx->pc = 0x1930E4u;
    // 0x1930e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1930e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1930e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1930e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1930ec: 0x8c43fcb8  lw          $v1, -0x348($v0)
    ctx->pc = 0x1930ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x1930f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1930f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1930f4: 0x24630be0  addiu       $v1, $v1, 0xBE0
    ctx->pc = 0x1930f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3040));
label_1930f8:
    // 0x1930f8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1930f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1930fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1930fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x193100: 0x94690000  lhu         $t1, 0x0($v1)
    ctx->pc = 0x193100u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x193104: 0x24480002  addiu       $t0, $v0, 0x2
    ctx->pc = 0x193104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x193108: 0x24470004  addiu       $a3, $v0, 0x4
    ctx->pc = 0x193108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x19310c: 0x24460006  addiu       $a2, $v0, 0x6
    ctx->pc = 0x19310cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x193110: 0x2c850006  sltiu       $a1, $a0, 0x6
    ctx->pc = 0x193110u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x193114: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x193114u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x193118: 0xa4690002  sh          $t1, 0x2($v1)
    ctx->pc = 0x193118u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 9));
    // 0x19311c: 0x94690000  lhu         $t1, 0x0($v1)
    ctx->pc = 0x19311cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x193120: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x193120u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x193124: 0xa4690004  sh          $t1, 0x4($v1)
    ctx->pc = 0x193124u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 9));
    // 0x193128: 0x94690004  lhu         $t1, 0x4($v1)
    ctx->pc = 0x193128u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19312c: 0xa4690006  sh          $t1, 0x6($v1)
    ctx->pc = 0x19312cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 9));
    // 0x193130: 0x94690002  lhu         $t1, 0x2($v1)
    ctx->pc = 0x193130u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x193134: 0xa4690008  sh          $t1, 0x8($v1)
    ctx->pc = 0x193134u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 9));
    // 0x193138: 0x94690004  lhu         $t1, 0x4($v1)
    ctx->pc = 0x193138u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19313c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x19313cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x193140: 0xa469000a  sh          $t1, 0xA($v1)
    ctx->pc = 0x193140u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 9));
    // 0x193144: 0xa468000c  sh          $t0, 0xC($v1)
    ctx->pc = 0x193144u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x193148: 0x9468000c  lhu         $t0, 0xC($v1)
    ctx->pc = 0x193148u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x19314c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x19314cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x193150: 0xa468000e  sh          $t0, 0xE($v1)
    ctx->pc = 0x193150u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 8));
    // 0x193154: 0x9468000c  lhu         $t0, 0xC($v1)
    ctx->pc = 0x193154u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x193158: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x193158u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x19315c: 0xa4680010  sh          $t0, 0x10($v1)
    ctx->pc = 0x19315cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 8));
    // 0x193160: 0x94680010  lhu         $t0, 0x10($v1)
    ctx->pc = 0x193160u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x193164: 0xa4680012  sh          $t0, 0x12($v1)
    ctx->pc = 0x193164u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 8));
    // 0x193168: 0x9468000e  lhu         $t0, 0xE($v1)
    ctx->pc = 0x193168u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x19316c: 0xa4680014  sh          $t0, 0x14($v1)
    ctx->pc = 0x19316cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 8));
    // 0x193170: 0x94680010  lhu         $t0, 0x10($v1)
    ctx->pc = 0x193170u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x193174: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x193174u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x193178: 0xa4680016  sh          $t0, 0x16($v1)
    ctx->pc = 0x193178u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 8));
    // 0x19317c: 0xa4670018  sh          $a3, 0x18($v1)
    ctx->pc = 0x19317cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 7));
    // 0x193180: 0x94670018  lhu         $a3, 0x18($v1)
    ctx->pc = 0x193180u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x193184: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x193184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x193188: 0xa467001a  sh          $a3, 0x1A($v1)
    ctx->pc = 0x193188u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 7));
    // 0x19318c: 0x94670018  lhu         $a3, 0x18($v1)
    ctx->pc = 0x19318cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x193190: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x193190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x193194: 0xa467001c  sh          $a3, 0x1C($v1)
    ctx->pc = 0x193194u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 7));
    // 0x193198: 0x9467001c  lhu         $a3, 0x1C($v1)
    ctx->pc = 0x193198u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x19319c: 0xa467001e  sh          $a3, 0x1E($v1)
    ctx->pc = 0x19319cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 7));
    // 0x1931a0: 0x9467001a  lhu         $a3, 0x1A($v1)
    ctx->pc = 0x1931a0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x1931a4: 0xa4670020  sh          $a3, 0x20($v1)
    ctx->pc = 0x1931a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x1931a8: 0x9467001c  lhu         $a3, 0x1C($v1)
    ctx->pc = 0x1931a8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1931ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1931acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1931b0: 0xa4670022  sh          $a3, 0x22($v1)
    ctx->pc = 0x1931b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x1931b4: 0xa4660024  sh          $a2, 0x24($v1)
    ctx->pc = 0x1931b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x1931b8: 0x94660024  lhu         $a2, 0x24($v1)
    ctx->pc = 0x1931b8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1931bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1931bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1931c0: 0xa4660026  sh          $a2, 0x26($v1)
    ctx->pc = 0x1931c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 6));
    // 0x1931c4: 0xa4620028  sh          $v0, 0x28($v1)
    ctx->pc = 0x1931c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x1931c8: 0x94660028  lhu         $a2, 0x28($v1)
    ctx->pc = 0x1931c8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1931cc: 0xa466002a  sh          $a2, 0x2A($v1)
    ctx->pc = 0x1931ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 6));
    // 0x1931d0: 0x94660026  lhu         $a2, 0x26($v1)
    ctx->pc = 0x1931d0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x1931d4: 0xa466002c  sh          $a2, 0x2C($v1)
    ctx->pc = 0x1931d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 6));
    // 0x1931d8: 0x94660028  lhu         $a2, 0x28($v1)
    ctx->pc = 0x1931d8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1931dc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1931dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1931e0: 0xa466002e  sh          $a2, 0x2E($v1)
    ctx->pc = 0x1931e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 6));
    // 0x1931e4: 0xa4620030  sh          $v0, 0x30($v1)
    ctx->pc = 0x1931e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x1931e8: 0x94660030  lhu         $a2, 0x30($v1)
    ctx->pc = 0x1931e8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1931ec: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1931ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1931f0: 0xa4660032  sh          $a2, 0x32($v1)
    ctx->pc = 0x1931f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x1931f4: 0x94660032  lhu         $a2, 0x32($v1)
    ctx->pc = 0x1931f4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x1931f8: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1931f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1931fc: 0xa4660034  sh          $a2, 0x34($v1)
    ctx->pc = 0x1931fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 6));
    // 0x193200: 0xa4620036  sh          $v0, 0x36($v1)
    ctx->pc = 0x193200u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x193204: 0x94660036  lhu         $a2, 0x36($v1)
    ctx->pc = 0x193204u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x193208: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x193208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x19320c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x19320cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x193210: 0xa4660038  sh          $a2, 0x38($v1)
    ctx->pc = 0x193210u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x193214: 0x94660038  lhu         $a2, 0x38($v1)
    ctx->pc = 0x193214u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x193218: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x193218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x19321c: 0xa466003a  sh          $a2, 0x3A($v1)
    ctx->pc = 0x19321cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 58), (uint16_t)GPR_U32(ctx, 6));
    // 0x193220: 0x14a0ffb5  bnez        $a1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x193220u;
    {
        const bool branch_taken_0x193220 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x193224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193220u;
        // 0x193224: 0x2463003c  addiu       $v1, $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193220) {
            ctx->pc = 0x1930F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1930f8;
        }
    }
    ctx->pc = 0x193228u;
    // 0x193228: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x193228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19322c: 0x3c04c383  lui         $a0, 0xC383
    ctx->pc = 0x19322cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50051 << 16));
    // 0x193230: 0x8c65fcb8  lw          $a1, -0x348($v1)
    ctx->pc = 0x193230u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x193234: 0x34954000  ori         $s5, $a0, 0x4000
    ctx->pc = 0x193234u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x193238: 0x3c17c0c9  lui         $s7, 0xC0C9
    ctx->pc = 0x193238u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)49353 << 16));
    // 0x19323c: 0x3c02c396  lui         $v0, 0xC396
    ctx->pc = 0x19323cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50070 << 16));
    // 0x193240: 0x36f90fdb  ori         $t9, $s7, 0xFDB
    ctx->pc = 0x193240u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)4059);
    // 0x193244: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x193244u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x193248: 0x3c174080  lui         $s7, 0x4080
    ctx->pc = 0x193248u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16512 << 16));
    // 0x19324c: 0x3c180050  lui         $t8, 0x50
    ctx->pc = 0x19324cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)80 << 16));
    // 0x193250: 0x4499c000  mtc1        $t9, $f24
    ctx->pc = 0x193250u;
    { uint32_t bits = GPR_U32(ctx, 25); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x193254: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x193254u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x193258: 0x3c0e0050  lui         $t6, 0x50
    ctx->pc = 0x193258u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)80 << 16));
    // 0x19325c: 0x3c0d0050  lui         $t5, 0x50
    ctx->pc = 0x19325cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)80 << 16));
    // 0x193260: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x193260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x193264: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x193264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x193268: 0x8c76fcb8  lw          $s6, -0x348($v1)
    ctx->pc = 0x193268u;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19326c: 0x3c0c0050  lui         $t4, 0x50
    ctx->pc = 0x19326cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)80 << 16));
    // 0x193270: 0x3c14c361  lui         $s4, 0xC361
    ctx->pc = 0x193270u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)50017 << 16));
    // 0x193274: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x193274u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x193278: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x193278u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x19327c: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x19327cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x193280: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x193280u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x193284: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x193284u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x193288: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x193288u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x19328c: 0x3c12c316  lui         $s2, 0xC316
    ctx->pc = 0x19328cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)49942 << 16));
    // 0x193290: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x193290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x193294: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x193294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x193298: 0xaec20014  sw          $v0, 0x14($s6)
    ctx->pc = 0x193298u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 2));
    // 0x19329c: 0x3c03c33b  lui         $v1, 0xC33B
    ctx->pc = 0x19329cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49979 << 16));
    // 0x1932a0: 0x8e16fcb8  lw          $s6, -0x348($s0)
    ctx->pc = 0x1932a0u;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x1932a4: 0x34738000  ori         $s3, $v1, 0x8000
    ctx->pc = 0x1932a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1932a8: 0x3c033fcc  lui         $v1, 0x3FCC
    ctx->pc = 0x1932a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16332 << 16));
    // 0x1932ac: 0x3c194049  lui         $t9, 0x4049
    ctx->pc = 0x1932acu;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)16457 << 16));
    // 0x1932b0: 0x3471cccd  ori         $s1, $v1, 0xCCCD
    ctx->pc = 0x1932b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1932b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1932b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1932b8: 0x4497b800  mtc1        $s7, $f23
    ctx->pc = 0x1932b8u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1932bc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1932bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1932c0: 0x37370fdb  ori         $s7, $t9, 0xFDB
    ctx->pc = 0x1932c0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)4059);
    // 0x1932c4: 0xaec00018  sw          $zero, 0x18($s6)
    ctx->pc = 0x1932c4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 0));
    // 0x1932c8: 0x4497b000  mtc1        $s7, $f22
    ctx->pc = 0x1932c8u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1932cc: 0x8f16fcb8  lw          $s6, -0x348($t8)
    ctx->pc = 0x1932ccu;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x1932d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1932d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1932d4: 0x3c1740c9  lui         $s7, 0x40C9
    ctx->pc = 0x1932d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16585 << 16));
    // 0x1932d8: 0x36f70fdb  ori         $s7, $s7, 0xFDB
    ctx->pc = 0x1932d8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)4059);
    // 0x1932dc: 0x4497a800  mtc1        $s7, $f21
    ctx->pc = 0x1932dcu;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1932e0: 0x3c17c049  lui         $s7, 0xC049
    ctx->pc = 0x1932e0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)49225 << 16));
    // 0x1932e4: 0xaec00020  sw          $zero, 0x20($s6)
    ctx->pc = 0x1932e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 0));
    // 0x1932e8: 0x36f70fdb  ori         $s7, $s7, 0xFDB
    ctx->pc = 0x1932e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)4059);
    // 0x1932ec: 0x8deffcb8  lw          $t7, -0x348($t7)
    ctx->pc = 0x1932ecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x1932f0: 0x4497a000  mtc1        $s7, $f20
    ctx->pc = 0x1932f0u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1932f4: 0xadf50024  sw          $s5, 0x24($t7)
    ctx->pc = 0x1932f4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 21));
    // 0x1932f8: 0x8dcefcb8  lw          $t6, -0x348($t6)
    ctx->pc = 0x1932f8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x1932fc: 0xadc00028  sw          $zero, 0x28($t6)
    ctx->pc = 0x1932fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 40), GPR_U32(ctx, 0));
    // 0x193300: 0x8dadfcb8  lw          $t5, -0x348($t5)
    ctx->pc = 0x193300u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x193304: 0xada00030  sw          $zero, 0x30($t5)
    ctx->pc = 0x193304u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 0));
    // 0x193308: 0x8d8cfcb8  lw          $t4, -0x348($t4)
    ctx->pc = 0x193308u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19330c: 0xad940034  sw          $s4, 0x34($t4)
    ctx->pc = 0x19330cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 52), GPR_U32(ctx, 20));
    // 0x193310: 0x8d6bfcb8  lw          $t3, -0x348($t3)
    ctx->pc = 0x193310u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x193314: 0xad600038  sw          $zero, 0x38($t3)
    ctx->pc = 0x193314u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 56), GPR_U32(ctx, 0));
    // 0x193318: 0x8d4afcb8  lw          $t2, -0x348($t2)
    ctx->pc = 0x193318u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19331c: 0xad400040  sw          $zero, 0x40($t2)
    ctx->pc = 0x19331cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 64), GPR_U32(ctx, 0));
    // 0x193320: 0x8d29fcb8  lw          $t1, -0x348($t1)
    ctx->pc = 0x193320u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x193324: 0xad330044  sw          $s3, 0x44($t1)
    ctx->pc = 0x193324u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 68), GPR_U32(ctx, 19));
    // 0x193328: 0x8d08fcb8  lw          $t0, -0x348($t0)
    ctx->pc = 0x193328u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19332c: 0xad000048  sw          $zero, 0x48($t0)
    ctx->pc = 0x19332cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 0));
    // 0x193330: 0x8ce7fcb8  lw          $a3, -0x348($a3)
    ctx->pc = 0x193330u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x193334: 0xace00050  sw          $zero, 0x50($a3)
    ctx->pc = 0x193334u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 80), GPR_U32(ctx, 0));
    // 0x193338: 0x8cc6fcb8  lw          $a2, -0x348($a2)
    ctx->pc = 0x193338u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19333c: 0xacd20054  sw          $s2, 0x54($a2)
    ctx->pc = 0x19333cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 84), GPR_U32(ctx, 18));
    // 0x193340: 0x8ca5fcb8  lw          $a1, -0x348($a1)
    ctx->pc = 0x193340u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x193344: 0xaca00058  sw          $zero, 0x58($a1)
    ctx->pc = 0x193344u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 0));
    // 0x193348: 0x8c84fcb8  lw          $a0, -0x348($a0)
    ctx->pc = 0x193348u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19334c: 0xac910060  sw          $s1, 0x60($a0)
    ctx->pc = 0x19334cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 17));
    // 0x193350: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x193350u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x193354: 0xac600064  sw          $zero, 0x64($v1)
    ctx->pc = 0x193354u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 0));
    // 0x193358: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x193358u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19335c: 0xac400068  sw          $zero, 0x68($v0)
    ctx->pc = 0x19335cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 0));
label_193360:
    // 0x193360: 0x6020004  bltzl       $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x193360u;
    {
        const bool branch_taken_0x193360 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x193360) {
            ctx->pc = 0x193364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193360u;
            // 0x193364: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193374u;
            goto label_193374;
        }
    }
    ctx->pc = 0x193368u;
    // 0x193368: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x193368u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19336c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19336Cu;
    {
        const bool branch_taken_0x19336c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19336Cu;
        // 0x193370: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19336c) {
            ctx->pc = 0x19338Cu;
            goto label_19338c;
        }
    }
    ctx->pc = 0x193374u;
label_193374:
    // 0x193374: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x193374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x193378: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x193378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19337c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19337cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x193380: 0x0  nop
    ctx->pc = 0x193380u;
    // NOP
    // 0x193384: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x193384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x193388: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x193388u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19338c:
    // 0x19338c: 0x4600c002  mul.s       $f0, $f24, $f0
    ctx->pc = 0x19338cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x193390: 0x0  nop
    ctx->pc = 0x193390u;
    // NOP
    // 0x193394: 0x46170303  div.s       $f12, $f0, $f23
    ctx->pc = 0x193394u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x193398: 0x0  nop
    ctx->pc = 0x193398u;
    // NOP
    // 0x19339c: 0x0  nop
    ctx->pc = 0x19339cu;
    // NOP
    // 0x1933a0: 0x46166036  c.le.s      $f12, $f22
    ctx->pc = 0x1933a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1933a4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1933A4u;
    {
        const bool branch_taken_0x1933a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1933a4) {
            ctx->pc = 0x1933B8u;
            goto label_1933b8;
        }
    }
    ctx->pc = 0x1933ACu;
    // 0x1933ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1933ACu;
    {
        const bool branch_taken_0x1933ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1933B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1933ACu;
        // 0x1933b0: 0x46156301  sub.s       $f12, $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1933ac) {
            ctx->pc = 0x1933C8u;
            goto label_1933c8;
        }
    }
    ctx->pc = 0x1933B4u;
    // 0x1933b4: 0x0  nop
    ctx->pc = 0x1933b4u;
    // NOP
label_1933b8:
    // 0x1933b8: 0x46146034  c.lt.s      $f12, $f20
    ctx->pc = 0x1933b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1933bc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1933BCu;
    {
        const bool branch_taken_0x1933bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1933bc) {
            ctx->pc = 0x1933C8u;
            goto label_1933c8;
        }
    }
    ctx->pc = 0x1933C4u;
    // 0x1933c4: 0x46156300  add.s       $f12, $f12, $f21
    ctx->pc = 0x1933c4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
label_1933c8:
    // 0x1933c8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1933c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1933cc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1933ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1933d0: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1933D0u;
    SET_GPR_U32(ctx, 31, 0x1933D8u);
    ctx->pc = 0x1933D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933D0u;
    // 0x1933d4: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1933D0u, 0x1933D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933D8u;
label_1933d8:
    // 0x1933d8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1933d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1933dc: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1933dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1933e0: 0x8c65fcb8  lw          $a1, -0x348($v1)
    ctx->pc = 0x1933e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966456)));
    // 0x1933e4: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1933e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1933e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1933e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1933ec: 0xd8a80060  lqc2        $vf8, 0x60($a1)
    ctx->pc = 0x1933ecu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1933f0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1933f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1933f4: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1933f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1933f8: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1933f8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1933fc: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1933fcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x193400: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x193400u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x193404: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x193404u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x193408: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x193408u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19340c: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x19340cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x193410: 0xf8880060  sqc2        $vf8, 0x60($a0)
    ctx->pc = 0x193410u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 96), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x193414: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x193414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x193418: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x193418u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x19341c: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x19341Cu;
    {
        const bool branch_taken_0x19341c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19341c) {
            ctx->pc = 0x193360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193360;
        }
    }
    ctx->pc = 0x193424u;
label_193424:
    // 0x193424: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x193424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x193428: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x193428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x19342c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x19342cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x193430: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x193430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x193434: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x193434u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x193438: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x193438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19343c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x19343cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x193440: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x193440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x193444: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x193444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x193448: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x193448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19344c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19344cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x193450: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x193450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193454: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x193454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193458: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x193458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19345c: 0x3e00008  jr          $ra
    ctx->pc = 0x19345Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19345Cu;
        // 0x193460: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19345Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193464u;
    // 0x193464: 0x0  nop
    ctx->pc = 0x193464u;
    // NOP
    // 0x193468: 0x0  nop
    ctx->pc = 0x193468u;
    // NOP
    // 0x19346c: 0x0  nop
    ctx->pc = 0x19346cu;
    // NOP
    ctx->pc = 0x193470u;
}
