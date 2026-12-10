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

// Function: sub_0015BD10
// Address: 0x15bd10 - 0x15c210
void sub_0015BD10_0x15bd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BD10_0x15bd10");
#endif

    switch (ctx->pc) {
        case 0x15bd38u: goto label_15bd38;
        case 0x15bd48u: goto label_15bd48;
        case 0x15bd50u: goto label_15bd50;
        case 0x15bd58u: goto label_15bd58;
        case 0x15bd60u: goto label_15bd60;
        case 0x15bdb0u: goto label_15bdb0;
        case 0x15bdb8u: goto label_15bdb8;
        case 0x15bdd0u: goto label_15bdd0;
        case 0x15be18u: goto label_15be18;
        case 0x15be24u: goto label_15be24;
        case 0x15be30u: goto label_15be30;
        case 0x15be5cu: goto label_15be5c;
        case 0x15be7cu: goto label_15be7c;
        case 0x15be84u: goto label_15be84;
        case 0x15be8cu: goto label_15be8c;
        case 0x15bea0u: goto label_15bea0;
        case 0x15bf1cu: goto label_15bf1c;
        case 0x15bf2cu: goto label_15bf2c;
        case 0x15bf3cu: goto label_15bf3c;
        case 0x15bfa0u: goto label_15bfa0;
        case 0x15c00cu: goto label_15c00c;
        case 0x15c024u: goto label_15c024;
        case 0x15c034u: goto label_15c034;
        case 0x15c040u: goto label_15c040;
        case 0x15c048u: goto label_15c048;
        case 0x15c050u: goto label_15c050;
        case 0x15c058u: goto label_15c058;
        case 0x15c064u: goto label_15c064;
        case 0x15c070u: goto label_15c070;
        case 0x15c084u: goto label_15c084;
        case 0x15c098u: goto label_15c098;
        case 0x15c0f8u: goto label_15c0f8;
        case 0x15c100u: goto label_15c100;
        case 0x15c108u: goto label_15c108;
        case 0x15c110u: goto label_15c110;
        case 0x15c118u: goto label_15c118;
        case 0x15c120u: goto label_15c120;
        case 0x15c128u: goto label_15c128;
        case 0x15c140u: goto label_15c140;
        case 0x15c14cu: goto label_15c14c;
        case 0x15c158u: goto label_15c158;
        case 0x15c1e8u: goto label_15c1e8;
        default: break;
    }

    ctx->pc = 0x15bd10u;

label_15bd10:
    // 0x15bd10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15bd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15bd14: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15bd18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15bd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15bd1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bd20: 0x2442e0cc  addiu       $v0, $v0, -0x1F34
    ctx->pc = 0x15bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959308));
    // 0x15bd24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15bd24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bd28: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x15bd28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x15bd2c: 0x8056b72  j           func_15ADC8
    ctx->pc = 0x15BD2Cu;
    ctx->pc = 0x15BD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BD2Cu;
    // 0x15bd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADC8u;
    sub_0015ADC8_0x15adc8(rdram, ctx, runtime); return;
    ctx->pc = 0x15BD34u;
    // 0x15bd34: 0x0  nop
    ctx->pc = 0x15bd34u;
    // NOP
label_15bd38:
    // 0x15bd38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15bd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15bd3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15bd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15bd40: 0xc05d5b6  jal         func_1756D8
    ctx->pc = 0x15BD40u;
    SET_GPR_U32(ctx, 31, 0x15BD48u);
    ctx->pc = 0x1756D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1756D8u, 0x15BD40u, 0x15BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD48u;
label_15bd48:
    // 0x15bd48: 0xc056f02  jal         func_15BC08
    ctx->pc = 0x15BD48u;
    SET_GPR_U32(ctx, 31, 0x15BD50u);
    ctx->pc = 0x15BC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BC08u, 0x15BD48u, 0x15BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD50u;
label_15bd50:
    // 0x15bd50: 0xc057084  jal         func_15C210
    ctx->pc = 0x15BD50u;
    SET_GPR_U32(ctx, 31, 0x15BD58u);
    ctx->pc = 0x15C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C210u, 0x15BD50u, 0x15BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BD58u;
label_15bd58:
    // 0x15bd58: 0xc056f44  jal         func_15BD10
    ctx->pc = 0x15BD58u;
    SET_GPR_U32(ctx, 31, 0x15BD60u);
    ctx->pc = 0x15BD10u;
    goto label_15bd10;
    ctx->pc = 0x15BD60u;
