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

// Function: sub_0013BE90
// Address: 0x13be90 - 0x13c110
void sub_0013BE90_0x13be90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BE90_0x13be90");
#endif

    switch (ctx->pc) {
        case 0x13beecu: goto label_13beec;
        case 0x13bfb8u: goto label_13bfb8;
        default: break;
    }

    ctx->pc = 0x13be90u;

    // 0x13be90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x13be90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x13be94: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13be94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13be98: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13be98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13be9c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13be9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13bea0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x13bea0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bea4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13bea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13bea8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x13bea8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13beac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13beacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13beb0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x13beb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13beb4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13beb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13beb8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13beb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bebc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13bec0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x13bec0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bec4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13bec8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x13bec8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13becc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13beccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13bed0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x13bed0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bed4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13bed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13bed8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x13bed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bedc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13bedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bee0: 0x24060350  addiu       $a2, $zero, 0x350
    ctx->pc = 0x13bee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 848));
    // 0x13bee4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x13BEE4u;
    SET_GPR_U32(ctx, 31, 0x13BEECu);
    ctx->pc = 0x13BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BEE4u;
    // 0x13bee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x13BEE4u, 0x13BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BEECu;
label_13beec:
    // 0x13beec: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x13beecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x13bef0: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x13bef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x13bef4: 0x92b10012  lbu         $s1, 0x12($s5)
    ctx->pc = 0x13bef4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x13bef8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x13bef8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x13befc: 0x640f0001  daddiu      $t7, $zero, 0x1
    ctx->pc = 0x13befcu;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x13bf00: 0x240cfff9  addiu       $t4, $zero, -0x7
    ctx->pc = 0x13bf00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x13bf04: 0x640d0002  daddiu      $t5, $zero, 0x2
    ctx->pc = 0x13bf04u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x13bf08: 0x240b0047  addiu       $t3, $zero, 0x47
    ctx->pc = 0x13bf08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13bf0c: 0x2409fff8  addiu       $t1, $zero, -0x8
    ctx->pc = 0x13bf0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x13bf10: 0x640a0006  daddiu      $t2, $zero, 0x6
    ctx->pc = 0x13bf10u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
    // 0x13bf14: 0x93a800a0  lbu         $t0, 0xA0($sp)
    ctx->pc = 0x13bf14u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13bf18: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x13bf18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x13bf1c: 0x93a700a8  lbu         $a3, 0xA8($sp)
    ctx->pc = 0x13bf1cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13bf20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13bf20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13bf24: 0x22e7024  and         $t6, $s1, $t6
    ctx->pc = 0x13bf24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) & GPR_U64(ctx, 14));
    // 0x13bf28: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x13bf28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x13bf2c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x13bf2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x13bf30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13bf30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bf34: 0xa2ae0012  sb          $t6, 0x12($s5)
    ctx->pc = 0x13bf34u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 18), (uint8_t)GPR_U32(ctx, 14));
    // 0x13bf38: 0x92ae0012  lbu         $t6, 0x12($s5)
    ctx->pc = 0x13bf38u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x13bf3c: 0x1cc6024  and         $t4, $t6, $t4
    ctx->pc = 0x13bf3cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
    // 0x13bf40: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x13bf40u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x13bf44: 0xa2ac0012  sb          $t4, 0x12($s5)
    ctx->pc = 0x13bf44u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 18), (uint8_t)GPR_U32(ctx, 12));
    // 0x13bf48: 0xfeab0018  sd          $t3, 0x18($s5)
    ctx->pc = 0x13bf48u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 24), GPR_U64(ctx, 11));
    // 0x13bf4c: 0x92ab0020  lbu         $t3, 0x20($s5)
    ctx->pc = 0x13bf4cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x13bf50: 0x1694824  and         $t1, $t3, $t1
    ctx->pc = 0x13bf50u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x13bf54: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x13bf54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x13bf58: 0xa2a90020  sb          $t1, 0x20($s5)
    ctx->pc = 0x13bf58u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 32), (uint8_t)GPR_U32(ctx, 9));
    // 0x13bf5c: 0xfea00028  sd          $zero, 0x28($s5)
    ctx->pc = 0x13bf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 21), 40), GPR_U64(ctx, 0));
    // 0x13bf60: 0xa2b70030  sb          $s7, 0x30($s5)
    ctx->pc = 0x13bf60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 48), (uint8_t)GPR_U32(ctx, 23));
    // 0x13bf64: 0xa2be0031  sb          $fp, 0x31($s5)
    ctx->pc = 0x13bf64u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 49), (uint8_t)GPR_U32(ctx, 30));
    // 0x13bf68: 0xa2a80032  sb          $t0, 0x32($s5)
    ctx->pc = 0x13bf68u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 50), (uint8_t)GPR_U32(ctx, 8));
    // 0x13bf6c: 0xa2a70033  sb          $a3, 0x33($s5)
    ctx->pc = 0x13bf6cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 51), (uint8_t)GPR_U32(ctx, 7));
    // 0x13bf70: 0xaea50034  sw          $a1, 0x34($s5)
    ctx->pc = 0x13bf70u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 52), GPR_U32(ctx, 5));
    // 0x13bf74: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x13BF74u;
    {
        const bool branch_taken_0x13bf74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BF74u;
        // 0x13bf78: 0xfea40038  sd          $a0, 0x38($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 56), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bf74) {
            ctx->pc = 0x13BFF8u;
            goto label_13bff8;
        }
    }
    ctx->pc = 0x13BF7Cu;
    // 0x13bf7c: 0x12443c  dsll32      $t0, $s2, 16
    ctx->pc = 0x13bf7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) << (32 + 16));
    // 0x13bf80: 0x163c3c  dsll32      $a3, $s6, 16
    ctx->pc = 0x13bf80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 22) << (32 + 16));
    // 0x13bf84: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x13bf84u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x13bf88: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x13bf88u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x13bf8c: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x13bf8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x13bf90: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x13bf90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x13bf94: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x13bf94u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x13bf98: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x13bf98u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x13bf9c: 0x75438  dsll        $t2, $a3, 16
    ctx->pc = 0x13bf9cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) << 16);
    // 0x13bfa0: 0x86438  dsll        $t4, $t0, 16
    ctx->pc = 0x13bfa0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 8) << 16);
    // 0x13bfa4: 0x9fa700b0  lwu         $a3, 0xB0($sp)
    ctx->pc = 0x13bfa4u;
    SET_GPR_ZE32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13bfa8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x13bfa8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x13bfac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13bfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bfb0: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x13bfb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13bfb4: 0x7583c  dsll32      $t3, $a3, 0
    ctx->pc = 0x13bfb4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 7) << (32 + 0));
