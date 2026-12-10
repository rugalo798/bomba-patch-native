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

// Function: sub_002E6020
// Address: 0x2e6020 - 0x2e6800
void sub_002E6020_0x2e6020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E6020_0x2e6020");
#endif

    switch (ctx->pc) {
        case 0x2e6040u: goto label_2e6040;
        case 0x2e6078u: goto label_2e6078;
        case 0x2e6080u: goto label_2e6080;
        case 0x2e6094u: goto label_2e6094;
        case 0x2e609cu: goto label_2e609c;
        case 0x2e60a4u: goto label_2e60a4;
        case 0x2e60b8u: goto label_2e60b8;
        case 0x2e60ccu: goto label_2e60cc;
        case 0x2e6160u: goto label_2e6160;
        case 0x2e6168u: goto label_2e6168;
        case 0x2e6170u: goto label_2e6170;
        case 0x2e6178u: goto label_2e6178;
        case 0x2e6180u: goto label_2e6180;
        case 0x2e61a8u: goto label_2e61a8;
        case 0x2e61d8u: goto label_2e61d8;
        case 0x2e61e0u: goto label_2e61e0;
        case 0x2e61e8u: goto label_2e61e8;
        case 0x2e61f0u: goto label_2e61f0;
        case 0x2e61f8u: goto label_2e61f8;
        case 0x2e6200u: goto label_2e6200;
        case 0x2e6214u: goto label_2e6214;
        case 0x2e621cu: goto label_2e621c;
        case 0x2e6224u: goto label_2e6224;
        case 0x2e6254u: goto label_2e6254;
        case 0x2e6294u: goto label_2e6294;
        case 0x2e629cu: goto label_2e629c;
        case 0x2e62b4u: goto label_2e62b4;
        case 0x2e62c0u: goto label_2e62c0;
        case 0x2e62f0u: goto label_2e62f0;
        case 0x2e62f8u: goto label_2e62f8;
        case 0x2e6300u: goto label_2e6300;
        case 0x2e6328u: goto label_2e6328;
        case 0x2e6358u: goto label_2e6358;
        case 0x2e637cu: goto label_2e637c;
        case 0x2e63acu: goto label_2e63ac;
        case 0x2e63e4u: goto label_2e63e4;
        case 0x2e6414u: goto label_2e6414;
        case 0x2e6420u: goto label_2e6420;
        case 0x2e6428u: goto label_2e6428;
        case 0x2e6430u: goto label_2e6430;
        case 0x2e6438u: goto label_2e6438;
        case 0x2e6470u: goto label_2e6470;
        case 0x2e64a4u: goto label_2e64a4;
        case 0x2e64b0u: goto label_2e64b0;
        case 0x2e64d8u: goto label_2e64d8;
        case 0x2e6518u: goto label_2e6518;
        case 0x2e6524u: goto label_2e6524;
        case 0x2e6554u: goto label_2e6554;
        case 0x2e657cu: goto label_2e657c;
        case 0x2e65acu: goto label_2e65ac;
        case 0x2e65b8u: goto label_2e65b8;
        case 0x2e65f0u: goto label_2e65f0;
        case 0x2e6620u: goto label_2e6620;
        case 0x2e6628u: goto label_2e6628;
        case 0x2e6650u: goto label_2e6650;
        case 0x2e6680u: goto label_2e6680;
        case 0x2e668cu: goto label_2e668c;
        case 0x2e669cu: goto label_2e669c;
        case 0x2e66b0u: goto label_2e66b0;
        case 0x2e66bcu: goto label_2e66bc;
        case 0x2e66c8u: goto label_2e66c8;
        case 0x2e66d0u: goto label_2e66d0;
        case 0x2e66f0u: goto label_2e66f0;
        case 0x2e66f8u: goto label_2e66f8;
        case 0x2e6700u: goto label_2e6700;
        case 0x2e6728u: goto label_2e6728;
        case 0x2e677cu: goto label_2e677c;
        case 0x2e6788u: goto label_2e6788;
        case 0x2e679cu: goto label_2e679c;
        case 0x2e67a4u: goto label_2e67a4;
        case 0x2e67acu: goto label_2e67ac;
        case 0x2e67b4u: goto label_2e67b4;
        case 0x2e67bcu: goto label_2e67bc;
        case 0x2e67c4u: goto label_2e67c4;
        case 0x2e67d8u: goto label_2e67d8;
        case 0x2e67e0u: goto label_2e67e0;
        default: break;
    }

    ctx->pc = 0x2e6020u;

    // 0x2e6020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e6020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e6024: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e6024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e6028: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e6028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e602c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e602cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e6030: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e6030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e6034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e6034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6038: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2E6038u;
    SET_GPR_U32(ctx, 31, 0x2E6040u);
    ctx->pc = 0x2E603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6038u;
    // 0x2e603c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2E6038u, 0x2E6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6040u;
label_2e6040:
    // 0x2e6040: 0x144001bb  bnez        $v0, . + 4 + (0x1BB << 2)
    ctx->pc = 0x2E6040u;
    {
        const bool branch_taken_0x2e6040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6040) {
            ctx->pc = 0x2E6730u;
            goto label_2e6730;
        }
    }
    ctx->pc = 0x2E6048u;
    // 0x2e6048: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e604c: 0x90421924  lbu         $v0, 0x1924($v0)
    ctx->pc = 0x2e604cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571924u));
    // 0x2e6050: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x2e6050u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2e6054: 0x10200199  beqz        $at, . + 4 + (0x199 << 2)
    ctx->pc = 0x2E6054u;
    {
        const bool branch_taken_0x2e6054 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6054) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E605Cu;
    // 0x2e605c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e605cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e6060: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e6064: 0x2463d7f0  addiu       $v1, $v1, -0x2810
    ctx->pc = 0x2e6064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957040));
    // 0x2e6068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e606c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e606cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e6070: 0x400008  jr          $v0
    ctx->pc = 0x2E6070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E6078u: goto label_2e6078;
            case 0x2E6168u: goto label_2e6168;
            case 0x2E6170u: goto label_2e6170;
            case 0x2E6180u: goto label_2e6180;
            case 0x2E61D8u: goto label_2e61d8;
            case 0x2E61E8u: goto label_2e61e8;
            case 0x2E61F8u: goto label_2e61f8;
            case 0x2E62C0u: goto label_2e62c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6070u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E6078u;