label_15bd60:
    // 0x15bd60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15bd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bd64: 0x805d5c2  j           func_175708
    ctx->pc = 0x15BD64u;
    ctx->pc = 0x15BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BD64u;
    // 0x15bd68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175708u, 0x15BD64u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15BD6Cu;
    // 0x15bd6c: 0x0  nop
    ctx->pc = 0x15bd6cu;
    // NOP
    // 0x15bd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15bd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15bd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15bd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15bd78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15bd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bd7c: 0x8056f4e  j           func_15BD38
    ctx->pc = 0x15BD7Cu;
    ctx->pc = 0x15BD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BD7Cu;
    // 0x15bd80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BD38u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_15bd38;
    ctx->pc = 0x15BD84u;
    // 0x15bd84: 0x0  nop
    ctx->pc = 0x15bd84u;
    // NOP
    // 0x15bd88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15bd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15bd8c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15bd90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15bd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15bd94: 0x2450e188  addiu       $s0, $v0, -0x1E78
    ctx->pc = 0x15bd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959496));
    // 0x15bd98: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35E188u));
    // 0x15bd9c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x15BD9Cu;
    {
        const bool branch_taken_0x15bd9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BD9Cu;
        // 0x15bda0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bd9c) {
            ctx->pc = 0x15BDBCu;
            goto label_15bdbc;
        }
    }
    ctx->pc = 0x15BDA4u;
    // 0x15bda4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bda8: 0xc05895c  jal         func_162570
    ctx->pc = 0x15BDA8u;
    SET_GPR_U32(ctx, 31, 0x15BDB0u);
    ctx->pc = 0x15BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BDA8u;
    // 0x15bdac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162570u, 0x15BDA8u, 0x15BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BDB0u;
label_15bdb0:
    // 0x15bdb0: 0xc0565e0  jal         func_159780
    ctx->pc = 0x15BDB0u;
    SET_GPR_U32(ctx, 31, 0x15BDB8u);
    ctx->pc = 0x159780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159780u, 0x15BDB0u, 0x15BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BDB8u;
label_15bdb8:
    // 0x15bdb8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x15bdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_15bdbc:
    // 0x15bdbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15bdbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bdc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15bdc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bdc4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15bdc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15bdc8: 0x3e00008  jr          $ra
    ctx->pc = 0x15BDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BDC8u;
        // 0x15bdcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BDD0u;
label_15bdd0:
    // 0x15bdd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15bdd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x15bdd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bdd8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x15BDD8u;
    {
        const bool branch_taken_0x15bdd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BDD8u;
        // 0x15bddc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bdd8) {
            ctx->pc = 0x15BE18u;
            goto label_15be18;
        }
    }
    ctx->pc = 0x15BDE0u;
    // 0x15bde0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x15bde0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15bde4: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x15bde4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x15bde8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x15bde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15bdec: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x15bdecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bdf0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15bdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15bdf4: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x15bdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x15bdf8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15bdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15bdfc: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x15bdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x15be00: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x15be00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x15be04: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x15be04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x15be08: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x15be08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x15be0c: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x15be0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x15be10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15BE10u;
    {
        const bool branch_taken_0x15be10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BE10u;
        // 0x15be14: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15be10) {
            ctx->pc = 0x15BE1Cu;
            goto label_15be1c;
        }
    }
    ctx->pc = 0x15BE18u;
label_15be18:
    // 0x15be18: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15be18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15be1c:
    // 0x15be1c: 0xc056cae  jal         func_15B2B8
    ctx->pc = 0x15BE1Cu;
    SET_GPR_U32(ctx, 31, 0x15BE24u);
    ctx->pc = 0x15BE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BE1Cu;
    // 0x15be20: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B2B8u, 0x15BE1Cu, 0x15BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE24u;
label_15be24:
    // 0x15be24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15be24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15be28: 0x3e00008  jr          $ra
    ctx->pc = 0x15BE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BE28u;
        // 0x15be2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BE30u;
