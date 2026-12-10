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

// Function: sub_002C58A0
// Address: 0x2c58a0 - 0x2c5ad0
void sub_002C58A0_0x2c58a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C58A0_0x2c58a0");
#endif

    switch (ctx->pc) {
        case 0x2c58c0u: goto label_2c58c0;
        case 0x2c59d0u: goto label_2c59d0;
        case 0x2c5a24u: goto label_2c5a24;
        case 0x2c5a2cu: goto label_2c5a2c;
        case 0x2c5a50u: goto label_2c5a50;
        case 0x2c5a58u: goto label_2c5a58;
        case 0x2c5a60u: goto label_2c5a60;
        case 0x2c5a70u: goto label_2c5a70;
        case 0x2c5a84u: goto label_2c5a84;
        case 0x2c5a8cu: goto label_2c5a8c;
        case 0x2c5a9cu: goto label_2c5a9c;
        default: break;
    }

    ctx->pc = 0x2c58a0u;

    // 0x2c58a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c58a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c58a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c58a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c58a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c58a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c58ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c58acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c58b0: 0x9390a068  lbu         $s0, -0x5F98($gp)
    ctx->pc = 0x2c58b0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942824)));
    // 0x2c58b4: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x2c58b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x2c58b8: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C58B8u;
    SET_GPR_U32(ctx, 31, 0x2C58C0u);
    ctx->pc = 0x2C58BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C58B8u;
    // 0x2c58bc: 0xa382a068  sb          $v0, -0x5F98($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942824), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C58B8u, 0x2C58C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C58C0u;
label_2c58c0:
    // 0x2c58c0: 0x90430627  lbu         $v1, 0x627($v0)
    ctx->pc = 0x2c58c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1575)));
    // 0x2c58c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c58c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c58c8: 0x54620065  bnel        $v1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x2C58C8u;
    {
        const bool branch_taken_0x2c58c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c58c8) {
            ctx->pc = 0x2C58CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C58C8u;
            // 0x2c58cc: 0xaf80a064  sw          $zero, -0x5F9C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5A60u;
            goto label_2c5a60;
        }
    }
    ctx->pc = 0x2C58D0u;
    // 0x2c58d0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2c58d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2c58d4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2c58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c58d8: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C58D8u;
    {
        const bool branch_taken_0x2c58d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c58d8) {
            ctx->pc = 0x2C58ECu;
            goto label_2c58ec;
        }
    }
    ctx->pc = 0x2C58E0u;
    // 0x2c58e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2c58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c58e4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2c58e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c58e8: 0x1010  mfhi        $v0
    ctx->pc = 0x2c58e8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2c58ec:
    // 0x2c58ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c58ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c58f0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2c58f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c58f4: 0x90631819  lbu         $v1, 0x1819($v1)
    ctx->pc = 0x2c58f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
    // 0x2c58f8: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C58F8u;
    {
        const bool branch_taken_0x2c58f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c58f8) {
            ctx->pc = 0x2C58FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C58F8u;
            // 0x2c58fc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C590Cu;
            goto label_2c590c;
        }
    }
    ctx->pc = 0x2C5900u;
    // 0x2c5900: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2c5900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c5904: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x2c5904u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c5908: 0x3810  mfhi        $a3
    ctx->pc = 0x2c5908u;
    SET_GPR_U64(ctx, 7, ctx->hi);