label_2e6078:
    // 0x2e6078: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2E6078u;
    SET_GPR_U32(ctx, 31, 0x2E6080u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2E6078u, 0x2E6080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6080u;
label_2e6080:
    // 0x2e6080: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e6080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e6084: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E6084u;
    {
        const bool branch_taken_0x2e6084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e6084) {
            ctx->pc = 0x2E609Cu;
            goto label_2e609c;
        }
    }
    ctx->pc = 0x2E608Cu;
    // 0x2e608c: 0xc0b9540  jal         func_2E5500
    ctx->pc = 0x2E608Cu;
    SET_GPR_U32(ctx, 31, 0x2E6094u);
    ctx->pc = 0x2E5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5500u, 0x2E608Cu, 0x2E6094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6094u;
label_2e6094:
    // 0x2e6094: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x2E6094u;
    {
        const bool branch_taken_0x2e6094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6094u;
        // 0x2e6098: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6094) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E609Cu;
label_2e609c:
    // 0x2e609c: 0xc2f0120  jal         func_BC0480
    ctx->pc = 0x2E609Cu;
    SET_GPR_U32(ctx, 31, 0x2E60A4u);
    ctx->pc = 0xBC0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0480u, 0x2E609Cu, 0x2E60A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E60A4u;
label_2e60a4:
    // 0x2e60a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e60a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e60a8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E60A8u;
    {
        const bool branch_taken_0x2e60a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e60a8) {
            ctx->pc = 0x2E60CCu;
            goto label_2e60cc;
        }
    }
    ctx->pc = 0x2E60B0u;
    // 0x2e60b0: 0xc2f0120  jal         func_BC0480
    ctx->pc = 0x2E60B0u;
    SET_GPR_U32(ctx, 31, 0x2E60B8u);
    ctx->pc = 0xBC0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0480u, 0x2E60B0u, 0x2E60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E60B8u;
label_2e60b8:
    // 0x2e60b8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2e60b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e60bc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2e60bcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e60c0: 0x0  nop
    ctx->pc = 0x2e60c0u;
    // NOP
    // 0x2e60c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E60C4u;
    {
        const bool branch_taken_0x2e60c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E60C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E60C4u;
        // 0x2e60c8: 0x1810  mfhi        $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e60c4) {
            ctx->pc = 0x2E60D0u;
            goto label_2e60d0;
        }
    }
    ctx->pc = 0x2E60CCu;
label_2e60cc:
    // 0x2e60cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e60ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e60d0:
    // 0x2e60d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2e60d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e60d4: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x2e60d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e60d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e60d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e60dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e60dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e60e0: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x2e60e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2e60e4: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2e60e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2e60e8: 0x3c0245e7  lui         $v0, 0x45E7
    ctx->pc = 0x2e60e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17895 << 16));
    // 0x2e60ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e60ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e60f0: 0x34420667  ori         $v0, $v0, 0x667
    ctx->pc = 0x2e60f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1639);
    // 0x2e60f4: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x2e60f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2e60f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e60f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e60fc: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x2e60fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e6100: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2e6100u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2e6104: 0x0  nop
    ctx->pc = 0x2e6104u;
    // NOP
    // 0x2e6108: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2e6108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2e610c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2e610cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2e6110: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2e6110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e6114: 0x450001a3  bc1f        . + 4 + (0x1A3 << 2)
    ctx->pc = 0x2E6114u;
    {
        const bool branch_taken_0x2e6114 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e6114) {
            ctx->pc = 0x2E67A4u;
            goto label_2e67a4;
        }
    }
    ctx->pc = 0x2E611Cu;
    // 0x2e611c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2e611cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2e6120: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2e6120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2e6124: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e6124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e6128: 0x0  nop
    ctx->pc = 0x2e6128u;
    // NOP
    // 0x2e612c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e612cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e6130: 0x4500019c  bc1f        . + 4 + (0x19C << 2)
    ctx->pc = 0x2E6130u;
    {
        const bool branch_taken_0x2e6130 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e6130) {
            ctx->pc = 0x2E67A4u;
            goto label_2e67a4;
        }
    }
    ctx->pc = 0x2E6138u;
    // 0x2e6138: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x2e6138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e613c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2e613cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2e6140: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x2e6140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x2e6144: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2e6144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2e6148: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e6148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e614c: 0x0  nop
    ctx->pc = 0x2e614cu;
    // NOP
    // 0x2e6150: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e6150u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e6154: 0x45000193  bc1f        . + 4 + (0x193 << 2)
    ctx->pc = 0x2E6154u;
    {
        const bool branch_taken_0x2e6154 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e6154) {
            ctx->pc = 0x2E67A4u;
            goto label_2e67a4;
        }
    }
    ctx->pc = 0x2E615Cu;
    // 0x2e615c: 0x2410002b  addiu       $s0, $zero, 0x2B
    ctx->pc = 0x2e615cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e6160:
    // 0x2e6160: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x2E6160u;
    {
        const bool branch_taken_0x2e6160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6160u;
        // 0x2e6164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6160) {
            ctx->pc = 0x2E66C0u;
            goto label_2e66c0;
        }
    }
    ctx->pc = 0x2E6168u;
