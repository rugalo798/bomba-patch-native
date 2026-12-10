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

// Function: sub_00173E48
// Address: 0x173e48 - 0x173ff8
void sub_00173E48_0x173e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173E48_0x173e48");
#endif

    switch (ctx->pc) {
        case 0x173e68u: goto label_173e68;
        case 0x173ec8u: goto label_173ec8;
        case 0x173ed8u: goto label_173ed8;
        case 0x173ee8u: goto label_173ee8;
        case 0x173f0cu: goto label_173f0c;
        case 0x173f24u: goto label_173f24;
        case 0x173f50u: goto label_173f50;
        case 0x173f90u: goto label_173f90;
        case 0x173fe4u: goto label_173fe4;
        default: break;
    }

    ctx->pc = 0x173e48u;

label_173e48:
    // 0x173e48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173e4c: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x173e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x173e50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173e54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x173e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173e58: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x173e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x173e5c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173e60: 0xc05cf4e  jal         func_173D38
    ctx->pc = 0x173E60u;
    SET_GPR_U32(ctx, 31, 0x173E68u);
    ctx->pc = 0x173E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173E60u;
    // 0x173e64: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173D38u, 0x173E60u, 0x173E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173E68u;
label_173e68:
    // 0x173e68: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x173e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x173e6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173e70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173e70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173e74: 0x3e00008  jr          $ra
    ctx->pc = 0x173E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E74u;
        // 0x173e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173E7Cu;
    // 0x173e7c: 0x0  nop
    ctx->pc = 0x173e7cu;
    // NOP
    // 0x173e80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x173e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x173e84: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x173e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x173e88: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x173e88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173e8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173e90: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x173e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x173e94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x173e94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173e98: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x173e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x173e9c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x173e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x173ea0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x173ea0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173ea4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x173ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x173ea8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x173ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x173eac: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x173eacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x173eb0: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x173eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x173eb4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x173eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x173eb8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x173eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x173ebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x173ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173ec0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x173EC0u;
    {
        const bool branch_taken_0x173ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173EC0u;
        // 0x173ec4: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ec0) {
            ctx->pc = 0x173EF0u;
            goto label_173ef0;
        }
    }
    ctx->pc = 0x173EC8u;
label_173ec8:
    // 0x173ec8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x173EC8u;
    {
        const bool branch_taken_0x173ec8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x173ec8) {
            ctx->pc = 0x173EE0u;
            goto label_173ee0;
        }
    }
    ctx->pc = 0x173ED0u;
    // 0x173ed0: 0xc070582  jal         func_1C1608
    ctx->pc = 0x173ED0u;
    SET_GPR_U32(ctx, 31, 0x173ED8u);
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x173ED0u, 0x173ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173ED8u;
label_173ed8:
    // 0x173ed8: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x173ED8u;
    {
        const bool branch_taken_0x173ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173ed8) {
            ctx->pc = 0x173EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173ED8u;
            // 0x173edc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173F30u;
            goto label_173f30;
        }
    }
    ctx->pc = 0x173EE0u;
label_173ee0:
    // 0x173ee0: 0xc05cf4e  jal         func_173D38
    ctx->pc = 0x173EE0u;
    SET_GPR_U32(ctx, 31, 0x173EE8u);
    ctx->pc = 0x173EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173EE0u;
    // 0x173ee4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173D38u, 0x173EE0u, 0x173EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173EE8u;
label_173ee8:
    // 0x173ee8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x173ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x173eec: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x173eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_173ef0:
    // 0x173ef0: 0x214882b  sltu        $s1, $s0, $s4
    ctx->pc = 0x173ef0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x173ef4: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x173EF4u;
    {
        const bool branch_taken_0x173ef4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x173EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173EF4u;
        // 0x173ef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ef4) {
            ctx->pc = 0x173F28u;
            goto label_173f28;
        }
    }
    ctx->pc = 0x173EFCu;
    // 0x173efc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173f00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x173f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173f04: 0xc070582  jal         func_1C1608
    ctx->pc = 0x173F04u;
    SET_GPR_U32(ctx, 31, 0x173F0Cu);
    ctx->pc = 0x173F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173F04u;
    // 0x173f08: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x173F04u, 0x173F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173F0Cu;
label_173f0c:
    // 0x173f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173f10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x173f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173f14: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x173F14u;
    {
        const bool branch_taken_0x173f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F14u;
        // 0x173f18: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f14) {
            ctx->pc = 0x173EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173ec8;
        }
    }
    ctx->pc = 0x173F1Cu;
    // 0x173f1c: 0xc05cf92  jal         func_173E48
    ctx->pc = 0x173F1Cu;
    SET_GPR_U32(ctx, 31, 0x173F24u);
    ctx->pc = 0x173F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173F1Cu;
    // 0x173f20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E48u;
    goto label_173e48;
    ctx->pc = 0x173F24u;
label_173f24:
    // 0x173f24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x173f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_173f28:
    // 0x173f28: 0x211100b  movn        $v0, $s0, $s1
    ctx->pc = 0x173f28u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x173f2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173f2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173f30:
    // 0x173f30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x173f30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173f34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x173f34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173f38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x173f38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x173f3c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x173f3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173f40: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x173f40u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x173f44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x173f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x173f48: 0x3e00008  jr          $ra
    ctx->pc = 0x173F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F48u;
        // 0x173f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173F50u;
label_173f50:
    // 0x173f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173f54: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x173f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x173f58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173f5c: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x173f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x173f60: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x173f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x173f64: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173f68: 0x26100680  addiu       $s0, $s0, 0x680
    ctx->pc = 0x173f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x173f6c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x173f6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x173f70: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x173f70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x173f74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x173f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173f78: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x173f78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F0588u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0588u, _value); } while (0);
    // 0x173f7c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x173f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x173f80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x173f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173f84: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x173f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x173f88: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x173F88u;
    SET_GPR_U32(ctx, 31, 0x173F90u);
    ctx->pc = 0x173F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173F88u;
    // 0x173f8c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x173F88u, 0x173F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173F90u;
label_173f90:
    // 0x173f90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x173f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173f94: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173f98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173f98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x173F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F9Cu;
        // 0x173fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173FA4u;
    // 0x173fa4: 0x0  nop
    ctx->pc = 0x173fa4u;
    // NOP
    // 0x173fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173fac: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x173facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x173fb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173fb4: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x173fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x173fb8: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x173fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x173fbc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173fc0: 0x26100680  addiu       $s0, $s0, 0x680
    ctx->pc = 0x173fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1664));
    // 0x173fc4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x173fc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0580u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0580u, _value); } while (0);
    // 0x173fc8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x173fc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0584u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0584u, _value); } while (0);
    // 0x173fcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x173fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173fd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x173fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173fd4: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x173fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x173fd8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x173fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x173fdc: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x173FDCu;
    SET_GPR_U32(ctx, 31, 0x173FE4u);
    ctx->pc = 0x173FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173FDCu;
    // 0x173fe0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x173FDCu, 0x173FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173FE4u;
label_173fe4:
    // 0x173fe4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x173fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173fe8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173fec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173fecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x173FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FF0u;
        // 0x173ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173FF8u;
}
