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

// Function: sub_001ECD80
// Address: 0x1ecd80 - 0x1ecf30
void sub_001ECD80_0x1ecd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECD80_0x1ecd80");
#endif

    switch (ctx->pc) {
        case 0x1ecd90u: goto label_1ecd90;
        case 0x1ecddcu: goto label_1ecddc;
        case 0x1ecde4u: goto label_1ecde4;
        case 0x1ece00u: goto label_1ece00;
        case 0x1ece38u: goto label_1ece38;
        case 0x1ece48u: goto label_1ece48;
        case 0x1ece6cu: goto label_1ece6c;
        case 0x1ece74u: goto label_1ece74;
        case 0x1ece7cu: goto label_1ece7c;
        case 0x1ece98u: goto label_1ece98;
        case 0x1ecec0u: goto label_1ecec0;
        case 0x1eced0u: goto label_1eced0;
        case 0x1ecef4u: goto label_1ecef4;
        case 0x1ecefcu: goto label_1ecefc;
        case 0x1ecf10u: goto label_1ecf10;
        case 0x1ecf18u: goto label_1ecf18;
        case 0x1ecf20u: goto label_1ecf20;
        default: break;
    }

    ctx->pc = 0x1ecd80u;

    // 0x1ecd80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ecd84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ecd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ecd88: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1ECD88u;
    SET_GPR_U32(ctx, 31, 0x1ECD90u);
    ctx->pc = 0x1ECD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD88u;
    // 0x1ecd8c: 0x24040f40  addiu       $a0, $zero, 0xF40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1ECD88u, 0x1ECD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD90u;
label_1ecd90:
    // 0x1ecd90: 0x8f849c7c  lw          $a0, -0x6384($gp)
    ctx->pc = 0x1ecd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecd94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ecd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ecd98: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x1ecd98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x1ecd9c: 0x8f859c7c  lw          $a1, -0x6384($gp)
    ctx->pc = 0x1ecd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecda0: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x1ecda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1ecda4: 0xaca4002c  sw          $a0, 0x2C($a1)
    ctx->pc = 0x1ecda4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 4));
    // 0x1ecda8: 0x8f859c7c  lw          $a1, -0x6384($gp)
    ctx->pc = 0x1ecda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecdac: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x1ecdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1ecdb0: 0x24840400  addiu       $a0, $a0, 0x400
    ctx->pc = 0x1ecdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x1ecdb4: 0xaca40028  sw          $a0, 0x28($a1)
    ctx->pc = 0x1ecdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 4));
    // 0x1ecdb8: 0x8f859c7c  lw          $a1, -0x6384($gp)
    ctx->pc = 0x1ecdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecdbc: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1ecdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1ecdc0: 0x5083002c  beql        $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1ECDC0u;
    {
        const bool branch_taken_0x1ecdc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ecdc0) {
            ctx->pc = 0x1ECDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECDC0u;
            // 0x1ecdc4: 0x8ca60000  lw          $a2, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECE74u;
            goto label_1ece74;
        }
    }
    ctx->pc = 0x1ECDC8u;
    // 0x1ecdc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ecdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecdcc: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECDCCu;
    {
        const bool branch_taken_0x1ecdcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ecdcc) {
            ctx->pc = 0x1ECDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECDCCu;
            // 0x1ecdd0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECDDCu;
            goto label_1ecddc;
        }
    }
    ctx->pc = 0x1ECDD4u;
    // 0x1ecdd4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1ECDD4u;
    {
        const bool branch_taken_0x1ecdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecdd4) {
            ctx->pc = 0x1ECEF4u;
            goto label_1ecef4;
        }
    }
    ctx->pc = 0x1ECDDCu;
label_1ecddc:
    // 0x1ecddc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ecddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecde0: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x1ecde0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_1ecde4:
    // 0x1ecde4: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x1ecde4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ecde8: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1ECDE8u;
    {
        const bool branch_taken_0x1ecde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecde8) {
            ctx->pc = 0x1ECEFCu;
            goto label_1ecefc;
        }
    }
    ctx->pc = 0x1ECDF0u;
    // 0x1ecdf0: 0x28c10038  slti        $at, $a2, 0x38
    ctx->pc = 0x1ecdf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1ecdf4: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x1ECDF4u;
    {
        const bool branch_taken_0x1ecdf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecdf4) {
            ctx->pc = 0x1ECEFCu;
            goto label_1ecefc;
        }
    }
    ctx->pc = 0x1ECDFCu;
    // 0x1ecdfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ecdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ece00:
    // 0x1ece00: 0x18a00041  blez        $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1ECE00u;
    {
        const bool branch_taken_0x1ece00 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1ece00) {
            ctx->pc = 0x1ECF08u;
            goto label_1ecf08;
        }
    }
    ctx->pc = 0x1ECE08u;
    // 0x1ece08: 0x28a1001f  slti        $at, $a1, 0x1F
    ctx->pc = 0x1ece08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1ece0c: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x1ECE0Cu;
    {
        const bool branch_taken_0x1ece0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ece0c) {
            ctx->pc = 0x1ECF08u;
            goto label_1ecf08;
        }
    }
    ctx->pc = 0x1ECE14u;
    // 0x1ece14: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x1ece14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ece18: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1ece18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1ece1c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ece1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ece20: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x1ece20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ece24: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1ece24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1ece28: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ece28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ece2c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1ece2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1ece30: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1ece30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ece34: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1ece34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_1ece38:
    // 0x1ece38: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ece38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ece3c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x1ece3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1ece40: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1ECE40u;
    {
        const bool branch_taken_0x1ece40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ece40) {
            ctx->pc = 0x1ECE00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ece00;
        }
    }
    ctx->pc = 0x1ECE48u;
