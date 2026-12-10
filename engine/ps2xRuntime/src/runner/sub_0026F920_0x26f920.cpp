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

// Function: sub_0026F920
// Address: 0x26f920 - 0x26fa70
void sub_0026F920_0x26f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F920_0x26f920");
#endif

    switch (ctx->pc) {
        case 0x26f940u: goto label_26f940;
        case 0x26f950u: goto label_26f950;
        case 0x26f958u: goto label_26f958;
        case 0x26f960u: goto label_26f960;
        case 0x26f990u: goto label_26f990;
        case 0x26f9c4u: goto label_26f9c4;
        case 0x26f9d0u: goto label_26f9d0;
        case 0x26f9e0u: goto label_26f9e0;
        case 0x26f9fcu: goto label_26f9fc;
        case 0x26f930u: goto label_26f930;
        default: break;
    }

    ctx->pc = 0x26f920u;

    // 0x26f920: 0x3e00008  jr          $ra
    ctx->pc = 0x26F920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F920u;
        // 0x26f924: 0xaf849fa4  sw          $a0, -0x605C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942628), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F928u;
    // 0x26f928: 0x0  nop
    ctx->pc = 0x26f928u;
    // NOP
    // 0x26f92c: 0x0  nop
    ctx->pc = 0x26f92cu;
    // NOP
label_26f930:
    // 0x26f930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f938: 0xc05e55c  jal         func_179570
    ctx->pc = 0x26F938u;
    SET_GPR_U32(ctx, 31, 0x26F940u);
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x26F938u, 0x26F940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F940u;
label_26f940:
    // 0x26f940: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x26F940u;
    {
        const bool branch_taken_0x26f940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f940) {
            ctx->pc = 0x26F9C4u;
            goto label_26f9c4;
        }
    }
    ctx->pc = 0x26F948u;
    // 0x26f948: 0xc09c79c  jal         func_271E70
    ctx->pc = 0x26F948u;
    SET_GPR_U32(ctx, 31, 0x26F950u);
    ctx->pc = 0x271E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271E70u, 0x26F948u, 0x26F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F950u;
label_26f950:
    // 0x26f950: 0xc09be9c  jal         func_26FA70
    ctx->pc = 0x26F950u;
    SET_GPR_U32(ctx, 31, 0x26F958u);
    ctx->pc = 0x26FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FA70u, 0x26F950u, 0x26F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F958u;
label_26f958:
    // 0x26f958: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x26F958u;
    SET_GPR_U32(ctx, 31, 0x26F960u);
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x26F958u, 0x26F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F960u;
label_26f960:
    // 0x26f960: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x26F960u;
    {
        const bool branch_taken_0x26f960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f960) {
            ctx->pc = 0x26F964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F960u;
            // 0x26f964: 0x3c033fcc  lui         $v1, 0x3FCC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16332 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F990u;
            goto label_26f990;
        }
    }
    ctx->pc = 0x26F968u;
    // 0x26f968: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x26f968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x26f96c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x26f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x26f970: 0xac43a368  sw          $v1, -0x5C98($v0)
    ctx->pc = 0x26f970u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x37A368u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37A368u, _value); } while (0);
    // 0x26f974: 0x3c044040  lui         $a0, 0x4040
    ctx->pc = 0x26f974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16448 << 16));
    // 0x26f978: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x26f978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x26f97c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x26f97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x26f980: 0xac44a36c  sw          $a0, -0x5C94($v0)
    ctx->pc = 0x26f980u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x37A36Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37A36Cu, _value); } while (0);
    // 0x26f984: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x26f984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x26f988: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26F988u;
    {
        const bool branch_taken_0x26f988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F988u;
        // 0x26f98c: 0xac43a370  sw          $v1, -0x5C90($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294943600), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f988) {
            ctx->pc = 0x26F9B8u;
            goto label_26f9b8;
        }
    }
    ctx->pc = 0x26F990u;
label_26f990:
    // 0x26f990: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x26f990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x26f994: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x26f994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x26f998: 0xac44a368  sw          $a0, -0x5C98($v0)
    ctx->pc = 0x26f998u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x37A368u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37A368u, _value); } while (0);
    // 0x26f99c: 0x3c034019  lui         $v1, 0x4019
    ctx->pc = 0x26f99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16409 << 16));
    // 0x26f9a0: 0x3464999a  ori         $a0, $v1, 0x999A
    ctx->pc = 0x26f9a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x26f9a4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x26f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x26f9a8: 0xac44a36c  sw          $a0, -0x5C94($v0)
    ctx->pc = 0x26f9a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x37A36Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37A36Cu, _value); } while (0);
    // 0x26f9ac: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x26f9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x26f9b0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x26f9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x26f9b4: 0xac43a370  sw          $v1, -0x5C90($v0)
    ctx->pc = 0x26f9b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x37A370u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37A370u, _value); } while (0);
