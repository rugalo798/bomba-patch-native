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

// Function: sub_001EA8B0
// Address: 0x1ea8b0 - 0x1ea9a0
void sub_001EA8B0_0x1ea8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA8B0_0x1ea8b0");
#endif

    switch (ctx->pc) {
        case 0x1ea8b0u: goto label_1ea8b0;
        case 0x1ea8b4u: goto label_1ea8b4;
        case 0x1ea8b8u: goto label_1ea8b8;
        case 0x1ea8bcu: goto label_1ea8bc;
        case 0x1ea8c0u: goto label_1ea8c0;
        case 0x1ea8c4u: goto label_1ea8c4;
        case 0x1ea8c8u: goto label_1ea8c8;
        case 0x1ea8ccu: goto label_1ea8cc;
        case 0x1ea8d0u: goto label_1ea8d0;
        case 0x1ea8d4u: goto label_1ea8d4;
        case 0x1ea8d8u: goto label_1ea8d8;
        case 0x1ea8dcu: goto label_1ea8dc;
        case 0x1ea8e0u: goto label_1ea8e0;
        case 0x1ea8e4u: goto label_1ea8e4;
        case 0x1ea8e8u: goto label_1ea8e8;
        case 0x1ea8ecu: goto label_1ea8ec;
        case 0x1ea8f0u: goto label_1ea8f0;
        case 0x1ea8f4u: goto label_1ea8f4;
        case 0x1ea8f8u: goto label_1ea8f8;
        case 0x1ea8fcu: goto label_1ea8fc;
        case 0x1ea900u: goto label_1ea900;
        case 0x1ea904u: goto label_1ea904;
        case 0x1ea908u: goto label_1ea908;
        case 0x1ea90cu: goto label_1ea90c;
        case 0x1ea910u: goto label_1ea910;
        case 0x1ea914u: goto label_1ea914;
        case 0x1ea918u: goto label_1ea918;
        case 0x1ea91cu: goto label_1ea91c;
        case 0x1ea920u: goto label_1ea920;
        case 0x1ea924u: goto label_1ea924;
        case 0x1ea928u: goto label_1ea928;
        case 0x1ea92cu: goto label_1ea92c;
        case 0x1ea930u: goto label_1ea930;
        case 0x1ea934u: goto label_1ea934;
        case 0x1ea938u: goto label_1ea938;
        case 0x1ea93cu: goto label_1ea93c;
        case 0x1ea940u: goto label_1ea940;
        case 0x1ea944u: goto label_1ea944;
        case 0x1ea948u: goto label_1ea948;
        case 0x1ea94cu: goto label_1ea94c;
        case 0x1ea950u: goto label_1ea950;
        case 0x1ea954u: goto label_1ea954;
        case 0x1ea958u: goto label_1ea958;
        case 0x1ea95cu: goto label_1ea95c;
        case 0x1ea960u: goto label_1ea960;
        case 0x1ea964u: goto label_1ea964;
        case 0x1ea968u: goto label_1ea968;
        case 0x1ea96cu: goto label_1ea96c;
        case 0x1ea970u: goto label_1ea970;
        case 0x1ea974u: goto label_1ea974;
        case 0x1ea978u: goto label_1ea978;
        case 0x1ea97cu: goto label_1ea97c;
        case 0x1ea980u: goto label_1ea980;
        case 0x1ea984u: goto label_1ea984;
        case 0x1ea988u: goto label_1ea988;
        case 0x1ea98cu: goto label_1ea98c;
        case 0x1ea990u: goto label_1ea990;
        case 0x1ea994u: goto label_1ea994;
        case 0x1ea998u: goto label_1ea998;
        case 0x1ea99cu: goto label_1ea99c;
        default: break;
    }

    ctx->pc = 0x1ea8b0u;

label_1ea8b0:
    // 0x1ea8b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ea8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_1ea8b4:
    // 0x1ea8b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ea8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_1ea8b8:
    // 0x1ea8b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ea8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1ea8bc:
    // 0x1ea8bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ea8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1ea8c0:
    // 0x1ea8c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ea8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1ea8c4:
    // 0x1ea8c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ea8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1ea8c8:
    // 0x1ea8c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ea8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1ea8cc:
    // 0x1ea8cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ea8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1ea8d0:
    // 0x1ea8d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1ea8d4:
    // 0x1ea8d4: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x1ea8d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_1ea8d8:
    // 0x1ea8d8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_1ea8dc:
    if (ctx->pc == 0x1EA8DCu) {
        ctx->pc = 0x1EA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA8D8u;
        // 0x1ea8dc: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA8E0u;
        goto label_1ea8e0;
    }
    ctx->pc = 0x1EA8D8u;
    {
        const bool branch_taken_0x1ea8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA8D8u;
        // 0x1ea8dc: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea8d8) {
            ctx->pc = 0x1EA96Cu;
            goto label_1ea96c;
        }
    }
    ctx->pc = 0x1EA8E0u;
label_1ea8e0:
    // 0x1ea8e0: 0x8eb4002c  lw          $s4, 0x2C($s5)
    ctx->pc = 0x1ea8e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_1ea8e4:
    // 0x1ea8e4: 0x1280001e  beqz        $s4, . + 4 + (0x1E << 2)
label_1ea8e8:
    if (ctx->pc == 0x1EA8E8u) {
        ctx->pc = 0x1EA8ECu;
        goto label_1ea8ec;
    }
    ctx->pc = 0x1EA8E4u;
    {
        const bool branch_taken_0x1ea8e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea8e4) {
            ctx->pc = 0x1EA960u;
            goto label_1ea960;
        }
    }
    ctx->pc = 0x1EA8ECu;
