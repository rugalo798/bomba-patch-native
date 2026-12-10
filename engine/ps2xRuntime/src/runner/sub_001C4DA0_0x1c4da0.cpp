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

// Function: sub_001C4DA0
// Address: 0x1c4da0 - 0x1c4e70
void sub_001C4DA0_0x1c4da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4DA0_0x1c4da0");
#endif

    switch (ctx->pc) {
        case 0x1c4dc4u: goto label_1c4dc4;
        case 0x1c4dd8u: goto label_1c4dd8;
        case 0x1c4e3cu: goto label_1c4e3c;
        case 0x1c4e54u: goto label_1c4e54;
        default: break;
    }

    ctx->pc = 0x1c4da0u;

    // 0x1c4da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c4da4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c4da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c4da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c4da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c4dac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c4dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4db0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c4db4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4db8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c4db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4dbc: 0xc04d030  jal         func_1340C0
    ctx->pc = 0x1C4DBCu;
    SET_GPR_U32(ctx, 31, 0x1C4DC4u);
    ctx->pc = 0x1C4DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DBCu;
    // 0x1c4dc0: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340C0u, 0x1C4DBCu, 0x1C4DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DC4u;
label_1c4dc4:
    // 0x1c4dc4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1c4dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1c4dc8: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4dcc: 0xc46cab30  lwc1        $f12, -0x54D0($v1)
    ctx->pc = 0x1c4dccu;
    { uint32_t bits = FAST_READ32(0x3DAB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c4dd0: 0xc0474dc  jal         func_11D370
    ctx->pc = 0x1C4DD0u;
    SET_GPR_U32(ctx, 31, 0x1C4DD8u);
    ctx->pc = 0x1C4DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DD0u;
    // 0x1c4dd4: 0xfc82a5b8  sd          $v0, -0x5A48($a0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 4), 4294944184), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D370u, 0x1C4DD0u, 0x1C4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DD8u;
label_1c4dd8:
    // 0x1c4dd8: 0x3c033fb8  lui         $v1, 0x3FB8
    ctx->pc = 0x1c4dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16312 << 16));
    // 0x1c4ddc: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x1c4ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1c4de0: 0x3463aa3b  ori         $v1, $v1, 0xAA3B
    ctx->pc = 0x1c4de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43579);
    // 0x1c4de4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1c4de4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1c4de8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1c4de8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c4dec: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x1c4decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x1c4df0: 0x34450080  ori         $a1, $v0, 0x80
    ctx->pc = 0x1c4df0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1c4df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c4df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4df8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1c4df8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c4dfc: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c4e00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c4e00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c4e04: 0x0  nop
    ctx->pc = 0x1c4e04u;
    // NOP
    // 0x1c4e08: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c4e08u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c4e0c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c4e0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c4e10: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4e14: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c4e14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c4e18: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1c4e18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1c4e1c: 0x0  nop
    ctx->pc = 0x1c4e1cu;
    // NOP
    // 0x1c4e20: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1c4e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1c4e24: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c4e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c4e28: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1c4e28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1c4e2c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c4e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c4e30: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x1c4e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1c4e34: 0xc051428  jal         func_1450A0
    ctx->pc = 0x1C4E34u;
    SET_GPR_U32(ctx, 31, 0x1C4E3Cu);
    ctx->pc = 0x1C4E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E34u;
    // 0x1c4e38: 0xfc43a5c0  sd          $v1, -0x5A40($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 4294944192), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1450A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1450A0u, 0x1C4E34u, 0x1C4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E3Cu;
label_1c4e3c:
    // 0x1c4e3c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4e40: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c4e40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c4e44: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x1c4e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x1c4e48: 0xfc62a5c8  sd          $v0, -0x5A38($v1)
    ctx->pc = 0x1c4e48u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50A5C8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50A5C8u, _value); } while (0);
    // 0x1c4e4c: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1C4E4Cu;
    SET_GPR_U32(ctx, 31, 0x1C4E54u);
    ctx->pc = 0x1C4E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E4Cu;
    // 0x1c4e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1C4E4Cu, 0x1C4E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E54u;
label_1c4e54:
    // 0x1c4e54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c4e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4e58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c4e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4e5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4e60: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E60u;
        // 0x1c4e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4E68u;
    // 0x1c4e68: 0x0  nop
    ctx->pc = 0x1c4e68u;
    // NOP
    // 0x1c4e6c: 0x0  nop
    ctx->pc = 0x1c4e6cu;
    // NOP
    ctx->pc = 0x1c4e70u;
}