label_2e6168:
    // 0x2e6168: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x2E6168u;
    {
        const bool branch_taken_0x2e6168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6168u;
        // 0x2e616c: 0x2410003a  addiu       $s0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6168) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E6170u;
label_2e6170:
    // 0x2e6170: 0xc0b9684  jal         func_2E5A10
    ctx->pc = 0x2E6170u;
    SET_GPR_U32(ctx, 31, 0x2E6178u);
    ctx->pc = 0x2E5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5A10u, 0x2E6170u, 0x2E6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6178u;
label_2e6178:
    // 0x2e6178: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x2E6178u;
    {
        const bool branch_taken_0x2e6178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6178u;
        // 0x2e617c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6178) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E6180u;
label_2e6180:
    // 0x2e6180: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e6180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e6184: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e6184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e6188: 0x9044e784  lbu         $a0, -0x187C($v0)
    ctx->pc = 0x2e6188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7E784u));
    // 0x2e618c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E618Cu;
    {
        const bool branch_taken_0x2e618c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e618c) {
            ctx->pc = 0x2E61A8u;
            goto label_2e61a8;
        }
    }
    ctx->pc = 0x2E6194u;
    // 0x2e6194: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e6194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e6198: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e6198u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e619c: 0x0  nop
    ctx->pc = 0x2e619cu;
    // NOP
    // 0x2e61a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E61A0u;
    {
        const bool branch_taken_0x2e61a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61A0u;
        // 0x2e61a4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e61a0) {
            ctx->pc = 0x2E61ACu;
            goto label_2e61ac;
        }
    }
    ctx->pc = 0x2E61A8u;
label_2e61a8:
    // 0x2e61a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e61a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e61ac:
    // 0x2e61ac: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2e61acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e61b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e61b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e61b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e61b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2e61b8: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2e61b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2e61bc: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x2e61bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2e61c0: 0x2410004c  addiu       $s0, $zero, 0x4C
    ctx->pc = 0x2e61c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2e61c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e61c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e61c8: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x2e61c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2e61cc: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x2e61ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2e61d0: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x2E61D0u;
    {
        const bool branch_taken_0x2e61d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61D0u;
        // 0x2e61d4: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e61d0) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E61D8u;
label_2e61d8:
    // 0x2e61d8: 0xc0b9644  jal         func_2E5910
    ctx->pc = 0x2E61D8u;
    SET_GPR_U32(ctx, 31, 0x2E61E0u);
    ctx->pc = 0x2E5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5910u, 0x2E61D8u, 0x2E61E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E61E0u;
label_2e61e0:
    // 0x2e61e0: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x2E61E0u;
    {
        const bool branch_taken_0x2e61e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61E0u;
        // 0x2e61e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e61e0) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E61E8u;
label_2e61e8:
    // 0x2e61e8: 0xc0b95b0  jal         func_2E56C0
    ctx->pc = 0x2E61E8u;
    SET_GPR_U32(ctx, 31, 0x2E61F0u);
    ctx->pc = 0x2E56C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E56C0u, 0x2E61E8u, 0x2E61F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E61F0u;
label_2e61f0:
    // 0x2e61f0: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x2E61F0u;
    {
        const bool branch_taken_0x2e61f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E61F0u;
        // 0x2e61f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e61f0) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E61F8u;
label_2e61f8:
    // 0x2e61f8: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2E61F8u;
    SET_GPR_U32(ctx, 31, 0x2E6200u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2E61F8u, 0x2E6200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6200u;
label_2e6200:
    // 0x2e6200: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2e6200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2e6204: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E6204u;
    {
        const bool branch_taken_0x2e6204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e6204) {
            ctx->pc = 0x2E621Cu;
            goto label_2e621c;
        }
    }
    ctx->pc = 0x2E620Cu;
    // 0x2e620c: 0xc0b96e0  jal         func_2E5B80
    ctx->pc = 0x2E620Cu;
    SET_GPR_U32(ctx, 31, 0x2E6214u);
    ctx->pc = 0x2E6210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E620Cu;
    // 0x2e6210: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5B80u, 0x2E620Cu, 0x2E6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6214u;
label_2e6214:
    // 0x2e6214: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x2E6214u;
    {
        const bool branch_taken_0x2e6214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6214u;
        // 0x2e6218: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6214) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E621Cu;
label_2e621c:
    // 0x2e621c: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2E621Cu;
    SET_GPR_U32(ctx, 31, 0x2E6224u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2E621Cu, 0x2E6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6224u;
label_2e6224:
    // 0x2e6224: 0x14400161  bnez        $v0, . + 4 + (0x161 << 2)
    ctx->pc = 0x2E6224u;
    {
        const bool branch_taken_0x2e6224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6224) {
            ctx->pc = 0x2E67ACu;
            goto label_2e67ac;
        }
    }
    ctx->pc = 0x2E622Cu;
    // 0x2e622c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e622cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6230: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e6230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e6234: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e6234u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e6238: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E6238u;
    {
        const bool branch_taken_0x2e6238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6238) {
            ctx->pc = 0x2E6254u;
            goto label_2e6254;
        }
    }
    ctx->pc = 0x2E6240u;
    // 0x2e6240: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e6240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e6244: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e6244u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e6248: 0x0  nop
    ctx->pc = 0x2e6248u;
    // NOP
    // 0x2e624c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E624Cu;
    {
        const bool branch_taken_0x2e624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E624Cu;
        // 0x2e6250: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e624c) {
            ctx->pc = 0x2E6258u;
            goto label_2e6258;
        }
    }
    ctx->pc = 0x2E6254u;
label_2e6254:
    // 0x2e6254: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e6254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6258:
    // 0x2e6258: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e6258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e625c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e625cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6260: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e6260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e6264: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e6264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e6268: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e6268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e626c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e626cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e6270: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e6270u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e6274: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E6274u;
    {
        const bool branch_taken_0x2e6274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6274) {
            ctx->pc = 0x2E629Cu;
            goto label_2e629c;
        }
    }
    ctx->pc = 0x2E627Cu;
    // 0x2e627c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e627cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6280: 0x90421910  lbu         $v0, 0x1910($v0)
    ctx->pc = 0x2e6280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571910u));
    // 0x2e6284: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6284u;
    {
        const bool branch_taken_0x2e6284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6284) {
            ctx->pc = 0x2E6294u;
            goto label_2e6294;
        }
    }
    ctx->pc = 0x2E628Cu;
    // 0x2e628c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2E628Cu;
    {
        const bool branch_taken_0x2e628c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E628Cu;
        // 0x2e6290: 0x24100022  addiu       $s0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e628c) {
            ctx->pc = 0x2E62B8u;
            goto label_2e62b8;
        }
    }
    ctx->pc = 0x2E6294u;