label_1ea8ec:
    // 0x1ea8ec: 0x26b30001  addiu       $s3, $s5, 0x1
    ctx->pc = 0x1ea8ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1ea8f0:
    // 0x1ea8f0: 0x26b20008  addiu       $s2, $s5, 0x8
    ctx->pc = 0x1ea8f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_1ea8f4:
    // 0x1ea8f4: 0x27b10084  addiu       $s1, $sp, 0x84
    ctx->pc = 0x1ea8f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_1ea8f8:
    // 0x1ea8f8: 0x27b00094  addiu       $s0, $sp, 0x94
    ctx->pc = 0x1ea8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_1ea8fc:
    // 0x1ea8fc: 0x27b60098  addiu       $s6, $sp, 0x98
    ctx->pc = 0x1ea8fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_1ea900:
    // 0x1ea900: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x1ea900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_1ea904:
    // 0x1ea904: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ea904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ea908:
    // 0x1ea908: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x1ea908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_1ea90c:
    // 0x1ea90c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1ea90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1ea910:
    // 0x1ea910: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1ea910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1ea914:
    // 0x1ea914: 0xa2820001  sb          $v0, 0x1($s4)
    ctx->pc = 0x1ea914u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 2));
label_1ea918:
    // 0x1ea918: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x1ea918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1ea91c:
    // 0x1ea91c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x1ea91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea920:
    // 0x1ea920: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x1ea920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1ea924:
    // 0x1ea924: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x1ea924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ea928:
    // 0x1ea928: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x1ea928u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_1ea92c:
    // 0x1ea92c: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1ea92cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
label_1ea930:
    // 0x1ea930: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1ea930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ea934:
    // 0x1ea934: 0xe7a30090  swc1        $f3, 0x90($sp)
    ctx->pc = 0x1ea934u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_1ea938:
    // 0x1ea938: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1ea938u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_1ea93c:
    // 0x1ea93c: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x1ea93cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_1ea940:
    // 0x1ea940: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1ea940u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1ea944:
    // 0x1ea944: 0x8e82003c  lw          $v0, 0x3C($s4)
    ctx->pc = 0x1ea944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_1ea948:
    // 0x1ea948: 0x40f809  jalr        $v0
label_1ea94c:
    if (ctx->pc == 0x1EA94Cu) {
        ctx->pc = 0x1EA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA948u;
        // 0x1ea94c: 0xe7a1008c  swc1        $f1, 0x8C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA950u;
        goto label_1ea950;
    }
    ctx->pc = 0x1EA948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EA950u);
        ctx->pc = 0x1EA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA948u;
        // 0x1ea94c: 0xe7a1008c  swc1        $f1, 0x8C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA948u, 0x1EA950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EA950u;
label_1ea950:
    // 0x1ea950: 0x8e940038  lw          $s4, 0x38($s4)
    ctx->pc = 0x1ea950u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
label_1ea954:
    // 0x1ea954: 0x1680ffea  bnez        $s4, . + 4 + (-0x16 << 2)
label_1ea958:
    if (ctx->pc == 0x1EA958u) {
        ctx->pc = 0x1EA95Cu;
        goto label_1ea95c;
    }
    ctx->pc = 0x1EA954u;
    {
        const bool branch_taken_0x1ea954 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea954) {
            ctx->pc = 0x1EA900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea900;
        }
    }
    ctx->pc = 0x1EA95Cu;
label_1ea95c:
    // 0x1ea95c: 0x0  nop
    ctx->pc = 0x1ea95cu;
    // NOP
label_1ea960:
    // 0x1ea960: 0xa2a00001  sb          $zero, 0x1($s5)
    ctx->pc = 0x1ea960u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 0));
label_1ea964:
    // 0x1ea964: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ea968:
    if (ctx->pc == 0x1EA968u) {
        ctx->pc = 0x1EA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA964u;
        // 0x1ea968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA96Cu;
        goto label_1ea96c;
    }
    ctx->pc = 0x1EA964u;
    {
        const bool branch_taken_0x1ea964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA964u;
        // 0x1ea968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea964) {
            ctx->pc = 0x1EA970u;
            goto label_1ea970;
        }
    }
    ctx->pc = 0x1EA96Cu;
label_1ea96c:
    // 0x1ea96c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ea96cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ea970:
    // 0x1ea970: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ea970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1ea974:
    // 0x1ea974: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ea974u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ea978:
    // 0x1ea978: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ea978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ea97c:
    // 0x1ea97c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ea97cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ea980:
    // 0x1ea980: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ea980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ea984:
    // 0x1ea984: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ea984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ea988:
    // 0x1ea988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ea988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ea98c:
    // 0x1ea98c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1ea990:
    // 0x1ea990: 0x3e00008  jr          $ra
label_1ea994:
    if (ctx->pc == 0x1EA994u) {
        ctx->pc = 0x1EA994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA990u;
        // 0x1ea994: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EA998u;
        goto label_1ea998;
    }
    ctx->pc = 0x1EA990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA990u;
        // 0x1ea994: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA998u;
label_1ea998:
    // 0x1ea998: 0x0  nop
    ctx->pc = 0x1ea998u;
    // NOP
label_1ea99c:
    // 0x1ea99c: 0x0  nop
    ctx->pc = 0x1ea99cu;
    // NOP
    ctx->pc = 0x1ea9a0u;
}