label_13bfb8:
    // 0x13bfb8: 0x53900  sll         $a3, $a1, 4
    ctx->pc = 0x13bfb8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x13bfbc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x13bfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x13bfc0: 0x1873825  or          $a3, $t4, $a3
    ctx->pc = 0x13bfc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x13bfc4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x13bfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x13bfc8: 0x1674825  or          $t1, $t3, $a3
    ctx->pc = 0x13bfc8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) | GPR_U64(ctx, 7));
    // 0x13bfcc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x13bfccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x13bfd0: 0x53900  sll         $a3, $a1, 4
    ctx->pc = 0x13bfd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x13bfd4: 0xfc890040  sd          $t1, 0x40($a0)
    ctx->pc = 0x13bfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 9));
    // 0x13bfd8: 0xea3825  or          $a3, $a3, $t2
    ctx->pc = 0x13bfd8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 10));
    // 0x13bfdc: 0xfc880048  sd          $t0, 0x48($a0)
    ctx->pc = 0x13bfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 8));
    // 0x13bfe0: 0x1673825  or          $a3, $t3, $a3
    ctx->pc = 0x13bfe0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) | GPR_U64(ctx, 7));
    // 0x13bfe4: 0xfc870050  sd          $a3, 0x50($a0)
    ctx->pc = 0x13bfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 7));
    // 0x13bfe8: 0xfc880058  sd          $t0, 0x58($a0)
    ctx->pc = 0x13bfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 8));
    // 0x13bfec: 0xc3382a  slt         $a3, $a2, $v1
    ctx->pc = 0x13bfecu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x13bff0: 0x14e0fff1  bnez        $a3, . + 4 + (-0xF << 2)
    ctx->pc = 0x13BFF0u;
    {
        const bool branch_taken_0x13bff0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x13BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BFF0u;
        // 0x13bff4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bff0) {
            ctx->pc = 0x13BFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bfb8;
        }
    }
    ctx->pc = 0x13BFF8u;