label_15be30:
    // 0x15be30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15be30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15be34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15be34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15be38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15be38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15be3c: 0x8056d26  j           func_15B498
    ctx->pc = 0x15BE3Cu;
    ctx->pc = 0x15BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BE3Cu;
    // 0x15be40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B498u;
    sub_0015B498_0x15b498(rdram, ctx, runtime); return;
    ctx->pc = 0x15BE44u;
    // 0x15be44: 0x0  nop
    ctx->pc = 0x15be44u;
    // NOP
    // 0x15be48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15be48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15be4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15be4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15be50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15be50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15be54: 0xc056e9c  jal         func_15BA70
    ctx->pc = 0x15BE54u;
    SET_GPR_U32(ctx, 31, 0x15BE5Cu);
    ctx->pc = 0x15BA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BA70u, 0x15BE54u, 0x15BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE5Cu;
label_15be5c:
    // 0x15be5c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15be5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15be60: 0x2450e188  addiu       $s0, $v0, -0x1E78
    ctx->pc = 0x15be60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959496));
    // 0x15be64: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15be64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35E188u));
    // 0x15be68: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x15BE68u;
    {
        const bool branch_taken_0x15be68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15be68) {
            ctx->pc = 0x15BE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15BE68u;
            // 0x15be6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15BEA0u;
            goto label_15bea0;
        }
    }
    ctx->pc = 0x15BE70u;
    // 0x15be70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15be70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15be74: 0xc056ea2  jal         func_15BA88
    ctx->pc = 0x15BE74u;
    SET_GPR_U32(ctx, 31, 0x15BE7Cu);
    ctx->pc = 0x15BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BE74u;
    // 0x15be78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BA88u, 0x15BE74u, 0x15BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE7Cu;
label_15be7c:
    // 0x15be7c: 0xc05895c  jal         func_162570
    ctx->pc = 0x15BE7Cu;
    SET_GPR_U32(ctx, 31, 0x15BE84u);
    ctx->pc = 0x162570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162570u, 0x15BE7Cu, 0x15BE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE84u;
label_15be84:
    // 0x15be84: 0xc0565e0  jal         func_159780
    ctx->pc = 0x15BE84u;
    SET_GPR_U32(ctx, 31, 0x15BE8Cu);
    ctx->pc = 0x159780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159780u, 0x15BE84u, 0x15BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE8Cu;
label_15be8c:
    // 0x15be8c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x15be8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x15be90: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15be90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15be94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15be94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15be98: 0x3e00008  jr          $ra
    ctx->pc = 0x15BE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BE98u;
        // 0x15be9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BEA0u;
label_15bea0:
    // 0x15bea0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15bea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15bea4: 0x8056ea2  j           func_15BA88
    ctx->pc = 0x15BEA4u;
    ctx->pc = 0x15BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BEA4u;
    // 0x15bea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BA88u;
    sub_0015BA88_0x15ba88(rdram, ctx, runtime); return;
    ctx->pc = 0x15BEACu;
    // 0x15beac: 0x0  nop
    ctx->pc = 0x15beacu;
    // NOP
    // 0x15beb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15beb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15beb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15beb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15beb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bebc: 0x805d264  j           func_174990
    ctx->pc = 0x15BEBCu;
    ctx->pc = 0x15BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BEBCu;
    // 0x15bec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    sub_00174990_0x174990(rdram, ctx, runtime); return;
    ctx->pc = 0x15BEC4u;
    // 0x15bec4: 0x0  nop
    ctx->pc = 0x15bec4u;
    // NOP
    // 0x15bec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15bec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15becc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15beccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15bed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15bed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bed4: 0x805d26a  j           func_1749A8
    ctx->pc = 0x15BED4u;
    ctx->pc = 0x15BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BED4u;
    // 0x15bed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
    ctx->pc = 0x15BEDCu;
    // 0x15bedc: 0x0  nop
    ctx->pc = 0x15bedcu;
    // NOP
    // 0x15bee0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15bee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15bee4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15bee8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x15bee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x15beec: 0x3c120036  lui         $s2, 0x36
    ctx->pc = 0x15beecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)54 << 16));
    // 0x15bef0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x15bef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x15bef4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15bef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bef8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15bef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15befc: 0x2442e070  addiu       $v0, $v0, -0x1F90
    ctx->pc = 0x15befcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959216));
    // 0x15bf00: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x15bf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x15bf04: 0x8e43e074  lw          $v1, -0x1F8C($s2)
    ctx->pc = 0x15bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35E074u));
    // 0x15bf08: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x15bf08u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x35E070u));
    // 0x15bf0c: 0x54600066  bnel        $v1, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x15BF0Cu;
    {
        const bool branch_taken_0x15bf0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15bf0c) {
            ctx->pc = 0x15BF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15BF0Cu;
            // 0x15bf10: 0x2643e074  addiu       $v1, $s2, -0x1F8C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959220));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15C0A8u;
            goto label_15c0a8;
        }
    }
    ctx->pc = 0x15BF14u;
    // 0x15bf14: 0xc05d55a  jal         func_175568
    ctx->pc = 0x15BF14u;
    SET_GPR_U32(ctx, 31, 0x15BF1Cu);
    ctx->pc = 0x175568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175568u, 0x15BF14u, 0x15BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BF1Cu;