label_2e6294:
    // 0x2e6294: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E6294u;
    {
        const bool branch_taken_0x2e6294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6294u;
        // 0x2e6298: 0x2410001d  addiu       $s0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6294) {
            ctx->pc = 0x2E62B8u;
            goto label_2e62b8;
        }
    }
    ctx->pc = 0x2E629Cu;
label_2e629c:
    // 0x2e629c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e629cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e62a0: 0x90421910  lbu         $v0, 0x1910($v0)
    ctx->pc = 0x2e62a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571910u));
    // 0x2e62a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E62A4u;
    {
        const bool branch_taken_0x2e62a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e62a4) {
            ctx->pc = 0x2E62B4u;
            goto label_2e62b4;
        }
    }
    ctx->pc = 0x2E62ACu;
    // 0x2e62ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E62ACu;
    {
        const bool branch_taken_0x2e62ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62ACu;
        // 0x2e62b0: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e62ac) {
            ctx->pc = 0x2E62B8u;
            goto label_2e62b8;
        }
    }
    ctx->pc = 0x2E62B4u;
label_2e62b4:
    // 0x2e62b4: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x2e62b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2e62b8:
    // 0x2e62b8: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x2E62B8u;
    {
        const bool branch_taken_0x2e62b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e62b8) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E62C0u;
label_2e62c0:
    // 0x2e62c0: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x2e62c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2e62c4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2e62c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2e62c8: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x2e62c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2e62cc: 0x102000ed  beqz        $at, . + 4 + (0xED << 2)
    ctx->pc = 0x2E62CCu;
    {
        const bool branch_taken_0x2e62cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e62cc) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E62D4u;
    // 0x2e62d4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e62d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e62d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e62d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e62dc: 0x2463d7b0  addiu       $v1, $v1, -0x2850
    ctx->pc = 0x2e62dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956976));
    // 0x2e62e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e62e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e62e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e62e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e62e8: 0x400008  jr          $v0
    ctx->pc = 0x2E62E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E62F0u: goto label_2e62f0;
            case 0x2E6300u: goto label_2e6300;
            case 0x2E6358u: goto label_2e6358;
            case 0x2E6420u: goto label_2e6420;
            case 0x2E6430u: goto label_2e6430;
            case 0x2E6438u: goto label_2e6438;
            case 0x2E64B0u: goto label_2e64b0;
            case 0x2E6524u: goto label_2e6524;
            case 0x2E65B8u: goto label_2e65b8;
            case 0x2E6684u: goto label_2e6684;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E62E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E62F0u;
label_2e62f0:
    // 0x2e62f0: 0xc0b97bc  jal         func_2E5EF0
    ctx->pc = 0x2E62F0u;
    SET_GPR_U32(ctx, 31, 0x2E62F8u);
    ctx->pc = 0x2E5EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5EF0u, 0x2E62F0u, 0x2E62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E62F8u;
label_2e62f8:
    // 0x2e62f8: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x2E62F8u;
    {
        const bool branch_taken_0x2e62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E62F8u;
        // 0x2e62fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e62f8) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6300u;
label_2e6300:
    // 0x2e6300: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6304: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e6304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e6308: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e6308u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e630c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E630Cu;
    {
        const bool branch_taken_0x2e630c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e630c) {
            ctx->pc = 0x2E6328u;
            goto label_2e6328;
        }
    }
    ctx->pc = 0x2E6314u;
    // 0x2e6314: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e6314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e6318: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e6318u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e631c: 0x0  nop
    ctx->pc = 0x2e631cu;
    // NOP
    // 0x2e6320: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6320u;
    {
        const bool branch_taken_0x2e6320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6320u;
        // 0x2e6324: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6320) {
            ctx->pc = 0x2E632Cu;
            goto label_2e632c;
        }
    }
    ctx->pc = 0x2E6328u;
label_2e6328:
    // 0x2e6328: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e6328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e632c:
    // 0x2e632c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2e632cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e6330: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e6330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e6334: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e6334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2e6338: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2e6338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2e633c: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x2e633cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2e6340: 0x24100019  addiu       $s0, $zero, 0x19
    ctx->pc = 0x2e6340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2e6344: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e6344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e6348: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x2e6348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2e634c: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x2e634cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2e6350: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x2E6350u;
    {
        const bool branch_taken_0x2e6350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6350u;
        // 0x2e6354: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6350) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6358u;
label_2e6358:
    // 0x2e6358: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2e6358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e635c: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x2e635cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e6360: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2e6360u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2e6364: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2e6364u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2e6368: 0x0  nop
    ctx->pc = 0x2e6368u;
    // NOP
    // 0x2e636c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E636Cu;
    {
        const bool branch_taken_0x2e636c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2e636c) {
            ctx->pc = 0x2E637Cu;
            goto label_2e637c;
        }
    }
    ctx->pc = 0x2E6374u;
    // 0x2e6374: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6374u;
    {
        const bool branch_taken_0x2e6374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6374u;
        // 0x2e6378: 0x2841241a  slti        $at, $v0, 0x241A (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9242) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6374) {
            ctx->pc = 0x2E6384u;
            goto label_2e6384;
        }
    }
    ctx->pc = 0x2E637Cu;
label_2e637c:
    // 0x2e637c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2e637cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2e6380: 0x2841241a  slti        $at, $v0, 0x241A
    ctx->pc = 0x2e6380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9242) ? 1 : 0);
label_2e6384:
    // 0x2e6384: 0x142000bf  bnez        $at, . + 4 + (0xBF << 2)
    ctx->pc = 0x2E6384u;
    {
        const bool branch_taken_0x2e6384 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6384) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E638Cu;
    // 0x2e638c: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x2e638cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e6390: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2e6390u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2e6394: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2e6394u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2e6398: 0x0  nop
    ctx->pc = 0x2e6398u;
    // NOP
    // 0x2e639c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E639Cu;
    {
        const bool branch_taken_0x2e639c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2e639c) {
            ctx->pc = 0x2E63ACu;
            goto label_2e63ac;
        }
    }
    ctx->pc = 0x2E63A4u;
    // 0x2e63a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E63A4u;
    {
        const bool branch_taken_0x2e63a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E63A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63A4u;
        // 0x2e63a8: 0x28411428  slti        $at, $v0, 0x1428 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5160) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e63a4) {
            ctx->pc = 0x2E63B4u;
            goto label_2e63b4;
        }
    }
    ctx->pc = 0x2E63ACu;