label_13bff8:
    // 0x13bff8: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x13bff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x13bffc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x13bffcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x13c000: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x13c000u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x13c004: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x13c004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x13c008: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x13c008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13c00c: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x13c00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13c010: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x13c010u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x13c014: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x13c014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x13c018: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x13c018u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x13c01c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x13c01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x13c020: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x13c020u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x13c024: 0xfc640040  sd          $a0, 0x40($v1)
    ctx->pc = 0x13c024u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 64), GPR_U64(ctx, 4));
    // 0x13c028: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x13c028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13c02c: 0x26040002  addiu       $a0, $s0, 0x2
    ctx->pc = 0x13c02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x13c030: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x13c030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13c034: 0x752821  addu        $a1, $v1, $s5
    ctx->pc = 0x13c034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x13c038: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x13c038u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x13c03c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13C03Cu;
    {
        const bool branch_taken_0x13c03c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x13C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C03Cu;
        // 0x13c040: 0xfca60040  sd          $a2, 0x40($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c03c) {
            ctx->pc = 0x13C04Cu;
            goto label_13c04c;
        }
    }
    ctx->pc = 0x13C044u;
    // 0x13c044: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x13c044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13c048: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x13c048u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_13c04c:
    // 0x13c04c: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x13c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x13c050: 0x240b8000  addiu       $t3, $zero, -0x8000
    ctx->pc = 0x13c050u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x13c054: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13c054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13c058: 0x2409ff7f  addiu       $t1, $zero, -0x81
    ctx->pc = 0x13c058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x13c05c: 0xac64d6f8  sw          $a0, -0x2908($v1)
    ctx->pc = 0x13c05cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DD6F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD6F8u, _value); } while (0);
    // 0x13c060: 0x640a0080  daddiu      $t2, $zero, 0x80
    ctx->pc = 0x13c060u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x13c064: 0x96ad0000  lhu         $t5, 0x0($s5)
    ctx->pc = 0x13c064u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x13c068: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x13c068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x13c06c: 0x306c7fff  andi        $t4, $v1, 0x7FFF
    ctx->pc = 0x13c06cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x13c070: 0x2407fff3  addiu       $a3, $zero, -0xD
    ctx->pc = 0x13c070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x13c074: 0x30030003  andi        $v1, $zero, 0x3
    ctx->pc = 0x13c074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x13c078: 0x2405ff0f  addiu       $a1, $zero, -0xF1
    ctx->pc = 0x13c078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x13c07c: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x13c07cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13c080: 0x64060010  daddiu      $a2, $zero, 0x10
    ctx->pc = 0x13c080u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x13c084: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x13c084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x13c088: 0x6404000e  daddiu      $a0, $zero, 0xE
    ctx->pc = 0x13c088u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)14);
    // 0x13c08c: 0x1ab5824  and         $t3, $t5, $t3
    ctx->pc = 0x13c08cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x13c090: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x13c090u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x13c094: 0xa6ab0000  sh          $t3, 0x0($s5)
    ctx->pc = 0x13c094u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x13c098: 0x92ab0001  lbu         $t3, 0x1($s5)
    ctx->pc = 0x13c098u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x13c09c: 0x1694824  and         $t1, $t3, $t1
    ctx->pc = 0x13c09cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x13c0a0: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x13c0a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x13c0a4: 0xa2a90001  sb          $t1, 0x1($s5)
    ctx->pc = 0x13c0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x13c0a8: 0x92a90007  lbu         $t1, 0x7($s5)
    ctx->pc = 0x13c0a8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x13c0ac: 0x1273824  and         $a3, $t1, $a3
    ctx->pc = 0x13c0acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x13c0b0: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x13c0b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x13c0b4: 0xa2a70007  sb          $a3, 0x7($s5)
    ctx->pc = 0x13c0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 7));
    // 0x13c0b8: 0x92a70007  lbu         $a3, 0x7($s5)
    ctx->pc = 0x13c0b8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x13c0bc: 0xe52824  and         $a1, $a3, $a1
    ctx->pc = 0x13c0bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x13c0c0: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x13c0c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x13c0c4: 0xa2a50007  sb          $a1, 0x7($s5)
    ctx->pc = 0x13c0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x13c0c8: 0x92a50008  lbu         $a1, 0x8($s5)
    ctx->pc = 0x13c0c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x13c0cc: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x13c0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x13c0d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13c0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13c0d4: 0xa2a30008  sb          $v1, 0x8($s5)
    ctx->pc = 0x13c0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x13c0d8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13c0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13c0dc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13c0dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13c0e0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13c0e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13c0e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13c0e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13c0e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13c0e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13c0ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13c0ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13c0f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13c0f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c0f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13c0f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c0f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13c0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c0fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13c0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c100: 0x3e00008  jr          $ra
    ctx->pc = 0x13C100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C100u;
        // 0x13c104: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C108u;
    // 0x13c108: 0x0  nop
    ctx->pc = 0x13c108u;
    // NOP
    // 0x13c10c: 0x0  nop
    ctx->pc = 0x13c10cu;
    // NOP
    ctx->pc = 0x13c110u;
}
