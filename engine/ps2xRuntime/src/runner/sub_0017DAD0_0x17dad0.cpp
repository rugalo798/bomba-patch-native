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

// Function: sub_0017DAD0
// Address: 0x17dad0 - 0x17dc50
void sub_0017DAD0_0x17dad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DAD0_0x17dad0");
#endif

    switch (ctx->pc) {
        case 0x17daf0u: goto label_17daf0;
        case 0x17db04u: goto label_17db04;
        case 0x17db14u: goto label_17db14;
        case 0x17db2cu: goto label_17db2c;
        case 0x17dba0u: goto label_17dba0;
        case 0x17dba8u: goto label_17dba8;
        case 0x17dbb0u: goto label_17dbb0;
        case 0x17dbb8u: goto label_17dbb8;
        case 0x17dbc0u: goto label_17dbc0;
        case 0x17dbc8u: goto label_17dbc8;
        case 0x17dbd0u: goto label_17dbd0;
        case 0x17dbd8u: goto label_17dbd8;
        case 0x17dc10u: goto label_17dc10;
        case 0x17dc40u: goto label_17dc40;
        case 0x17dc20u: goto label_17dc20;
        case 0x17dbf0u: goto label_17dbf0;
        case 0x17db80u: goto label_17db80;
        default: break;
    }

    ctx->pc = 0x17dad0u;

    // 0x17dad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17dad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17dad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17dad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17dad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17dad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17dadc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x17dadcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x17dae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17dae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dae4: 0xa0860050  sb          $a2, 0x50($a0)
    ctx->pc = 0x17dae4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 6));
    // 0x17dae8: 0xc04f1e0  jal         func_13C780
    ctx->pc = 0x17DAE8u;
    SET_GPR_U32(ctx, 31, 0x17DAF0u);
    ctx->pc = 0x17DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DAE8u;
    // 0x17daec: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C780u, 0x17DAE8u, 0x17DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DAF0u;
label_17daf0:
    // 0x17daf0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17daf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17daf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17daf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17daf8: 0x8464fa30  lh          $a0, -0x5D0($v1)
    ctx->pc = 0x17daf8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA30u));
    // 0x17dafc: 0xc053d04  jal         func_14F410
    ctx->pc = 0x17DAFCu;
    SET_GPR_U32(ctx, 31, 0x17DB04u);
    ctx->pc = 0x17DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DAFCu;
    // 0x17db00: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x17DAFCu, 0x17DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB04u;
label_17db04:
    // 0x17db04: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x17db04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x17db08: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x17db08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17db0c: 0xc04f124  jal         func_13C490
    ctx->pc = 0x17DB0Cu;
    SET_GPR_U32(ctx, 31, 0x17DB14u);
    ctx->pc = 0x17DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DB0Cu;
    // 0x17db10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C490u, 0x17DB0Cu, 0x17DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB14u;
label_17db14:
    // 0x17db14: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x17db14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x17db18: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x17db18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x17db1c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x17db1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x17db20: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x17db20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x17db24: 0xc041052  jal         func_104148
    ctx->pc = 0x17DB24u;
    SET_GPR_U32(ctx, 31, 0x17DB2Cu);
    ctx->pc = 0x17DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DB24u;
    // 0x17db28: 0x24c697b0  addiu       $a2, $a2, -0x6850 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104148u, 0x17DB24u, 0x17DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB2Cu;
label_17db2c:
    // 0x17db2c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x17db2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x17db30: 0x246397a0  addiu       $v1, $v1, -0x6860
    ctx->pc = 0x17db30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940576));
    // 0x17db34: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x17db34u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x3797A0u));
    // 0x17db38: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x17db38u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x17db3c: 0xda050020  lqc2        $vf5, 0x20($s0)
    ctx->pc = 0x17db3cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x17db40: 0xda060030  lqc2        $vf6, 0x30($s0)
    ctx->pc = 0x17db40u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x17db44: 0xda070040  lqc2        $vf7, 0x40($s0)
    ctx->pc = 0x17db44u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x17db48: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x17db48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x17db4c: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x17db4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x17db50: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x17db50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x17db54: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x17db54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x17db58: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x17db58u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x17db5c: 0xfa050020  sqc2        $vf5, 0x20($s0)
    ctx->pc = 0x17db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x17db60: 0xfa060030  sqc2        $vf6, 0x30($s0)
    ctx->pc = 0x17db60u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x17db64: 0xfa070040  sqc2        $vf7, 0x40($s0)
    ctx->pc = 0x17db64u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x17db68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17db68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17db6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17db6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17db70: 0x3e00008  jr          $ra
    ctx->pc = 0x17DB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DB70u;
        // 0x17db74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DB78u;
    // 0x17db78: 0x0  nop
    ctx->pc = 0x17db78u;
    // NOP
    // 0x17db7c: 0x0  nop
    ctx->pc = 0x17db7cu;
    // NOP
label_17db80:
    // 0x17db80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17db80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17db84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17db84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17db88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17db88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17db8c: 0x9063f9cc  lbu         $v1, -0x634($v1)
    ctx->pc = 0x17db8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CCu));
    // 0x17db90: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17DB90u;
    {
        const bool branch_taken_0x17db90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db90) {
            ctx->pc = 0x17DBD8u;
            goto label_17dbd8;
        }
    }
    ctx->pc = 0x17DB98u;
    // 0x17db98: 0xc060344  jal         func_180D10
    ctx->pc = 0x17DB98u;
    SET_GPR_U32(ctx, 31, 0x17DBA0u);
    ctx->pc = 0x180D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180D10u, 0x17DB98u, 0x17DBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBA0u;
