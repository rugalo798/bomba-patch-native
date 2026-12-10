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

// Function: sub_0017BD80
// Address: 0x17bd80 - 0x17be10
void sub_0017BD80_0x17bd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BD80_0x17bd80");
#endif

    switch (ctx->pc) {
        case 0x17bdc0u: goto label_17bdc0;
        case 0x17bdf0u: goto label_17bdf0;
        default: break;
    }

    ctx->pc = 0x17bd80u;

    // 0x17bd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17bd84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17bd84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17bd88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17bd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17bd8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17bd90: 0x8c42f918  lw          $v0, -0x6E8($v0)
    ctx->pc = 0x17bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FF918u));
    // 0x17bd94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17bd98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x17bd98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x17bd9c: 0x244307ff  addiu       $v1, $v0, 0x7FF
    ctx->pc = 0x17bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x17bda0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BDA0u;
    {
        const bool branch_taken_0x17bda0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BDA0u;
        // 0x17bda4: 0x312c3  sra         $v0, $v1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bda0) {
            ctx->pc = 0x17BDB0u;
            goto label_17bdb0;
        }
    }
    ctx->pc = 0x17BDA8u;
    // 0x17bda8: 0x246207ff  addiu       $v0, $v1, 0x7FF
    ctx->pc = 0x17bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
    // 0x17bdac: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x17bdacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_17bdb0:
    // 0x17bdb0: 0x282c0  sll         $s0, $v0, 11
    ctx->pc = 0x17bdb0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x17bdb4: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x17bdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x17bdb8: 0xc053d0c  jal         func_14F430
    ctx->pc = 0x17BDB8u;
    SET_GPR_U32(ctx, 31, 0x17BDC0u);
    ctx->pc = 0x17BDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BDB8u;
    // 0x17bdbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F430u, 0x17BDB8u, 0x17BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BDC0u;
label_17bdc0:
    // 0x17bdc0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bdc4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x17bdc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bdc8: 0xac62f928  sw          $v0, -0x6D8($v1)
    ctx->pc = 0x17bdc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FF928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF928u, _value); } while (0);
    // 0x17bdcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17bdccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bdd0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bdd4: 0x8c64f924  lw          $a0, -0x6DC($v1)
    ctx->pc = 0x17bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF924u));
    // 0x17bdd8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bddc: 0x8c65f920  lw          $a1, -0x6E0($v1)
    ctx->pc = 0x17bddcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FF920u));
    // 0x17bde0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bde4: 0x8c67f91c  lw          $a3, -0x6E4($v1)
    ctx->pc = 0x17bde4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FF91Cu));
    // 0x17bde8: 0xc05f1bc  jal         func_17C6F0
    ctx->pc = 0x17BDE8u;
    SET_GPR_U32(ctx, 31, 0x17BDF0u);
    ctx->pc = 0x17BDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BDE8u;
    // 0x17bdec: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6F0u, 0x17BDE8u, 0x17BDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BDF0u;
label_17bdf0:
    // 0x17bdf0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bdf4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17bdf8: 0xa064f92c  sb          $a0, -0x6D4($v1)
    ctx->pc = 0x17bdf8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF92Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF92Cu, _value); } while (0);
    // 0x17bdfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17bdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17be00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17be00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17be04: 0x3e00008  jr          $ra
    ctx->pc = 0x17BE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BE04u;
        // 0x17be08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BE0Cu;
    // 0x17be0c: 0x0  nop
    ctx->pc = 0x17be0cu;
    // NOP
    ctx->pc = 0x17be10u;
}