label_2e63ac:
    // 0x2e63ac: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2e63acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2e63b0: 0x28411428  slti        $at, $v0, 0x1428
    ctx->pc = 0x2e63b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5160) ? 1 : 0);
label_2e63b4:
    // 0x2e63b4: 0x102000b3  beqz        $at, . + 4 + (0xB3 << 2)
    ctx->pc = 0x2E63B4u;
    {
        const bool branch_taken_0x2e63b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e63b4) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E63BCu;
    // 0x2e63bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e63bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e63c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e63c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e63c4: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e63c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e63c8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E63C8u;
    {
        const bool branch_taken_0x2e63c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e63c8) {
            ctx->pc = 0x2E63E4u;
            goto label_2e63e4;
        }
    }
    ctx->pc = 0x2E63D0u;
    // 0x2e63d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e63d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e63d4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e63d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e63d8: 0x0  nop
    ctx->pc = 0x2e63d8u;
    // NOP
    // 0x2e63dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E63DCu;
    {
        const bool branch_taken_0x2e63dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63DCu;
        // 0x2e63e0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e63dc) {
            ctx->pc = 0x2E63E8u;
            goto label_2e63e8;
        }
    }
    ctx->pc = 0x2E63E4u;
label_2e63e4:
    // 0x2e63e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e63e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e63e8:
    // 0x2e63e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e63e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e63ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e63ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e63f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e63f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e63f4: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e63f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e63f8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e63f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e63fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e63fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e6400: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e6400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e6404: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6404u;
    {
        const bool branch_taken_0x2e6404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6404) {
            ctx->pc = 0x2E6414u;
            goto label_2e6414;
        }
    }
    ctx->pc = 0x2E640Cu;
    // 0x2e640c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E640Cu;
    {
        const bool branch_taken_0x2e640c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E640Cu;
        // 0x2e6410: 0x24100017  addiu       $s0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e640c) {
            ctx->pc = 0x2E6418u;
            goto label_2e6418;
        }
    }
    ctx->pc = 0x2E6414u;
label_2e6414:
    // 0x2e6414: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x2e6414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2e6418:
    // 0x2e6418: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2E6418u;
    {
        const bool branch_taken_0x2e6418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6418) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6420u;
label_2e6420:
    // 0x2e6420: 0xc0b973c  jal         func_2E5CF0
    ctx->pc = 0x2E6420u;
    SET_GPR_U32(ctx, 31, 0x2E6428u);
    ctx->pc = 0x2E5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5CF0u, 0x2E6420u, 0x2E6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6428u;
label_2e6428:
    // 0x2e6428: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2E6428u;
    {
        const bool branch_taken_0x2e6428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6428u;
        // 0x2e642c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6428) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6430u;
label_2e6430:
    // 0x2e6430: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x2E6430u;
    {
        const bool branch_taken_0x2e6430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6430u;
        // 0x2e6434: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6430) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6438u;
label_2e6438:
    // 0x2e6438: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x2e6438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2e643c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e643cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e6440: 0x14620090  bne         $v1, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x2E6440u;
    {
        const bool branch_taken_0x2e6440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6440) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6448u;
    // 0x2e6448: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e644c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e6450: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e6450u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e6454: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E6454u;
    {
        const bool branch_taken_0x2e6454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6454) {
            ctx->pc = 0x2E6470u;
            goto label_2e6470;
        }
    }
    ctx->pc = 0x2E645Cu;
    // 0x2e645c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e645cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e6460: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e6460u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e6464: 0x0  nop
    ctx->pc = 0x2e6464u;
    // NOP
    // 0x2e6468: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6468u;
    {
        const bool branch_taken_0x2e6468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6468u;
        // 0x2e646c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6468) {
            ctx->pc = 0x2E6474u;
            goto label_2e6474;
        }
    }
    ctx->pc = 0x2E6470u;
label_2e6470:
    // 0x2e6470: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e6470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6474:
    // 0x2e6474: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2e6474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e6478: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e6478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e647c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2e647cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2e6480: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2e6480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2e6484: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2e6484u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2e6488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e648c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e648cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e6490: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x2e6490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2e6494: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6494u;
    {
        const bool branch_taken_0x2e6494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6494) {
            ctx->pc = 0x2E64A4u;
            goto label_2e64a4;
        }
    }
    ctx->pc = 0x2E649Cu;
    // 0x2e649c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E649Cu;
    {
        const bool branch_taken_0x2e649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E64A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E649Cu;
        // 0x2e64a0: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e649c) {
            ctx->pc = 0x2E64A8u;
            goto label_2e64a8;
        }
    }
    ctx->pc = 0x2E64A4u;
label_2e64a4:
    // 0x2e64a4: 0x24100015  addiu       $s0, $zero, 0x15
    ctx->pc = 0x2e64a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_2e64a8:
    // 0x2e64a8: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x2E64A8u;
    {
        const bool branch_taken_0x2e64a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e64a8) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E64B0u;
label_2e64b0:
    // 0x2e64b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e64b4: 0x90431819  lbu         $v1, 0x1819($v0)
    ctx->pc = 0x2e64b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e64b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e64b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e64bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E64BCu;
    {
        const bool branch_taken_0x2e64bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e64bc) {
            ctx->pc = 0x2E64D8u;
            goto label_2e64d8;
        }
    }
    ctx->pc = 0x2E64C4u;
    // 0x2e64c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e64c8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2e64c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e64cc: 0x0  nop
    ctx->pc = 0x2e64ccu;
    // NOP
    // 0x2e64d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E64D0u;
    {
        const bool branch_taken_0x2e64d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E64D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E64D0u;
        // 0x2e64d4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e64d0) {
            ctx->pc = 0x2E64DCu;
            goto label_2e64dc;
        }
    }
    ctx->pc = 0x2E64D8u;