label_17dba0:
    // 0x17dba0: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17DBA0u;
    SET_GPR_U32(ctx, 31, 0x17DBA8u);
    ctx->pc = 0x17DBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DBA0u;
    // 0x17dba4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17DBA0u, 0x17DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBA8u;
label_17dba8:
    // 0x17dba8: 0xc04f4d8  jal         func_13D360
    ctx->pc = 0x17DBA8u;
    SET_GPR_U32(ctx, 31, 0x17DBB0u);
    ctx->pc = 0x13D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D360u, 0x17DBA8u, 0x17DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBB0u;
label_17dbb0:
    // 0x17dbb0: 0xc04f4a4  jal         func_13D290
    ctx->pc = 0x17DBB0u;
    SET_GPR_U32(ctx, 31, 0x17DBB8u);
    ctx->pc = 0x13D290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D290u, 0x17DBB0u, 0x17DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBB8u;
label_17dbb8:
    // 0x17dbb8: 0xc05f384  jal         func_17CE10
    ctx->pc = 0x17DBB8u;
    SET_GPR_U32(ctx, 31, 0x17DBC0u);
    ctx->pc = 0x17DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DBB8u;
    // 0x17dbbc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CE10u, 0x17DBB8u, 0x17DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBC0u;
label_17dbc0:
    // 0x17dbc0: 0xc06220c  jal         func_188830
    ctx->pc = 0x17DBC0u;
    SET_GPR_U32(ctx, 31, 0x17DBC8u);
    ctx->pc = 0x188830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188830u, 0x17DBC0u, 0x17DBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBC8u;
label_17dbc8:
    // 0x17dbc8: 0xc04f518  jal         func_13D460
    ctx->pc = 0x17DBC8u;
    SET_GPR_U32(ctx, 31, 0x17DBD0u);
    ctx->pc = 0x17DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DBC8u;
    // 0x17dbcc: 0x24041001  addiu       $a0, $zero, 0x1001 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x17DBC8u, 0x17DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBD0u;
label_17dbd0:
    // 0x17dbd0: 0xc06030c  jal         func_180C30
    ctx->pc = 0x17DBD0u;
    SET_GPR_U32(ctx, 31, 0x17DBD8u);
    ctx->pc = 0x180C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180C30u, 0x17DBD0u, 0x17DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DBD8u;
label_17dbd8:
    // 0x17dbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17dbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x17DBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DBDCu;
        // 0x17dbe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DBE4u;
    // 0x17dbe4: 0x0  nop
    ctx->pc = 0x17dbe4u;
    // NOP
    // 0x17dbe8: 0x0  nop
    ctx->pc = 0x17dbe8u;
    // NOP
    // 0x17dbec: 0x0  nop
    ctx->pc = 0x17dbecu;
    // NOP
label_17dbf0:
    // 0x17dbf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17dbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17dbf4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17dbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17dbf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17dbf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17dbfc: 0x9063f9cc  lbu         $v1, -0x634($v1)
    ctx->pc = 0x17dbfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CCu));
    // 0x17dc00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DC00u;
    {
        const bool branch_taken_0x17dc00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dc00) {
            ctx->pc = 0x17DC10u;
            goto label_17dc10;
        }
    }
    ctx->pc = 0x17DC08u;
    // 0x17dc08: 0xc05f714  jal         func_17DC50
    ctx->pc = 0x17DC08u;
    SET_GPR_U32(ctx, 31, 0x17DC10u);
    ctx->pc = 0x17DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DC50u, 0x17DC08u, 0x17DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC10u;
label_17dc10:
    // 0x17dc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17dc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dc14: 0x3e00008  jr          $ra
    ctx->pc = 0x17DC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DC14u;
        // 0x17dc18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DC1Cu;
    // 0x17dc1c: 0x0  nop
    ctx->pc = 0x17dc1cu;
    // NOP
label_17dc20:
    // 0x17dc20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17dc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17dc24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17dc28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17dc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17dc2c: 0x9063f9cc  lbu         $v1, -0x634($v1)
    ctx->pc = 0x17dc2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CCu));
    // 0x17dc30: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17DC30u;
    {
        const bool branch_taken_0x17dc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dc30) {
            ctx->pc = 0x17DC40u;
            goto label_17dc40;
        }
    }
    ctx->pc = 0x17DC38u;
    // 0x17dc38: 0xc05f74c  jal         func_17DD30
    ctx->pc = 0x17DC38u;
    SET_GPR_U32(ctx, 31, 0x17DC40u);
    ctx->pc = 0x17DD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DD30u, 0x17DC38u, 0x17DC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DC40u;
label_17dc40:
    // 0x17dc40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17dc40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dc44: 0x3e00008  jr          $ra
    ctx->pc = 0x17DC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DC44u;
        // 0x17dc48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DC4Cu;
    // 0x17dc4c: 0x0  nop
    ctx->pc = 0x17dc4cu;
    // NOP
    ctx->pc = 0x17dc50u;
}
