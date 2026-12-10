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

// Function: sub_002662F0
// Address: 0x2662f0 - 0x2663f0
void sub_002662F0_0x2662f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002662F0_0x2662f0");
#endif

    switch (ctx->pc) {
        case 0x266320u: goto label_266320;
        case 0x26632cu: goto label_26632c;
        case 0x266338u: goto label_266338;
        case 0x2663a0u: goto label_2663a0;
        case 0x2663dcu: goto label_2663dc;
        default: break;
    }

    ctx->pc = 0x2662f0u;

    // 0x2662f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2662f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2662f4: 0xa06417cd  sb          $a0, 0x17CD($v1)
    ctx->pc = 0x2662f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5717CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717CDu, _value); } while (0);
    // 0x2662f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2662f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2662fc: 0x906317cd  lbu         $v1, 0x17CD($v1)
    ctx->pc = 0x2662fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x266300: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x266300u;
    {
        const bool branch_taken_0x266300 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x266304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266300u;
        // 0x266304: 0x30640001  andi        $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266300) {
            ctx->pc = 0x266314u;
            goto label_266314;
        }
    }
    ctx->pc = 0x266308u;
    // 0x266308: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x266308u;
    {
        const bool branch_taken_0x266308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x266308) {
            ctx->pc = 0x266314u;
            goto label_266314;
        }
    }
    ctx->pc = 0x266310u;
    // 0x266310: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x266310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_266314:
    // 0x266314: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266318: 0x3e00008  jr          $ra
    ctx->pc = 0x266318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266318u;
        // 0x26631c: 0xa06417cc  sb          $a0, 0x17CC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6092), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266320u;
label_266320:
    // 0x266320: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x266320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x266324: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x266324u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266328: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x266328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
label_26632c:
    // 0x26632c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26632cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266330: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x266330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266334: 0x0  nop
    ctx->pc = 0x266334u;
    // NOP
label_266338:
    // 0x266338: 0x8ca400c0  lw          $a0, 0xC0($a1)
    ctx->pc = 0x266338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 192)));
    // 0x26633c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x26633cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x266340: 0x28e30020  slti        $v1, $a3, 0x20
    ctx->pc = 0x266340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x266344: 0xaca400d8  sw          $a0, 0xD8($a1)
    ctx->pc = 0x266344u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 216), GPR_U32(ctx, 4));
    // 0x266348: 0x8ca40408  lw          $a0, 0x408($a1)
    ctx->pc = 0x266348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1032)));
    // 0x26634c: 0xaca40420  sw          $a0, 0x420($a1)
    ctx->pc = 0x26634cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1056), GPR_U32(ctx, 4));
    // 0x266350: 0x8ca40750  lw          $a0, 0x750($a1)
    ctx->pc = 0x266350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1872)));
    // 0x266354: 0xaca40768  sw          $a0, 0x768($a1)
    ctx->pc = 0x266354u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1896), GPR_U32(ctx, 4));
    // 0x266358: 0x8ca40a98  lw          $a0, 0xA98($a1)
    ctx->pc = 0x266358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2712)));
    // 0x26635c: 0xaca40ab0  sw          $a0, 0xAB0($a1)
    ctx->pc = 0x26635cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2736), GPR_U32(ctx, 4));
    // 0x266360: 0x8ca40de0  lw          $a0, 0xDE0($a1)
    ctx->pc = 0x266360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3552)));
    // 0x266364: 0xaca40df8  sw          $a0, 0xDF8($a1)
    ctx->pc = 0x266364u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 3576), GPR_U32(ctx, 4));
    // 0x266368: 0x8ca41128  lw          $a0, 0x1128($a1)
    ctx->pc = 0x266368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4392)));
    // 0x26636c: 0xaca41140  sw          $a0, 0x1140($a1)
    ctx->pc = 0x26636cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4416), GPR_U32(ctx, 4));
    // 0x266370: 0x8ca41470  lw          $a0, 0x1470($a1)
    ctx->pc = 0x266370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5232)));
    // 0x266374: 0xaca41488  sw          $a0, 0x1488($a1)
    ctx->pc = 0x266374u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5256), GPR_U32(ctx, 4));
    // 0x266378: 0x8ca417b8  lw          $a0, 0x17B8($a1)
    ctx->pc = 0x266378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6072)));
    // 0x26637c: 0xaca417d0  sw          $a0, 0x17D0($a1)
    ctx->pc = 0x26637cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6096), GPR_U32(ctx, 4));
    // 0x266380: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x266380u;
    {
        const bool branch_taken_0x266380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x266384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266380u;
        // 0x266384: 0x24a51a40  addiu       $a1, $a1, 0x1A40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266380) {
            ctx->pc = 0x266338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266338;
        }
    }
    ctx->pc = 0x266388u;
    // 0x266388: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x266388u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x26638c: 0x29030002  slti        $v1, $t0, 0x2
    ctx->pc = 0x26638cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x266390: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x266390u;
    {
        const bool branch_taken_0x266390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x266394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266390u;
        // 0x266394: 0x24c66900  addiu       $a2, $a2, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266390) {
            ctx->pc = 0x26632Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26632c;
        }
    }
    ctx->pc = 0x266398u;
    // 0x266398: 0x3e00008  jr          $ra
    ctx->pc = 0x266398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2663A0u;
label_2663a0:
    // 0x2663a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2663a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2663a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2663a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2663a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2663a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2663ac: 0x90641609  lbu         $a0, 0x1609($v1)
    ctx->pc = 0x2663acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x2663b0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2663b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2663b4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2663B4u;
    {
        const bool branch_taken_0x2663b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2663b4) {
            ctx->pc = 0x2663DCu;
            goto label_2663dc;
        }
    }
    ctx->pc = 0x2663BCu;
    // 0x2663bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2663bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2663c0: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2663C0u;
    {
        const bool branch_taken_0x2663c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2663c0) {
            ctx->pc = 0x2663DCu;
            goto label_2663dc;
        }
    }
    ctx->pc = 0x2663C8u;
    // 0x2663c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2663c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2663cc: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2663CCu;
    {
        const bool branch_taken_0x2663cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2663cc) {
            ctx->pc = 0x2663DCu;
            goto label_2663dc;
        }
    }
    ctx->pc = 0x2663D4u;
    // 0x2663d4: 0xc0998fc  jal         func_2663F0
    ctx->pc = 0x2663D4u;
    SET_GPR_U32(ctx, 31, 0x2663DCu);
    ctx->pc = 0x2663F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2663F0u, 0x2663D4u, 0x2663DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2663DCu;
label_2663dc:
    // 0x2663dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2663dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2663e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2663E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2663E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663E0u;
        // 0x2663e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2663E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2663E8u;
    // 0x2663e8: 0x0  nop
    ctx->pc = 0x2663e8u;
    // NOP
    // 0x2663ec: 0x0  nop
    ctx->pc = 0x2663ecu;
    // NOP
    ctx->pc = 0x2663f0u;
}