label_1ece48:
    // 0x1ece48: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ece48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ece4c: 0x28c20040  slti        $v0, $a2, 0x40
    ctx->pc = 0x1ece4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ece50: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1ECE50u;
    {
        const bool branch_taken_0x1ece50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ece50) {
            ctx->pc = 0x1ECDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecde4;
        }
    }
    ctx->pc = 0x1ECE58u;
    // 0x1ece58: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ece58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ece5c: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x1ece5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1ece60: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1ece60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ece64: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ECE64u;
    SET_GPR_U32(ctx, 31, 0x1ECE6Cu);
    ctx->pc = 0x1ECE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE64u;
    // 0x1ece68: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ECE64u, 0x1ECE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE6Cu;
label_1ece6c:
    // 0x1ece6c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1ECE6Cu;
    {
        const bool branch_taken_0x1ece6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ece6c) {
            ctx->pc = 0x1ECEF4u;
            goto label_1ecef4;
        }
    }
    ctx->pc = 0x1ECE74u;
label_1ece74:
    // 0x1ece74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ece74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece78: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x1ece78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_1ece7c:
    // 0x1ece7c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x1ece7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ece80: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1ECE80u;
    {
        const bool branch_taken_0x1ece80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ece80) {
            ctx->pc = 0x1ECF10u;
            goto label_1ecf10;
        }
    }
    ctx->pc = 0x1ECE88u;
    // 0x1ece88: 0x28810038  slti        $at, $a0, 0x38
    ctx->pc = 0x1ece88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1ece8c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ECE8Cu;
    {
        const bool branch_taken_0x1ece8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ece8c) {
            ctx->pc = 0x1ECF10u;
            goto label_1ecf10;
        }
    }
    ctx->pc = 0x1ECE94u;
    // 0x1ece94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ece94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ece98:
    // 0x1ece98: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x1ece98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ece9c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1ECE9Cu;
    {
        const bool branch_taken_0x1ece9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ece9c) {
            ctx->pc = 0x1ECF18u;
            goto label_1ecf18;
        }
    }
    ctx->pc = 0x1ECEA4u;
    // 0x1ecea4: 0x2861003e  slti        $at, $v1, 0x3E
    ctx->pc = 0x1ecea4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x1ecea8: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1ECEA8u;
    {
        const bool branch_taken_0x1ecea8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecea8) {
            ctx->pc = 0x1ECF18u;
            goto label_1ecf18;
        }
    }
    ctx->pc = 0x1ECEB0u;
    // 0x1eceb0: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x1eceb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1eceb4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1eceb4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eceb8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1eceb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ecebc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ecebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1ecec0:
    // 0x1ecec0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ecec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ecec4: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x1ecec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ecec8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1ECEC8u;
    {
        const bool branch_taken_0x1ecec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecec8) {
            ctx->pc = 0x1ECE98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ece98;
        }
    }
    ctx->pc = 0x1ECED0u;
label_1eced0:
    // 0x1eced0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1eced0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1eced4: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x1eced4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1eced8: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1ECED8u;
    {
        const bool branch_taken_0x1eced8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eced8) {
            ctx->pc = 0x1ECE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ece7c;
        }
    }
    ctx->pc = 0x1ECEE0u;
    // 0x1ecee0: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ecee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecee4: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x1ecee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1ecee8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1ecee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eceec: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ECEECu;
    SET_GPR_U32(ctx, 31, 0x1ECEF4u);
    ctx->pc = 0x1ECEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECEECu;
    // 0x1ecef0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ECEECu, 0x1ECEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEF4u;
label_1ecef4:
    // 0x1ecef4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1ECEF4u;
    {
        const bool branch_taken_0x1ecef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecef4) {
            ctx->pc = 0x1ECF20u;
            goto label_1ecf20;
        }
    }
    ctx->pc = 0x1ECEFCu;
label_1ecefc:
    // 0x1ecefc: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1ECEFCu;
    {
        const bool branch_taken_0x1ecefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECEFCu;
        // 0x1ecf00: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecefc) {
            ctx->pc = 0x1ECE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ece48;
        }
    }
    ctx->pc = 0x1ECF04u;
    // 0x1ecf04: 0x0  nop
    ctx->pc = 0x1ecf04u;
    // NOP
label_1ecf08:
    // 0x1ecf08: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1ECF08u;
    {
        const bool branch_taken_0x1ecf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF08u;
        // 0x1ecf0c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf08) {
            ctx->pc = 0x1ECE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ece38;
        }
    }
    ctx->pc = 0x1ECF10u;
label_1ecf10:
    // 0x1ecf10: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1ECF10u;
    {
        const bool branch_taken_0x1ecf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF10u;
        // 0x1ecf14: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf10) {
            ctx->pc = 0x1ECED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eced0;
        }
    }
    ctx->pc = 0x1ECF18u;
label_1ecf18:
    // 0x1ecf18: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1ECF18u;
    {
        const bool branch_taken_0x1ecf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF18u;
        // 0x1ecf1c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf18) {
            ctx->pc = 0x1ECEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecec0;
        }
    }
    ctx->pc = 0x1ECF20u;
label_1ecf20:
    // 0x1ecf20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ecf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecf24: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF24u;
        // 0x1ecf28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECF2Cu;
    // 0x1ecf2c: 0x0  nop
    ctx->pc = 0x1ecf2cu;
    // NOP
    ctx->pc = 0x1ecf30u;
}