label_2c590c:
    // 0x2c590c: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x2c590cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2c5910: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2c5910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2c5914: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x2c5914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2c5918: 0x24c6dfc3  addiu       $a2, $a2, -0x203D
    ctx->pc = 0x2c5918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959043));
    // 0x2c591c: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x2c591cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2c5920: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2c5920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2c5924: 0x72980  sll         $a1, $a3, 6
    ctx->pc = 0x2c5924u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x2c5928: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x2c5928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2c592c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2c592cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2c5930: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2c5930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2c5934: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2c5934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c5938: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2c5938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c593c: 0x54a20039  bnel        $a1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2C593Cu;
    {
        const bool branch_taken_0x2c593c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c593c) {
            ctx->pc = 0x2C5940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C593Cu;
            // 0x2c5940: 0xaf80a064  sw          $zero, -0x5F9C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5A24u;
            goto label_2c5a24;
        }
    }
    ctx->pc = 0x2C5944u;
    // 0x2c5944: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2c5944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c5948: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C5948u;
    {
        const bool branch_taken_0x2c5948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c5948) {
            ctx->pc = 0x2C594Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5948u;
            // 0x2c594c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C595Cu;
            goto label_2c595c;
        }
    }
    ctx->pc = 0x2C5950u;
    // 0x2c5950: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2c5950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c5954: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2c5954u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2c5958: 0x2810  mfhi        $a1
    ctx->pc = 0x2c5958u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2c595c:
    // 0x2c595c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2c595cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2c5960: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2c5960u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2c5964: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2c5964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2c5968: 0x24c6dfc4  addiu       $a2, $a2, -0x203C
    ctx->pc = 0x2c5968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959044));
    // 0x2c596c: 0x23980  sll         $a3, $v0, 6
    ctx->pc = 0x2c596cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2c5970: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x2c5970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2c5974: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2c5974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2c5978: 0x3c02c528  lui         $v0, 0xC528
    ctx->pc = 0x2c5978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50472 << 16));
    // 0x2c597c: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x2c597cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2c5980: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x2c5980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x2c5984: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c5984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5988: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x2c5988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c598c: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x2c598cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c5990: 0x0  nop
    ctx->pc = 0x2c5990u;
    // NOP
    // 0x2c5994: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c5994u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2c5998: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2c5998u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2c599c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2c599cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c59a0: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    ctx->pc = 0x2C59A0u;
    {
        const bool branch_taken_0x2c59a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c59a0) {
            ctx->pc = 0x2C59A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C59A0u;
            // 0x2c59a4: 0xc782a064  lwc1        $f2, -0x5F9C($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5A2Cu;
            goto label_2c5a2c;
        }
    }
    ctx->pc = 0x2C59A8u;
    // 0x2c59a8: 0x54830009  bnel        $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C59A8u;
    {
        const bool branch_taken_0x2c59a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c59a8) {
            ctx->pc = 0x2C59ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C59A8u;
            // 0x2c59ac: 0xc781a064  lwc1        $f1, -0x5F9C($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C59D0u;
            goto label_2c59d0;
        }
    }
    ctx->pc = 0x2C59B0u;
    // 0x2c59b0: 0xc781a064  lwc1        $f1, -0x5F9C($gp)
    ctx->pc = 0x2c59b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c59b4: 0x3c023c88  lui         $v0, 0x3C88
    ctx->pc = 0x2c59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15496 << 16));
    // 0x2c59b8: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x2c59b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x2c59bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c59bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c59c0: 0x0  nop
    ctx->pc = 0x2c59c0u;
    // NOP
    // 0x2c59c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2c59c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2c59c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C59C8u;
    {
        const bool branch_taken_0x2c59c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C59C8u;
        // 0x2c59cc: 0xe780a064  swc1        $f0, -0x5F9C($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c59c8) {
            ctx->pc = 0x2C59E4u;
            goto label_2c59e4;
        }
    }
    ctx->pc = 0x2C59D0u;
label_2c59d0:
    // 0x2c59d0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c59d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c59d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c59d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c59d8: 0x0  nop
    ctx->pc = 0x2c59d8u;
    // NOP
    // 0x2c59dc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2c59dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2c59e0: 0xe780a064  swc1        $f0, -0x5F9C($gp)
    ctx->pc = 0x2c59e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), bits); }
label_2c59e4:
    // 0x2c59e4: 0xc781a064  lwc1        $f1, -0x5F9C($gp)
    ctx->pc = 0x2c59e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c59e8: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x2c59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x2c59ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c59ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c59f0: 0x0  nop
    ctx->pc = 0x2c59f0u;
    // NOP
    // 0x2c59f4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2c59f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c59f8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2C59F8u;
    {
        const bool branch_taken_0x2c59f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c59f8) {
            ctx->pc = 0x2C59FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C59F8u;
            // 0x2c59fc: 0xe780a064  swc1        $f0, -0x5F9C($gp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5A00u;
            goto label_2c5a00;
        }
    }
    ctx->pc = 0x2C5A00u;
label_2c5a00:
    // 0x2c5a00: 0xc781a064  lwc1        $f1, -0x5F9C($gp)
    ctx->pc = 0x2c5a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5a04: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x2c5a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x2c5a08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c5a08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5a0c: 0x0  nop
    ctx->pc = 0x2c5a0cu;
    // NOP
    // 0x2c5a10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2c5a10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c5a14: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    ctx->pc = 0x2C5A14u;
    {
        const bool branch_taken_0x2c5a14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c5a14) {
            ctx->pc = 0x2C5A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5A14u;
            // 0x2c5a18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5A60u;
            goto label_2c5a60;
        }
    }
    ctx->pc = 0x2C5A1Cu;
    // 0x2c5a1c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C5A1Cu;
    {
        const bool branch_taken_0x2c5a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A1Cu;
        // 0x2c5a20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5a1c) {
            ctx->pc = 0x2C5A60u;
            goto label_2c5a60;
        }
    }
    ctx->pc = 0x2C5A24u;