label_15bf1c:
    // 0x15bf1c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15bf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15bf20: 0x2484a5e8  addiu       $a0, $a0, -0x5A18
    ctx->pc = 0x15bf20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944232));
    // 0x15bf24: 0xc05d492  jal         func_175248
    ctx->pc = 0x15BF24u;
    SET_GPR_U32(ctx, 31, 0x15BF2Cu);
    ctx->pc = 0x15BF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BF24u;
    // 0x15bf28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175248u, 0x15BF24u, 0x15BF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BF2Cu;
label_15bf2c:
    // 0x15bf2c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15bf30: 0x2484a670  addiu       $a0, $a0, -0x5990
    ctx->pc = 0x15bf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944368));
    // 0x15bf34: 0xc05d498  jal         func_175260
    ctx->pc = 0x15BF34u;
    SET_GPR_U32(ctx, 31, 0x15BF3Cu);
    ctx->pc = 0x15BF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BF34u;
    // 0x15bf38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175260u, 0x15BF34u, 0x15BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BF3Cu;
label_15bf3c:
    // 0x15bf3c: 0x56200018  bnel        $s1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x15BF3Cu;
    {
        const bool branch_taken_0x15bf3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x15bf3c) {
            ctx->pc = 0x15BF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15BF3Cu;
            // 0x15bf40: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15BFA0u;
            goto label_15bfa0;
        }
    }
    ctx->pc = 0x15BF44u;
    // 0x15bf44: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15bf44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15bf48: 0x240a0018  addiu       $t2, $zero, 0x18
    ctx->pc = 0x15bf48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x15bf4c: 0x2602e080  addiu       $v0, $s0, -0x1F80
    ctx->pc = 0x15bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959232));
    // 0x15bf50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15bf54: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x15bf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15bf58: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x15bf58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15bf5c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x15bf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15bf60: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x15bf60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x15bf64: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x15bf64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x15bf68: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x15bf68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x15bf6c: 0xac4a0014  sw          $t2, 0x14($v0)
    ctx->pc = 0x15bf6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x35E094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E094u, _value); } while (0);
    // 0x15bf70: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x15bf70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E080u, _value); } while (0);
    // 0x15bf74: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x15bf74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x35E084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E084u, _value); } while (0);
    // 0x15bf78: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x15bf78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x35E088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E088u, _value); } while (0);
    // 0x15bf7c: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x15bf7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x35E08Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E08Cu, _value); } while (0);
    // 0x15bf80: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x15bf80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x35E090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E090u, _value); } while (0);
    // 0x15bf84: 0xac480018  sw          $t0, 0x18($v0)
    ctx->pc = 0x15bf84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x35E098u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E098u, _value); } while (0);
    // 0x15bf88: 0xac49001c  sw          $t1, 0x1C($v0)
    ctx->pc = 0x15bf88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x35E09Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E09Cu, _value); } while (0);
    // 0x15bf8c: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x15bf8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35E0ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0ACu, _value); } while (0);
    // 0x15bf90: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x15bf90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35E0A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0A0u, _value); } while (0);
    // 0x15bf94: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x15bf94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35E0A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0A4u, _value); } while (0);
    // 0x15bf98: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x15BF98u;
    {
        const bool branch_taken_0x15bf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BF98u;
        // 0x15bf9c: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bf98) {
            ctx->pc = 0x15C004u;
            goto label_15c004;
        }
    }
    ctx->pc = 0x15BFA0u;