label_2e64d8:
    // 0x2e64d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e64d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e64dc:
    // 0x2e64dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e64dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e64e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e64e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e64e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e64e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e64e8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e64e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e64ec: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e64ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e64f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2e64f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e64f4: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x2e64f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2e64f8: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x2E64F8u;
    {
        const bool branch_taken_0x2e64f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e64f8) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6500u;
    // 0x2e6500: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x2e6500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2e6504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6508: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6508u;
    {
        const bool branch_taken_0x2e6508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6508) {
            ctx->pc = 0x2E6518u;
            goto label_2e6518;
        }
    }
    ctx->pc = 0x2E6510u;
    // 0x2e6510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6510u;
    {
        const bool branch_taken_0x2e6510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6510u;
        // 0x2e6514: 0x24100011  addiu       $s0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6510) {
            ctx->pc = 0x2E651Cu;
            goto label_2e651c;
        }
    }
    ctx->pc = 0x2E6518u;
label_2e6518:
    // 0x2e6518: 0x24100016  addiu       $s0, $zero, 0x16
    ctx->pc = 0x2e6518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2e651c:
    // 0x2e651c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2E651Cu;
    {
        const bool branch_taken_0x2e651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e651c) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6524u;
label_2e6524:
    // 0x2e6524: 0x90830024  lbu         $v1, 0x24($a0)
    ctx->pc = 0x2e6524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2e6528: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e6528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2e652c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E652Cu;
    {
        const bool branch_taken_0x2e652c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e652c) {
            ctx->pc = 0x2E6554u;
            goto label_2e6554;
        }
    }
    ctx->pc = 0x2E6534u;
    // 0x2e6534: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e6534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e6538: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E6538u;
    {
        const bool branch_taken_0x2e6538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6538) {
            ctx->pc = 0x2E6554u;
            goto label_2e6554;
        }
    }
    ctx->pc = 0x2E6540u;
    // 0x2e6540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6544: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6544u;
    {
        const bool branch_taken_0x2e6544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6544) {
            ctx->pc = 0x2E6554u;
            goto label_2e6554;
        }
    }
    ctx->pc = 0x2E654Cu;
    // 0x2e654c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2E654Cu;
    {
        const bool branch_taken_0x2e654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e654c) {
            ctx->pc = 0x2E65B0u;
            goto label_2e65b0;
        }
    }
    ctx->pc = 0x2E6554u;
label_2e6554:
    // 0x2e6554: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6558: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e6558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e655c: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e655cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e6560: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E6560u;
    {
        const bool branch_taken_0x2e6560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6560) {
            ctx->pc = 0x2E657Cu;
            goto label_2e657c;
        }
    }
    ctx->pc = 0x2E6568u;
    // 0x2e6568: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e6568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e656c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e656cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e6570: 0x0  nop
    ctx->pc = 0x2e6570u;
    // NOP
    // 0x2e6574: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6574u;
    {
        const bool branch_taken_0x2e6574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6574u;
        // 0x2e6578: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6574) {
            ctx->pc = 0x2E6580u;
            goto label_2e6580;
        }
    }
    ctx->pc = 0x2E657Cu;
label_2e657c:
    // 0x2e657c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e657cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6580:
    // 0x2e6580: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e6580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e6584: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6588: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e6588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e658c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e6590: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e6590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e6594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e6598: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e6598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e659c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E659Cu;
    {
        const bool branch_taken_0x2e659c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e659c) {
            ctx->pc = 0x2E65ACu;
            goto label_2e65ac;
        }
    }
    ctx->pc = 0x2E65A4u;
    // 0x2e65a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E65A4u;
    {
        const bool branch_taken_0x2e65a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E65A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E65A4u;
        // 0x2e65a8: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e65a4) {
            ctx->pc = 0x2E65B0u;
            goto label_2e65b0;
        }
    }
    ctx->pc = 0x2E65ACu;
label_2e65ac:
    // 0x2e65ac: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x2e65acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2e65b0:
    // 0x2e65b0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2E65B0u;
    {
        const bool branch_taken_0x2e65b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e65b0) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E65B8u;
label_2e65b8:
    // 0x2e65b8: 0x90820029  lbu         $v0, 0x29($a0)
    ctx->pc = 0x2e65b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 41)));
    // 0x2e65bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2e65bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2e65c0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E65C0u;
    {
        const bool branch_taken_0x2e65c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e65c0) {
            ctx->pc = 0x2E6628u;
            goto label_2e6628;
        }
    }
    ctx->pc = 0x2E65C8u;
    // 0x2e65c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e65c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e65cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e65ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e65d0: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e65d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e65d4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E65D4u;
    {
        const bool branch_taken_0x2e65d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e65d4) {
            ctx->pc = 0x2E65F0u;
            goto label_2e65f0;
        }
    }
    ctx->pc = 0x2E65DCu;
    // 0x2e65dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e65dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e65e0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e65e0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e65e4: 0x0  nop
    ctx->pc = 0x2e65e4u;
    // NOP
    // 0x2e65e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E65E8u;
    {
        const bool branch_taken_0x2e65e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E65E8u;
        // 0x2e65ec: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e65e8) {
            ctx->pc = 0x2E65F4u;
            goto label_2e65f4;
        }
    }
    ctx->pc = 0x2E65F0u;
label_2e65f0:
    // 0x2e65f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e65f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e65f4:
    // 0x2e65f4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e65f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e65f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e65f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e65fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e65fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e6600: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e6600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e6604: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e6604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e6608: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e660c: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e660cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e6610: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6610u;
    {
        const bool branch_taken_0x2e6610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6610) {
            ctx->pc = 0x2E6620u;
            goto label_2e6620;
        }
    }
    ctx->pc = 0x2E6618u;
    // 0x2e6618: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2E6618u;
    {
        const bool branch_taken_0x2e6618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6618u;
        // 0x2e661c: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6618) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6620u;
label_2e6620:
    // 0x2e6620: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2E6620u;
    {
        const bool branch_taken_0x2e6620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6620u;
        // 0x2e6624: 0x24100013  addiu       $s0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6620) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6628u;
label_2e6628:
    // 0x2e6628: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e662c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e662cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e6630: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e6630u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e6634: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E6634u;
    {
        const bool branch_taken_0x2e6634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6634) {
            ctx->pc = 0x2E6650u;
            goto label_2e6650;
        }
    }
    ctx->pc = 0x2E663Cu;
    // 0x2e663c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e6640: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e6640u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e6644: 0x0  nop
    ctx->pc = 0x2e6644u;
    // NOP
    // 0x2e6648: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6648u;
    {
        const bool branch_taken_0x2e6648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6648u;
        // 0x2e664c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6648) {
            ctx->pc = 0x2E6654u;
            goto label_2e6654;
        }
    }
    ctx->pc = 0x2E6650u;