label_2c5a24:
    // 0x2c5a24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C5A24u;
    {
        const bool branch_taken_0x2c5a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A24u;
        // 0x2c5a28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5a24) {
            ctx->pc = 0x2C5A60u;
            goto label_2c5a60;
        }
    }
    ctx->pc = 0x2C5A2Cu;
label_2c5a2c:
    // 0x2c5a2c: 0x3c02be08  lui         $v0, 0xBE08
    ctx->pc = 0x2c5a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48648 << 16));
    // 0x2c5a30: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x2c5a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x2c5a34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c5a34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c5a38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c5a38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c5a3c: 0x0  nop
    ctx->pc = 0x2c5a3cu;
    // NOP
    // 0x2c5a40: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2c5a40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2c5a44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2c5a44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c5a48: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5A48u;
    {
        const bool branch_taken_0x2c5a48 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C5A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A48u;
        // 0x2c5a4c: 0xe781a064  swc1        $f1, -0x5F9C($gp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5a48) {
            ctx->pc = 0x2C5A58u;
            goto label_2c5a58;
        }
    }
    ctx->pc = 0x2C5A50u;
label_2c5a50:
    // 0x2c5a50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C5A50u;
    {
        const bool branch_taken_0x2c5a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A50u;
        // 0x2c5a54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5a50) {
            ctx->pc = 0x2C5A60u;
            goto label_2c5a60;
        }
    }
    ctx->pc = 0x2C5A58u;
label_2c5a58:
    // 0x2c5a58: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2C5A58u;
    {
        const bool branch_taken_0x2c5a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A58u;
        // 0x2c5a5c: 0xe780a064  swc1        $f0, -0x5F9C($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942820), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5a58) {
            ctx->pc = 0x2C5A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5a50;
        }
    }
    ctx->pc = 0x2C5A60u;
label_2c5a60:
    // 0x2c5a60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c5a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c5a64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c5a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c5a68: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A68u;
        // 0x2c5a6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5A70u;
label_2c5a70:
    // 0x2c5a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c5a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c5a74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c5a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c5a78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c5a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c5a7c: 0xc06abe8  jal         func_1AAFA0
    ctx->pc = 0x2C5A7Cu;
    SET_GPR_U32(ctx, 31, 0x2C5A84u);
    ctx->pc = 0x2C5A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5A7Cu;
    // 0x2c5a80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAFA0u, 0x2C5A7Cu, 0x2C5A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5A84u;
label_2c5a84:
    // 0x2c5a84: 0xc06a314  jal         func_1A8C50
    ctx->pc = 0x2C5A84u;
    SET_GPR_U32(ctx, 31, 0x2C5A8Cu);
    ctx->pc = 0x2C5A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5A84u;
    // 0x2c5a88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8C50u, 0x2C5A84u, 0x2C5A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5A8Cu;
label_2c5a8c:
    // 0x2c5a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c5a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5a90: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x2c5a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x2c5a94: 0xc069dbc  jal         func_1A76F0
    ctx->pc = 0x2C5A94u;
    SET_GPR_U32(ctx, 31, 0x2C5A9Cu);
    ctx->pc = 0x2C5A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5A94u;
    // 0x2c5a98: 0x2406238e  addiu       $a2, $zero, 0x238E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A76F0u, 0x2C5A94u, 0x2C5A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5A9Cu;
label_2c5a9c:
    // 0x2c5a9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c5a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c5aa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c5aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c5aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AA4u;
        // 0x2c5aa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5AACu;
    // 0x2c5aac: 0x0  nop
    ctx->pc = 0x2c5aacu;
    // NOP
    // 0x2c5ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5AB8u;
    // 0x2c5ab8: 0x0  nop
    ctx->pc = 0x2c5ab8u;
    // NOP
    // 0x2c5abc: 0x0  nop
    ctx->pc = 0x2c5abcu;
    // NOP
    // 0x2c5ac0: 0x80cd1f4  j           func_3347D0
    ctx->pc = 0x2C5AC0u;
    ctx->pc = 0x3347D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3347D0u, 0x2C5AC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2C5AC8u;
    // 0x2c5ac8: 0x0  nop
    ctx->pc = 0x2c5ac8u;
    // NOP
    // 0x2c5acc: 0x0  nop
    ctx->pc = 0x2c5accu;
    // NOP
    ctx->pc = 0x2c5ad0u;
}