label_26f9b8:
    // 0x26f9b8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x26f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f9bc: 0xc0687a0  jal         func_1A1E80
    ctx->pc = 0x26F9BCu;
    SET_GPR_U32(ctx, 31, 0x26F9C4u);
    ctx->pc = 0x26F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F9BCu;
    // 0x26f9c0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1E80u, 0x26F9BCu, 0x26F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F9C4u;
label_26f9c4:
    // 0x26f9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x26F9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F9C8u;
        // 0x26f9cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F9D0u;
label_26f9d0:
    // 0x26f9d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f9d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f9d8: 0xc05e55c  jal         func_179570
    ctx->pc = 0x26F9D8u;
    SET_GPR_U32(ctx, 31, 0x26F9E0u);
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x26F9D8u, 0x26F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F9E0u;
label_26f9e0:
    // 0x26f9e0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x26F9E0u;
    {
        const bool branch_taken_0x26f9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f9e0) {
            ctx->pc = 0x26FA5Cu;
            goto label_26fa5c;
        }
    }
    ctx->pc = 0x26F9E8u;
    // 0x26f9e8: 0x3c03bd00  lui         $v1, 0xBD00
    ctx->pc = 0x26f9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48384 << 16));
    // 0x26f9ec: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26f9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26f9f0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26f9f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26f9f4: 0x24c6dfb0  addiu       $a2, $a2, -0x2050
    ctx->pc = 0x26f9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
    // 0x26f9f8: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x26f9f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_26f9fc:
    // 0x26f9fc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x26f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26fa00: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x26fa00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26fa04: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x26FA04u;
    {
        const bool branch_taken_0x26fa04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fa04) {
            ctx->pc = 0x26FA50u;
            goto label_26fa50;
        }
    }
    ctx->pc = 0x26FA0Cu;
    // 0x26fa0c: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x26fa0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x26fa10: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x26FA10u;
    {
        const bool branch_taken_0x26fa10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26fa10) {
            ctx->pc = 0x26FA50u;
            goto label_26fa50;
        }
    }
    ctx->pc = 0x26FA18u;
    // 0x26fa18: 0x908301ba  lbu         $v1, 0x1BA($a0)
    ctx->pc = 0x26fa18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 442)));
    // 0x26fa1c: 0x1c60000c  bgtz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x26FA1Cu;
    {
        const bool branch_taken_0x26fa1c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26fa1c) {
            ctx->pc = 0x26FA50u;
            goto label_26fa50;
        }
    }
    ctx->pc = 0x26FA24u;
    // 0x26fa24: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x26fa24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x26fa28: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x26FA28u;
    {
        const bool branch_taken_0x26fa28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26fa28) {
            ctx->pc = 0x26FA50u;
            goto label_26fa50;
        }
    }
    ctx->pc = 0x26FA30u;
    // 0x26fa30: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x26fa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26fa34: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x26fa34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26fa38: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x26fa38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x26fa3c: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x26fa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x26fa40: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x26fa40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26fa44: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x26fa44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26fa48: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x26fa48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26fa4c: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x26fa4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
label_26fa50:
    // 0x26fa50: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x26fa50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x26fa54: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x26FA54u;
    {
        const bool branch_taken_0x26fa54 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x26FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA54u;
        // 0x26fa58: 0x24c60240  addiu       $a2, $a2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fa54) {
            ctx->pc = 0x26F9FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f9fc;
        }
    }
    ctx->pc = 0x26FA5Cu;
label_26fa5c:
    // 0x26fa5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26fa5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fa60: 0x3e00008  jr          $ra
    ctx->pc = 0x26FA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA60u;
        // 0x26fa64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FA68u;
    // 0x26fa68: 0x0  nop
    ctx->pc = 0x26fa68u;
    // NOP
    // 0x26fa6c: 0x0  nop
    ctx->pc = 0x26fa6cu;
    // NOP
    ctx->pc = 0x26fa70u;
}