label_15bfa0:
    // 0x15bfa0: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x15bfa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15bfa4: 0x2604e080  addiu       $a0, $s0, -0x1F80
    ctx->pc = 0x15bfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959232));
    // 0x15bfa8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x15bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x15bfac: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x15bfacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E094u, _value); } while (0);
    // 0x15bfb0: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x15bfb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E0A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0A0u, _value); } while (0);
    // 0x15bfb4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15bfb8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x15bfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x15bfbc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x15bfbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E080u, _value); } while (0);
    // 0x15bfc0: 0xac850028  sw          $a1, 0x28($a0)
    ctx->pc = 0x15bfc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x35E0A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0A8u, _value); } while (0);
    // 0x15bfc4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x15bfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x15bfc8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x15bfc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E084u, _value); } while (0);
    // 0x15bfcc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x15bfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x15bfd0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x15bfd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E088u, _value); } while (0);
    // 0x15bfd4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x15bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x15bfd8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x15bfd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E08Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E08Cu, _value); } while (0);
    // 0x15bfdc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x15bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15bfe0: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x15bfe0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E090u, _value); } while (0);
    // 0x15bfe4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x15bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x15bfe8: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x15bfe8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E098u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E098u, _value); } while (0);
    // 0x15bfec: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x15bfecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x15bff0: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x15bff0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E09Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E09Cu, _value); } while (0);
    // 0x15bff4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x15bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x15bff8: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x15bff8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E0A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0A4u, _value); } while (0);
    // 0x15bffc: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x15bffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x15c000: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x15c000u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35E0ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E0ACu, _value); } while (0);
label_15c004:
    // 0x15c004: 0xc041494  jal         func_105250
    ctx->pc = 0x15C004u;
    SET_GPR_U32(ctx, 31, 0x15C00Cu);
    ctx->pc = 0x15C008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C004u;
    // 0x15c008: 0x3c110036  lui         $s1, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105250u, 0x15C004u, 0x15C00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C00Cu;
label_15c00c:
    // 0x15c00c: 0x2631e118  addiu       $s1, $s1, -0x1EE8
    ctx->pc = 0x15c00cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959384));
    // 0x15c010: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x15c010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c014: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x15c014u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x15c018: 0x2610e080  addiu       $s0, $s0, -0x1F80
    ctx->pc = 0x15c018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959232));
    // 0x15c01c: 0xc041498  jal         func_105260
    ctx->pc = 0x15C01Cu;
    SET_GPR_U32(ctx, 31, 0x15C024u);
    ctx->pc = 0x15C020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C01Cu;
    // 0x15c020: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105260u, 0x15C01Cu, 0x15C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C024u;
label_15c024:
    // 0x15c024: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15c024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15c028: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x15c028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15c02c: 0xc056baa  jal         func_15AEA8
    ctx->pc = 0x15C02Cu;
    SET_GPR_U32(ctx, 31, 0x15C034u);
    ctx->pc = 0x15C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C02Cu;
    // 0x15c030: 0xac6259a8  sw          $v0, 0x59A8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 22952), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AEA8u, 0x15C02Cu, 0x15C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C034u;
label_15c034:
    // 0x15c034: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x15c034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x15c038: 0xc056bd4  jal         func_15AF50
    ctx->pc = 0x15C038u;
    SET_GPR_U32(ctx, 31, 0x15C040u);
    ctx->pc = 0x15C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C038u;
    // 0x15c03c: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AF50u, 0x15C038u, 0x15C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C040u;
label_15c040:
    // 0x15c040: 0xc056c02  jal         func_15B008
    ctx->pc = 0x15C040u;
    SET_GPR_U32(ctx, 31, 0x15C048u);
    ctx->pc = 0x15B008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B008u, 0x15C040u, 0x15C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C048u;
label_15c048:
    // 0x15c048: 0xc056c24  jal         func_15B090
    ctx->pc = 0x15C048u;
    SET_GPR_U32(ctx, 31, 0x15C050u);
    ctx->pc = 0x15B090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B090u, 0x15C048u, 0x15C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C050u;
label_15c050:
    // 0x15c050: 0xc056c46  jal         func_15B118
    ctx->pc = 0x15C050u;
    SET_GPR_U32(ctx, 31, 0x15C058u);
    ctx->pc = 0x15B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B118u, 0x15C050u, 0x15C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C058u;
label_15c058:
    // 0x15c058: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x15c058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x15c05c: 0xc056c6c  jal         func_15B1B0
    ctx->pc = 0x15C05Cu;
    SET_GPR_U32(ctx, 31, 0x15C064u);
    ctx->pc = 0x15C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C05Cu;
    // 0x15c060: 0x8e05002c  lw          $a1, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B1B0u, 0x15C05Cu, 0x15C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C064u;
