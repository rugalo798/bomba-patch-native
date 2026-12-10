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

// Function: sub_0019DAE0
// Address: 0x19dae0 - 0x19dc20
void sub_0019DAE0_0x19dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DAE0_0x19dae0");
#endif

    switch (ctx->pc) {
        case 0x19db20u: goto label_19db20;
        case 0x19db30u: goto label_19db30;
        case 0x19db40u: goto label_19db40;
        case 0x19db54u: goto label_19db54;
        case 0x19db74u: goto label_19db74;
        case 0x19db8cu: goto label_19db8c;
        case 0x19db90u: goto label_19db90;
        case 0x19dbb0u: goto label_19dbb0;
        case 0x19dbc4u: goto label_19dbc4;
        case 0x19dbd0u: goto label_19dbd0;
        case 0x19dbd4u: goto label_19dbd4;
        case 0x19dbf4u: goto label_19dbf4;
        case 0x19dc08u: goto label_19dc08;
        default: break;
    }

    ctx->pc = 0x19dae0u;

    // 0x19dae0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19dae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19dae4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19dae8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19dae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19daec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19daecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19daf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19daf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19daf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19daf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19daf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19daf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19dafc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19db00: 0xac40fa14  sw          $zero, -0x5EC($v0)
    ctx->pc = 0x19db00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA14u, _value); } while (0);
    // 0x19db04: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x19db04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x19db08: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19db08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19db0c: 0x8c44f9d8  lw          $a0, -0x628($v0)
    ctx->pc = 0x19db0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9D8u));
    // 0x19db10: 0xac60fa10  sw          $zero, -0x5F0($v1)
    ctx->pc = 0x19db10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA10u, _value); } while (0);
    // 0x19db14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19db14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19db18: 0xc0712c0  jal         func_1C4B00
    ctx->pc = 0x19DB18u;
    SET_GPR_U32(ctx, 31, 0x19DB20u);
    ctx->pc = 0x19DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DB18u;
    // 0x19db1c: 0xac60fa18  sw          $zero, -0x5E8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965784), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B00u, 0x19DB18u, 0x19DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB20u;
label_19db20:
    // 0x19db20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19db20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db24: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19db24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19db28: 0xc0712c0  jal         func_1C4B00
    ctx->pc = 0x19DB28u;
    SET_GPR_U32(ctx, 31, 0x19DB30u);
    ctx->pc = 0x19DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DB28u;
    // 0x19db2c: 0x8c44f9dc  lw          $a0, -0x624($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B00u, 0x19DB28u, 0x19DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB30u;
label_19db30:
    // 0x19db30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19db30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db34: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19db34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19db38: 0xc0712c0  jal         func_1C4B00
    ctx->pc = 0x19DB38u;
    SET_GPR_U32(ctx, 31, 0x19DB40u);
    ctx->pc = 0x19DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DB38u;
    // 0x19db3c: 0x8c44f9e0  lw          $a0, -0x620($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4B00u, 0x19DB38u, 0x19DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB40u;
label_19db40:
    // 0x19db40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19db40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db44: 0x27b0005c  addiu       $s0, $sp, 0x5C
    ctx->pc = 0x19db44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x19db48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19db48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19db4c: 0x1272001d  beq         $s3, $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x19DB4Cu;
    {
        const bool branch_taken_0x19db4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        ctx->pc = 0x19DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DB4Cu;
        // 0x19db50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19db4c) {
            ctx->pc = 0x19DBC4u;
            goto label_19dbc4;
        }
    }
    ctx->pc = 0x19DB54u;
label_19db54:
    // 0x19db54: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19db54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19db58: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19db58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19db5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19db5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db60: 0x24a5dc20  addiu       $a1, $a1, -0x23E0
    ctx->pc = 0x19db60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958112));
    // 0x19db64: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x19db64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x19db68: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19db68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19db6c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19DB6Cu;
    SET_GPR_U32(ctx, 31, 0x19DB74u);
    ctx->pc = 0x19DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DB6Cu;
    // 0x19db70: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19DB6Cu, 0x19DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DB74u;
label_19db74:
    // 0x19db74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19db74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19db78: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x19DB78u;
    {
        const bool branch_taken_0x19db78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19db78) {
            ctx->pc = 0x19DB54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19db54;
        }
    }
    ctx->pc = 0x19DB80u;
    // 0x19db80: 0x56720013  bnel        $s3, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x19DB80u;
    {
        const bool branch_taken_0x19db80 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x19db80) {
            ctx->pc = 0x19DB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19DB80u;
            // 0x19db84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19DBD0u;
            goto label_19dbd0;
        }
    }
    ctx->pc = 0x19DB88u;
    // 0x19db88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19db88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19db8c:
    // 0x19db8c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_19db90:
    // 0x19db90: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19db90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19db94: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19db94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19db98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19db98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db9c: 0x24a5dc20  addiu       $a1, $a1, -0x23E0
    ctx->pc = 0x19db9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958112));
    // 0x19dba0: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x19dba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x19dba4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19dba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19dba8: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19DBA8u;
    SET_GPR_U32(ctx, 31, 0x19DBB0u);
    ctx->pc = 0x19DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DBA8u;
    // 0x19dbac: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19DBA8u, 0x19DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DBB0u;
label_19dbb0:
    // 0x19dbb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19dbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19dbb4: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x19DBB4u;
    {
        const bool branch_taken_0x19dbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19dbb4) {
            ctx->pc = 0x19DB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19db90;
        }
    }
    ctx->pc = 0x19DBBCu;
    // 0x19dbbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19DBBCu;
    {
        const bool branch_taken_0x19dbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBBCu;
        // 0x19dbc0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dbbc) {
            ctx->pc = 0x19DC08u;
            goto label_19dc08;
        }
    }
    ctx->pc = 0x19DBC4u;
label_19dbc4:
    // 0x19dbc4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x19dbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x19dbc8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x19DBC8u;
    {
        const bool branch_taken_0x19dbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBC8u;
        // 0x19dbcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dbc8) {
            ctx->pc = 0x19DB54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19db54;
        }
    }
    ctx->pc = 0x19DBD0u;
label_19dbd0:
    // 0x19dbd0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19dbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_19dbd4:
    // 0x19dbd4: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x19dbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x19dbd8: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19dbd8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19dbdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19dbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dbe0: 0x24a5dc20  addiu       $a1, $a1, -0x23E0
    ctx->pc = 0x19dbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958112));
    // 0x19dbe4: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x19dbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x19dbe8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x19dbe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19dbec: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x19DBECu;
    SET_GPR_U32(ctx, 31, 0x19DBF4u);
    ctx->pc = 0x19DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DBECu;
    // 0x19dbf0: 0x2508fde0  addiu       $t0, $t0, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x19DBECu, 0x19DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DBF4u;
label_19dbf4:
    // 0x19dbf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19dbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19dbf8: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x19DBF8u;
    {
        const bool branch_taken_0x19dbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19dbf8) {
            ctx->pc = 0x19DBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19dbd4;
        }
    }
    ctx->pc = 0x19DC00u;
    // 0x19dc00: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x19DC00u;
    {
        const bool branch_taken_0x19dc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC00u;
        // 0x19dc04: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc00) {
            ctx->pc = 0x19DB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19db8c;
        }
    }
    ctx->pc = 0x19DC08u;
label_19dc08:
    // 0x19dc08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19dc08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19dc0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19dc0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19dc10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19dc10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19dc14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19dc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19dc18: 0x3e00008  jr          $ra
    ctx->pc = 0x19DC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC18u;
        // 0x19dc1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DC20u;
}