label_2e6650:
    // 0x2e6650: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e6650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6654:
    // 0x2e6654: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e6654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e6658: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e665c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e665cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e6660: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e6660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e6664: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e6664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e6668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e666c: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e666cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e6670: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6670u;
    {
        const bool branch_taken_0x2e6670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6670) {
            ctx->pc = 0x2E6680u;
            goto label_2e6680;
        }
    }
    ctx->pc = 0x2E6678u;
    // 0x2e6678: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6678u;
    {
        const bool branch_taken_0x2e6678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6678u;
        // 0x2e667c: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6678) {
            ctx->pc = 0x2E6684u;
            goto label_2e6684;
        }
    }
    ctx->pc = 0x2E6680u;
label_2e6680:
    // 0x2e6680: 0x24100012  addiu       $s0, $zero, 0x12
    ctx->pc = 0x2e6680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2e6684:
    // 0x2e6684: 0xc2f2b28  jal         func_BCACA0
    ctx->pc = 0x2E6684u;
    SET_GPR_U32(ctx, 31, 0x2E668Cu);
    ctx->pc = 0xBCACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCACA0u, 0x2E6684u, 0x2E668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E668Cu;
label_2e668c:
    // 0x2e668c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2E668Cu;
    {
        const bool branch_taken_0x2e668c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e668c) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E6694u;
    // 0x2e6694: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2E6694u;
    SET_GPR_U32(ctx, 31, 0x2E669Cu);
    ctx->pc = 0x2E6698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6694u;
    // 0x2e6698: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2E6694u, 0x2E669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E669Cu;
label_2e669c:
    // 0x2e669c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E669Cu;
    {
        const bool branch_taken_0x2e669c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e669c) {
            ctx->pc = 0x2E66A8u;
            goto label_2e66a8;
        }
    }
    ctx->pc = 0x2E66A4u;
    // 0x2e66a4: 0x24100049  addiu       $s0, $zero, 0x49
    ctx->pc = 0x2e66a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_2e66a8:
    // 0x2e66a8: 0xc2f2b5c  jal         func_BCAD70
    ctx->pc = 0x2E66A8u;
    SET_GPR_U32(ctx, 31, 0x2E66B0u);
    ctx->pc = 0x2E66ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E66A8u;
    // 0x2e66ac: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCAD70u, 0x2E66A8u, 0x2E66B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E66B0u;
label_2e66b0:
    // 0x2e66b0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E66B0u;
    {
        const bool branch_taken_0x2e66b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e66b0) {
            ctx->pc = 0x2E66BCu;
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E66B8u;
    // 0x2e66b8: 0x2410004a  addiu       $s0, $zero, 0x4A
    ctx->pc = 0x2e66b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_2e66bc:
    // 0x2e66bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e66bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e66c0:
    // 0x2e66c0: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E66C0u;
    SET_GPR_U32(ctx, 31, 0x2E66C8u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E66C0u, 0x2E66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E66C8u;
label_2e66c8:
    // 0x2e66c8: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E66C8u;
    SET_GPR_U32(ctx, 31, 0x2E66D0u);
    ctx->pc = 0x2E66CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E66C8u;
    // 0x2e66cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E66C8u, 0x2E66D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E66D0u;
label_2e66d0:
    // 0x2e66d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e66d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e66d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e66d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e66d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E66D8u;
    {
        const bool branch_taken_0x2e66d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e66d8) {
            ctx->pc = 0x2E66F0u;
            goto label_2e66f0;
        }
    }
    ctx->pc = 0x2E66E0u;
    // 0x2e66e0: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e66e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e66e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e66e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e66e8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E66E8u;
    SET_GPR_U32(ctx, 31, 0x2E66F0u);
    ctx->pc = 0x2E66ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E66E8u;
    // 0x2e66ec: 0x24a56a60  addiu       $a1, $a1, 0x6A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E66E8u, 0x2E66F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E66F0u;
label_2e66f0:
    // 0x2e66f0: 0xc05355c  jal         func_14D570
    ctx->pc = 0x2E66F0u;
    SET_GPR_U32(ctx, 31, 0x2E66F8u);
    ctx->pc = 0x14D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D570u, 0x2E66F0u, 0x2E66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E66F8u;
label_2e66f8:
    // 0x2e66f8: 0xc053550  jal         func_14D540
    ctx->pc = 0x2E66F8u;
    SET_GPR_U32(ctx, 31, 0x2E6700u);
    ctx->pc = 0x2E66FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E66F8u;
    // 0x2e66fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D540u, 0x2E66F8u, 0x2E6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6700u;
label_2e6700:
    // 0x2e6700: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E6700u;
    {
        const bool branch_taken_0x2e6700 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6700u;
        // 0x2e6704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6700) {
            ctx->pc = 0x2E6728u;
            goto label_2e6728;
        }
    }
    ctx->pc = 0x2E6708u;
    // 0x2e6708: 0x8f82826c  lw          $v0, -0x7D94($gp)
    ctx->pc = 0x2e6708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    // 0x2e670c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E670Cu;
    {
        const bool branch_taken_0x2e670c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e670c) {
            ctx->pc = 0x2E6728u;
            goto label_2e6728;
        }
    }
    ctx->pc = 0x2E6714u;
    // 0x2e6714: 0x8f828270  lw          $v0, -0x7D90($gp)
    ctx->pc = 0x2e6714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935152)));
    // 0x2e6718: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6718u;
    {
        const bool branch_taken_0x2e6718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6718) {
            ctx->pc = 0x2E6728u;
            goto label_2e6728;
        }
    }
    ctx->pc = 0x2E6720u;
    // 0x2e6720: 0xc0b0a7c  jal         func_2C29F0
    ctx->pc = 0x2E6720u;
    SET_GPR_U32(ctx, 31, 0x2E6728u);
    ctx->pc = 0x2E6724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6720u;
    // 0x2e6724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C29F0u, 0x2E6720u, 0x2E6728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6728u;