label_15c064:
    // 0x15c064: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x15c064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15c068: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15C068u;
    SET_GPR_U32(ctx, 31, 0x15C070u);
    ctx->pc = 0x15C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C068u;
    // 0x15c06c: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15C068u, 0x15C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C070u;
label_15c070:
    // 0x15c070: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15c070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15c074: 0x24a5a7c8  addiu       $a1, $a1, -0x5838
    ctx->pc = 0x15c074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944712));
    // 0x15c078: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x15c078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15c07c: 0xc05d45c  jal         func_175170
    ctx->pc = 0x15C07Cu;
    SET_GPR_U32(ctx, 31, 0x15C084u);
    ctx->pc = 0x15C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C07Cu;
    // 0x15c080: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175170u, 0x15C07Cu, 0x15C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C084u;
label_15c084:
    // 0x15c084: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x15c084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x15c088: 0x24a5a7f0  addiu       $a1, $a1, -0x5810
    ctx->pc = 0x15c088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944752));
    // 0x15c08c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x15c08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x15c090: 0xc05d45c  jal         func_175170
    ctx->pc = 0x15C090u;
    SET_GPR_U32(ctx, 31, 0x15C098u);
    ctx->pc = 0x15C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C090u;
    // 0x15c094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175170u, 0x15C090u, 0x15C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C098u;
label_15c098:
    // 0x15c098: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15c098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15c09c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c0a0: 0xac62e078  sw          $v0, -0x1F88($v1)
    ctx->pc = 0x15c0a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E078u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35E078u, _value); } while (0);
    // 0x15c0a4: 0x2643e074  addiu       $v1, $s2, -0x1F8C
    ctx->pc = 0x15c0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959220));
label_15c0a8:
    // 0x15c0a8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x15c0a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15c0ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15c0b0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15c0b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15c0b4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x15c0b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15c0b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15c0bc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x15c0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15c0c0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x15c0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x15c0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C0C4u;
        // 0x15c0c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C0CCu;
    // 0x15c0cc: 0x0  nop
    ctx->pc = 0x15c0ccu;
    // NOP
    // 0x15c0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c0d4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15c0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c0dc: 0x2463e074  addiu       $v1, $v1, -0x1F8C
    ctx->pc = 0x15c0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959220));
    // 0x15c0e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35E074u));
    // 0x15c0e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15c0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15c0e8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x15C0E8u;
    {
        const bool branch_taken_0x15c0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C0E8u;
        // 0x15c0ec: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c0e8) {
            ctx->pc = 0x15C170u;
            goto label_15c170;
        }
    }
    ctx->pc = 0x15C0F0u;
    // 0x15c0f0: 0xc056d12  jal         func_15B448
    ctx->pc = 0x15C0F0u;
    SET_GPR_U32(ctx, 31, 0x15C0F8u);
    ctx->pc = 0x15B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B448u, 0x15C0F0u, 0x15C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C0F8u;
label_15c0f8:
    // 0x15c0f8: 0xc056d4c  jal         func_15B530
    ctx->pc = 0x15C0F8u;
    SET_GPR_U32(ctx, 31, 0x15C100u);
    ctx->pc = 0x15B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B530u, 0x15C0F8u, 0x15C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C100u;
label_15c100:
    // 0x15c100: 0xc056d80  jal         func_15B600
    ctx->pc = 0x15C100u;
    SET_GPR_U32(ctx, 31, 0x15C108u);
    ctx->pc = 0x15B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B600u, 0x15C100u, 0x15C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C108u;
label_15c108:
    // 0x15c108: 0xc056de8  jal         func_15B7A0
    ctx->pc = 0x15C108u;
    SET_GPR_U32(ctx, 31, 0x15C110u);
    ctx->pc = 0x15B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7A0u, 0x15C108u, 0x15C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C110u;
label_15c110:
    // 0x15c110: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x15C110u;
    SET_GPR_U32(ctx, 31, 0x15C118u);
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x15C110u, 0x15C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C118u;
label_15c118:
    // 0x15c118: 0xc056e34  jal         func_15B8D0
    ctx->pc = 0x15C118u;
    SET_GPR_U32(ctx, 31, 0x15C120u);
    ctx->pc = 0x15B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B8D0u, 0x15C118u, 0x15C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C120u;
label_15c120:
    // 0x15c120: 0xc056e68  jal         func_15B9A0
    ctx->pc = 0x15C120u;
    SET_GPR_U32(ctx, 31, 0x15C128u);
    ctx->pc = 0x15B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B9A0u, 0x15C120u, 0x15C128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C128u;