label_2e6728:
    // 0x2e6728: 0xaf92826c  sw          $s2, -0x7D94($gp)
    ctx->pc = 0x2e6728u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935148), GPR_U32(ctx, 18));
    // 0x2e672c: 0xaf908270  sw          $s0, -0x7D90($gp)
    ctx->pc = 0x2e672cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935152), GPR_U32(ctx, 16));
label_2e6730:
    // 0x2e6730: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2e6730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2e6734: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2e6734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e6738: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x2e6738u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2e673c: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E673Cu;
    {
        const bool branch_taken_0x2e673c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e673c) {
            ctx->pc = 0x2E6788u;
            goto label_2e6788;
        }
    }
    ctx->pc = 0x2E6744u;
    // 0x2e6744: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2e6744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2e6748: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2E6748u;
    {
        const bool branch_taken_0x2e6748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6748) {
            ctx->pc = 0x2E6788u;
            goto label_2e6788;
        }
    }
    ctx->pc = 0x2E6750u;
    // 0x2e6750: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2e6750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e6754: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E6754u;
    {
        const bool branch_taken_0x2e6754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6754) {
            ctx->pc = 0x2E6788u;
            goto label_2e6788;
        }
    }
    ctx->pc = 0x2E675Cu;
    // 0x2e675c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2e675cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2e6760: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E6760u;
    {
        const bool branch_taken_0x2e6760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6760) {
            ctx->pc = 0x2E6788u;
            goto label_2e6788;
        }
    }
    ctx->pc = 0x2E6768u;
    // 0x2e6768: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2e6768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2e676c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E676Cu;
    {
        const bool branch_taken_0x2e676c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e676c) {
            ctx->pc = 0x2E6788u;
            goto label_2e6788;
        }
    }
    ctx->pc = 0x2E6774u;
    // 0x2e6774: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6774u;
    SET_GPR_U32(ctx, 31, 0x2E677Cu);
    ctx->pc = 0x2E6778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6774u;
    // 0x2e6778: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6774u, 0x2E677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E677Cu;
label_2e677c:
    // 0x2e677c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e677cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6780: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E6780u;
    SET_GPR_U32(ctx, 31, 0x2E6788u);
    ctx->pc = 0x2E6784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6780u;
    // 0x2e6784: 0xa380a0fc  sb          $zero, -0x5F04($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942972), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E6780u, 0x2E6788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6788u;
label_2e6788:
    // 0x2e6788: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2e6788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2e678c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2e678cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e6790: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2e6790u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2e6794: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E6794u;
    {
        const bool branch_taken_0x2e6794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6794) {
            ctx->pc = 0x2E67BCu;
            goto label_2e67bc;
        }
    }
    ctx->pc = 0x2E679Cu;
label_2e679c:
    // 0x2e679c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2E679Cu;
    {
        const bool branch_taken_0x2e679c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E67A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E679Cu;
        // 0x2e67a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e679c) {
            ctx->pc = 0x2E67E0u;
            goto label_2e67e0;
        }
    }
    ctx->pc = 0x2E67A4u;
label_2e67a4:
    // 0x2e67a4: 0x1000fe6e  b           . + 4 + (-0x192 << 2)
    ctx->pc = 0x2E67A4u;
    {
        const bool branch_taken_0x2e67a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67A4u;
        // 0x2e67a8: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e67a4) {
            ctx->pc = 0x2E6160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6160;
        }
    }
    ctx->pc = 0x2E67ACu;
label_2e67ac:
    // 0x2e67ac: 0xc0b9570  jal         func_2E55C0
    ctx->pc = 0x2E67ACu;
    SET_GPR_U32(ctx, 31, 0x2E67B4u);
    ctx->pc = 0x2E67B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E67ACu;
    // 0x2e67b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E55C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E55C0u, 0x2E67ACu, 0x2E67B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E67B4u;
label_2e67b4:
    // 0x2e67b4: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x2E67B4u;
    {
        const bool branch_taken_0x2e67b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67B4u;
        // 0x2e67b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e67b4) {
            ctx->pc = 0x2E66BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e66bc;
        }
    }
    ctx->pc = 0x2E67BCu;
label_2e67bc:
    // 0x2e67bc: 0xc0d0c6c  jal         func_3431B0
    ctx->pc = 0x2E67BCu;
    SET_GPR_U32(ctx, 31, 0x2E67C4u);
    ctx->pc = 0x3431B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3431B0u, 0x2E67BCu, 0x2E67C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E67C4u;
label_2e67c4:
    // 0x2e67c4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2E67C4u;
    {
        const bool branch_taken_0x2e67c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e67c4) {
            ctx->pc = 0x2E679Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e679c;
        }
    }
    ctx->pc = 0x2E67CCu;
    // 0x2e67cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e67ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e67d0: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E67D0u;
    SET_GPR_U32(ctx, 31, 0x2E67D8u);
    ctx->pc = 0x2E67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E67D0u;
    // 0x2e67d4: 0xa380a0fc  sb          $zero, -0x5F04($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942972), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E67D0u, 0x2E67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E67D8u;
label_2e67d8:
    // 0x2e67d8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E67D8u;
    {
        const bool branch_taken_0x2e67d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e67d8) {
            ctx->pc = 0x2E679Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e679c;
        }
    }
    ctx->pc = 0x2E67E0u;
label_2e67e0:
    // 0x2e67e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e67e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e67e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e67e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e67e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e67e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e67ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e67ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e67f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E67F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E67F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E67F0u;
        // 0x2e67f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E67F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E67F8u;
    // 0x2e67f8: 0x0  nop
    ctx->pc = 0x2e67f8u;
    // NOP
    // 0x2e67fc: 0x0  nop
    ctx->pc = 0x2e67fcu;
    // NOP
    ctx->pc = 0x2e6800u;
}