label_15c128:
    // 0x15c128: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15c12c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15c12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15c130: 0x2442e118  addiu       $v0, $v0, -0x1EE8
    ctx->pc = 0x15c130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959384));
    // 0x15c134: 0x8c6559a8  lw          $a1, 0x59A8($v1)
    ctx->pc = 0x15c134u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15c138: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15C138u;
    SET_GPR_U32(ctx, 31, 0x15C140u);
    ctx->pc = 0x15C13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C138u;
    // 0x15c13c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15C138u, 0x15C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C140u;
label_15c140:
    // 0x15c140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15c140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c144: 0xc05d492  jal         func_175248
    ctx->pc = 0x15C144u;
    SET_GPR_U32(ctx, 31, 0x15C14Cu);
    ctx->pc = 0x15C148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C144u;
    // 0x15c148: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175248u, 0x15C144u, 0x15C14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C14Cu;
label_15c14c:
    // 0x15c14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15c14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c150: 0xc05d498  jal         func_175260
    ctx->pc = 0x15C150u;
    SET_GPR_U32(ctx, 31, 0x15C158u);
    ctx->pc = 0x15C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C150u;
    // 0x15c154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175260u, 0x15C150u, 0x15C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C158u;
label_15c158:
    // 0x15c158: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15c15c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c160: 0xac40e078  sw          $zero, -0x1F88($v0)
    ctx->pc = 0x15c160u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294959224), GPR_U32(ctx, 0));
    // 0x15c164: 0x805d56a  j           func_1755A8
    ctx->pc = 0x15C164u;
    ctx->pc = 0x15C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C164u;
    // 0x15c168: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1755A8u;
    sub_001755A8_0x1755a8(rdram, ctx, runtime); return;
    ctx->pc = 0x15C16Cu;
    // 0x15c16c: 0x0  nop
    ctx->pc = 0x15c16cu;
    // NOP
label_15c170:
    // 0x15c170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c174: 0x3e00008  jr          $ra
    ctx->pc = 0x15C174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C174u;
        // 0x15c178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C17Cu;
    // 0x15c17c: 0x0  nop
    ctx->pc = 0x15c17cu;
    // NOP
    // 0x15c180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c184: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x15c184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c18c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x15c18cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c190: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15c190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c19c: 0x805d3fa  j           func_174FE8
    ctx->pc = 0x15C19Cu;
    ctx->pc = 0x15C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C19Cu;
    // 0x15c1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174FE8u, 0x15C19Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C1A4u;
    // 0x15c1a4: 0x0  nop
    ctx->pc = 0x15c1a4u;
    // NOP
    // 0x15c1a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c1ac: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x15c1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c1b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c1b4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x15c1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c1b8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x15c1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x15c1bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c1c4: 0x805d3fa  j           func_174FE8
    ctx->pc = 0x15C1C4u;
    ctx->pc = 0x15C1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C1C4u;
    // 0x15c1c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174FE8u, 0x15C1C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C1CCu;
    // 0x15c1cc: 0x0  nop
    ctx->pc = 0x15c1ccu;
    // NOP
    // 0x15c1d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c1d4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x15c1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x15c1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c1dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c1e0: 0x805d472  j           func_1751C8
    ctx->pc = 0x15C1E0u;
    ctx->pc = 0x15C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C1E0u;
    // 0x15c1e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1751C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1751C8u, 0x15C1E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C1E8u;
label_15c1e8:
    // 0x15c1e8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x15c1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x15c1ec: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x15c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x15c1f0: 0x2442dd90  addiu       $v0, $v0, -0x2270
    ctx->pc = 0x15c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958480));
    // 0x15c1f4: 0x2463dd98  addiu       $v1, $v1, -0x2268
    ctx->pc = 0x15c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958488));
    // 0x15c1f8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x15c1f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4EDD94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD94u, _value); } while (0);
    // 0x15c1fc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x15c1fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4EDD90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD90u, _value); } while (0);
    // 0x15c200: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x15c200u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EDD9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD9Cu, _value); } while (0);
    // 0x15c204: 0x3e00008  jr          $ra
    ctx->pc = 0x15C204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C204u;
        // 0x15c208: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C20Cu;
    // 0x15c20c: 0x0  nop
    ctx->pc = 0x15c20cu;
    // NOP
    ctx->pc = 0x15c210u;
}
